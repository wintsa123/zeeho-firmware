// 功能：功能未能确认；可见对 nlmsg_alloc、nla_put_u32 的调用。
// rea decompile_all
// name: FUN_00446c24
// address: 0x446c24
// body: available
// range: 0x446c24-0x446d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00446c24(long *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *param_1;
  if ((*(uint *)(lVar7 + 0xc0) == 0) || (*(uint *)(lVar7 + 0xc0) < *(uint *)(param_2 + 4))) {
    iVar2 = -0x5f;
  }
  else {
    pcVar5 = "Accept";
    if (*param_2 == '\0') {
      pcVar5 = "Deny";
    }
    FUN_00427ff0(2,"nl80211: Set %s ACL (num_mac_acl=%u)",pcVar5);
    lVar3 = nlmsg_alloc();
    if (lVar3 != 0) {
      uVar6 = 0;
      do {
        if (*(uint *)(param_2 + 4) <= (uint)uVar6) {
          lVar4 = FUN_00445e9c(lVar7,0,0x5d);
          if (((lVar4 != 0) && (iVar2 = nla_put_u32(lVar4,0xa5,*param_2 != '\0'), iVar2 == 0)) &&
             (iVar2 = nla_put_nested(lVar4,0xa6,lVar3), iVar2 == 0)) {
            nlmsg_free(lVar3);
            iVar2 = FUN_0044497c(lVar7,lVar4,0,0);
            if (iVar2 == 0) {
              return 0;
            }
            pcVar5 = strerror(-iVar2);
            FUN_00427ff0(2,"nl80211: Failed to set MAC ACL: %d (%s)",iVar2,pcVar5);
            return iVar2;
          }
          nlmsg_free(lVar4);
          break;
        }
        uVar1 = (uint)uVar6 + 1;
        iVar2 = nla_put(lVar3,uVar1,6,param_2 + uVar6 * 6 + 8);
        uVar6 = (ulong)uVar1;
      } while (iVar2 == 0);
      nlmsg_free(lVar3);
    }
    iVar2 = -0xc;
  }
  return iVar2;
}


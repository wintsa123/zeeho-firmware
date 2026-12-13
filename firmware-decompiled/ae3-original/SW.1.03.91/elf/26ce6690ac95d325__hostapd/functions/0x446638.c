// 功能：功能未能确认；可见对 nla_put、nla_put_u32 的调用。
// rea decompile_all
// name: FUN_00446638
// address: 0x446638
// body: available
// range: 0x446638-0x44677f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00446638(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = *param_1;
  lVar3 = FUN_00445e9c(lVar6,0,0x7a);
  if (lVar3 != 0) {
    FUN_00427ff0(2,"nl80211: Update connection params (ifindex=%d)",*(undefined4 *)(lVar6 + 0x60));
    if (((param_3 & 1) != 0) && (*(long *)(param_2 + 0x50) != 0)) {
      iVar1 = nla_put(lVar3,0x2a,*(undefined4 *)(param_2 + 0x58));
      if (iVar1 != 0) goto LAB_0044674c;
      FUN_00428090(2,&DAT_004815a6,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
    }
    if ((param_3 >> 2 & 1) != 0) {
      iVar1 = FUN_00440a84(*(undefined4 *)(param_2 + 0x74));
      if ((iVar1 == 7) || (iVar2 = nla_put_u32(lVar3,0x35,iVar1), iVar2 != 0)) goto LAB_0044674c;
      FUN_00427ff0(2,"  * Auth Type %d",iVar1);
    }
    if (((param_3 >> 1 & 1) == 0) || (iVar1 = FUN_004433e8(param_2,lVar3), iVar1 == 0)) {
      iVar1 = FUN_0044497c(lVar6,lVar3,0,0);
      if (iVar1 != 0) {
        uVar5 = *(undefined8 *)(lVar6 + 0x58);
        pcVar4 = strerror(-iVar1);
        FUN_00428244(uVar5,2,"nl80211: Update connect params command failed: ret=%d (%s)",iVar1,
                     pcVar4);
      }
      lVar3 = 0;
      goto LAB_0044671c;
    }
  }
LAB_0044674c:
  iVar1 = -1;
LAB_0044671c:
  nlmsg_free(lVar3);
  return iVar1;
}


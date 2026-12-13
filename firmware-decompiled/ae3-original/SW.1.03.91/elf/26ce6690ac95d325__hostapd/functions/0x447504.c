// 功能：功能未能确认；可见对 nla_nest_start、nla_put 的调用。
// rea decompile_all
// name: FUN_00447504
// address: 0x447504
// body: available
// range: 0x447504-0x447647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x447588 to 0x404f20 <EXTERNAL>::nlmsg_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447504(long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (*(char *)(lVar4 + 0x302) < '\0') {
    FUN_00427ff0(2,"nl80211: Set rekey offload");
    lVar2 = FUN_0044704c(param_1,0,0x4f);
    if ((((lVar2 == 0) || (lVar3 = nla_nest_start(lVar2,0x7a), lVar3 == 0)) ||
        (iVar1 = nla_put(lVar2,1,param_3,param_2), iVar1 != 0)) ||
       (((param_5 != 0 && (iVar1 = nla_put(lVar2,2,param_5 & 0xffffffff,param_4), iVar1 != 0)) ||
        (iVar1 = nla_put(lVar2,3,8,param_6), iVar1 != 0)))) {
      FUN_00443224(lVar2);
      nlmsg_free(lVar2);
      return;
    }
    nla_nest_end(lVar2,lVar3);
    iVar1 = FUN_0044497c(lVar4,lVar2,0,0xffffffffffffffff);
    if (iVar1 == -0x5f) {
      FUN_00427ff0(2,"nl80211: Driver does not support rekey offload");
      *(byte *)(lVar4 + 0x302) = *(byte *)(lVar4 + 0x302) & 0x7f;
    }
  }
  return;
}


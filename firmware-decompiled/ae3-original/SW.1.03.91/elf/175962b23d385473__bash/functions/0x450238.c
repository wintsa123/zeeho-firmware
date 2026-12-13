// 功能：功能未能确认；可见对 sh_stat、same_file 的调用。
// rea decompile_all
// name: FUN_00450238
// address: 0x450238
// body: available
// range: 0x450238-0x45031f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00450238(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long unaff_x22;
  long unaff_x23;
  undefined1 auStack_100 [88];
  long local_a8;
  undefined1 auStack_80 [88];
  long local_28;
  
  iVar3 = sh_stat(param_1,auStack_100);
  if (iVar3 < 0) {
    if (param_3 == 2) {
      return 0;
    }
  }
  else {
    iVar3 = 0;
    unaff_x23 = local_a8;
  }
  iVar4 = sh_stat(param_2,auStack_80);
  if (iVar4 < 0) {
    if (param_3 == 2) {
      return 0;
    }
    local_28 = unaff_x22;
    if (param_3 != 1) {
      if (iVar4 < iVar3) {
        return 1;
      }
      return 0;
    }
  }
  else {
    if (param_3 != 1) {
      if (param_3 == 2) {
        uVar5 = same_file(param_1,param_2,auStack_100,auStack_80);
        return uVar5;
      }
      if (iVar3 != 0) {
        return 0;
      }
      bVar2 = SBORROW8(unaff_x23,local_28);
      lVar1 = unaff_x23 - local_28;
      if (unaff_x23 < local_28) {
        return 0;
      }
      goto LAB_004502fc;
    }
    iVar4 = 0;
  }
  if (iVar3 < iVar4) {
    return 1;
  }
  if (iVar4 != 0) {
    return 0;
  }
  bVar2 = SBORROW8(local_28,unaff_x23);
  lVar1 = local_28 - unaff_x23;
LAB_004502fc:
  if (unaff_x23 == local_28 || lVar1 < 0 != bVar2) {
    return 0;
  }
  return 1;
}


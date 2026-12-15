// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// rea decompile_all
// name: FUN_001544b8
// address: 0x1544b8
// body: available
// range: 0x1544b8-0x1545b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001544b8(long param_1,long param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0xa8);
  if ((*(uint *)(param_2 + 0x1c) & *(uint *)(lVar3 + 0x334)) != 0) {
    return true;
  }
  if ((*(uint *)(param_2 + 0x20) & *(uint *)(lVar3 + 0x338)) != 0) {
    return true;
  }
  iVar1 = *(int *)(lVar3 + 0x340);
  if (iVar1 == 0) {
    return true;
  }
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 == 0x301 && param_4 != 0) {
      iVar2 = ((*(uint *)(param_2 + 0x1c) & 0x84) == 0) + 0x300;
    }
    if (iVar1 < iVar2) {
      return true;
    }
    if (*(int *)(param_2 + 0x30) < *(int *)(lVar3 + 0x33c)) {
      return true;
    }
    goto LAB_0015457c;
  }
  iVar2 = *(int *)(param_2 + 0x34);
  if (iVar2 == 0x100) {
    if (iVar1 != 0x100) {
      iVar2 = 0xff00;
      goto LAB_00154550;
    }
  }
  else {
    if (iVar1 == 0x100) {
      iVar1 = 0xff00;
    }
LAB_00154550:
    if (iVar2 < iVar1) {
      return true;
    }
  }
  iVar1 = *(int *)(param_2 + 0x38);
  iVar2 = *(int *)(lVar3 + 0x33c);
  if (iVar1 == 0x100) {
    iVar1 = 0xff00;
  }
  if (iVar2 == 0x100) {
    iVar2 = 0xff00;
  }
  if (iVar2 < iVar1) {
    return true;
  }
LAB_0015457c:
  iVar1 = FUN_0012c7e8(param_1,param_3,*(undefined4 *)(param_2 + 0x44),0);
  return iVar1 == 0;
}


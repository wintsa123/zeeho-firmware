// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00452678
// address: 0x452678
// body: available
// range: 0x452678-0x4528bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00452678(long param_1,short *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x4838) != 0) {
    uVar3 = FUN_0044e47c("can\'t merge dc and ac");
    return uVar3;
  }
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_00451b9c(param_1);
  }
  if (*(int *)(param_1 + 0x483c) == 0) {
    memset(param_2,0,0x80);
    iVar1 = FUN_00451cc4(param_1,param_3);
    if ((iVar1 < 0) || (0xf < iVar1)) {
      uVar3 = FUN_0044e47c("can\'t merge dc and ac");
      return uVar3;
    }
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00451fa4(param_1,iVar1);
    }
    iVar2 = FUN_0044e84c(*(undefined4 *)(param_1 + (long)param_4 * 0x60 + 0x46b8),iVar1);
    if (iVar2 == 0) {
      uVar3 = FUN_0044e47c("bad delta");
      return uVar3;
    }
    iVar1 = iVar1 + *(int *)(param_1 + (long)param_4 * 0x60 + 0x46b8);
    *(int *)(param_1 + (long)param_4 * 0x60 + 0x46b8) = iVar1;
    iVar2 = FUN_0044e8ec(iVar1,1 << (ulong)(*(uint *)(param_1 + 0x4840) & 0x1f));
    if (iVar2 == 0) {
      uVar3 = FUN_0044e47c("can\'t merge dc and ac");
      return uVar3;
    }
    *param_2 = (short)(iVar1 << (ulong)(*(uint *)(param_1 + 0x4840) & 0x1f));
  }
  else {
    iVar1 = FUN_004521e0(param_1);
    if (iVar1 != 0) {
      *param_2 = *param_2 + (short)(1 << (ulong)(*(uint *)(param_1 + 0x4840) & 0x1f));
    }
  }
  return 1;
}


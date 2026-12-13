// 功能：功能未能确认；检查条件 param_2[4] == 0。
// rea decompile_all
// name: FUN_001a9754
// address: 0x1a9754
// body: available
// range: 0x1a9754-0x1a9877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a9754(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  *param_1 = 0xcc;
  uVar4 = *(undefined8 *)(param_2 + 2);
  param_1[1] = *param_2;
  FUN_001a971c(param_1 + 2,uVar4);
  if (param_2[4] == 0) {
    param_2[4] = 3;
  }
  uVar1 = param_2[4];
  param_2[4] = uVar1 & 0x10000177;
  param_1[0xd] = uVar1 & 0x10000177;
  param_1[0xe] = param_2[5];
  param_1[0xf] = param_2[6];
  param_1[0x10] = param_2[7];
  if (((uVar1 & 0x30) != 0) && ((uVar1 >> 0x1c & 1) == 0)) {
    piVar3 = *(int **)(param_2 + 8);
    if (piVar3 == (int *)0x0) {
      (*(code *)snd_lib_error)("ctl.c",0x2f0,"init_ctl_hdr",0,"error: missing TLV data\n");
      return 0xffffffea;
    }
    iVar2 = *piVar3;
    param_1[0x11] = 0x88;
    param_1[0x12] = iVar2;
    if (iVar2 == 1) {
      param_1[0x13] = piVar3[1];
      iVar2 = piVar3[3];
      param_1[0x14] = piVar3[2];
      param_1[0x15] = iVar2;
    }
    else {
      (*(code *)snd_lib_error)("ctl.c",0x303,"init_ctl_hdr",0,"error: unsupported TLV type %d\n");
    }
  }
  return 0;
}


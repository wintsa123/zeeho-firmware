// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_001146c8
// address: 0x1146c8
// body: available
// range: 0x1146c8-0x1147eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001146c8(undefined4 *param_1,uint param_2,int param_3,int param_4,void *param_5,int param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  if (param_5 == (void *)0x0 && param_3 != 0) {
    if (param_4 != 0) {
      iVar1 = FUN_00143444(param_3,param_2 >> 0x18);
      if (iVar1 == 0) {
        iVar1 = param_3 * (param_2 >> 0x18);
        iVar2 = FUN_00143458(iVar1,0x1f);
        if (iVar2 == 0) {
          param_6 = (iVar1 + 0x1f >> 5) << 2;
          iVar1 = FUN_00143430((long)param_4,(long)param_6);
          if (iVar1 == 0) {
            if (param_7 == 0) {
              pvVar3 = malloc((long)param_4 * (long)param_6);
            }
            else {
              pvVar3 = calloc((long)param_4 * (long)param_6,1);
            }
            if (pvVar3 != (void *)0x0) {
              param_6 = param_6 / 4;
              param_5 = pvVar3;
              goto LAB_0011478c;
            }
          }
        }
      }
      return 0;
    }
    pvVar3 = (void *)0x0;
    param_5 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)0x0;
  }
LAB_0011478c:
  FUN_00138ce0(param_1);
  *param_1 = 0;
  *(undefined1 **)(param_1 + 0x1c) = &LAB_00114258;
  param_1[0x24] = param_2;
  *(undefined8 *)(param_1 + 0x26) = 0;
  param_1[0x28] = param_3;
  param_1[0x29] = param_4;
  *(void **)(param_1 + 0x2a) = param_5;
  *(void **)(param_1 + 0x2c) = pvVar3;
  param_1[0x2e] = param_6;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  FUN_00138e90(param_1);
  return 1;
}


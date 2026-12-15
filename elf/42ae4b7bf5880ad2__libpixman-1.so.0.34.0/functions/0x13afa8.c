// 功能：功能未能确认；可见对 pixman_transform_point 的调用。
// rea decompile_all
// name: pixman_transform_bounds
// address: 0x13afa8
// body: available
// range: 0x13afa8-0x13b0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_transform_bounds(undefined8 param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  short sVar5;
  short sVar4;
  short sVar3;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  int aiStack_2c [3];
  int iStack_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  piVar7 = aiStack_2c;
  iVar8 = 0;
  local_c = (int)*param_2 << 0x10;
  aiStack_2c[0] = (int)param_2[1] << 0x10;
  aiStack_2c[2] = (int)param_2[2] << 0x10;
  aiStack_2c[1] = 0x10000;
  local_14 = (int)param_2[3] << 0x10;
  local_1c = 0x10000;
  local_10 = 0x10000;
  local_4 = 0x10000;
  iStack_20 = aiStack_2c[0];
  local_18 = aiStack_2c[2];
  local_8 = local_14;
  do {
    uVar6 = pixman_transform_point(param_1,piVar7 + -1);
    if ((int)uVar6 == 0) {
      return uVar6;
    }
    iVar1 = piVar7[-1];
    iVar2 = *piVar7;
    sVar3 = (short)((uint)iVar1 >> 0x10);
    sVar4 = (short)((uint)iVar2 >> 0x10);
    sVar5 = (short)((uint)(iVar1 + 0xffff) >> 0x10);
    if (iVar8 == 0) {
      *param_2 = sVar3;
      param_2[1] = sVar4;
      param_2[2] = sVar5;
LAB_0013b058:
      param_2[3] = (short)((uint)(iVar2 + 0xffff) >> 0x10);
    }
    else {
      if (iVar1 >> 0x10 < (int)*param_2) {
        *param_2 = sVar3;
      }
      if (iVar2 >> 0x10 < (int)param_2[1]) {
        param_2[1] = sVar4;
      }
      if ((int)param_2[2] < iVar1 + 0xffff >> 0x10) {
        param_2[2] = sVar5;
      }
      if ((int)param_2[3] < iVar2 + 0xffff >> 0x10) goto LAB_0013b058;
    }
    iVar8 = iVar8 + 1;
    piVar7 = piVar7 + 3;
    if (iVar8 == 4) {
      return 1;
    }
  } while( true );
}


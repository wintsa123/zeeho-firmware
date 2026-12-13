// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: CarbitECSDK::ECHIDTouchDevice::XYtransformToIOSBT
// address: 0x2be730
// body: available
// range: 0x2be730-0x2be88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTouchDevice::XYtransformToIOSBT(CarbitECSDK::ECTouchEventData,
   CarbitECSDK::ECTouchEventType&, CarbitECSDK::ECTouchEventData&, int, int, int, int, int) */

undefined8 __thiscall
CarbitECSDK::ECHIDTouchDevice::XYtransformToIOSBT
          (undefined8 param_1,ushort *param_2,undefined4 *param_3,short *param_4,int param_5,
          int param_6,int param_7,int param_8,int param_9)

{
  short sVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar2 = 0;
  if (param_6 != 0) {
    iVar2 = param_8 / param_6;
  }
  dVar4 = (double)param_6;
  iVar3 = 0;
  if (param_5 != 0) {
    iVar3 = param_7 / param_5;
  }
  dVar7 = (double)param_8;
  dVar8 = (double)param_7;
  dVar10 = (double)param_5;
  dVar6 = (double)*param_2;
  dVar9 = (double)param_2[1];
  if (iVar3 <= iVar2) {
    dVar12 = (dVar4 / dVar7) * dVar8;
    dVar11 = (dVar10 - dVar12) * 0.5;
    dVar5 = dVar11 + dVar12;
    if ((dVar6 < dVar11) || (dVar5 < dVar6)) {
      *param_3 = 0;
    }
    if (dVar4 < dVar9) {
      *param_3 = 0;
    }
    if (dVar6 <= dVar5) {
      dVar5 = dVar6;
    }
    if (dVar5 <= dVar11) {
      dVar5 = dVar11;
    }
    param_4[1] = (short)(int)((dVar9 * 2048.0) / ((dVar4 / dVar7) * dVar7));
    *param_4 = (short)(int)(((dVar5 - dVar11) * 2048.0) / dVar12);
    if (iVar3 < iVar2) goto LAB_002be850;
  }
  dVar7 = dVar7 * (dVar10 / dVar8);
  dVar5 = (dVar4 - dVar7) * 0.5;
  dVar4 = dVar5 + dVar7;
  if ((dVar9 < dVar5) || (dVar4 < dVar9)) {
    *param_3 = 0;
  }
  if (dVar10 < dVar6) {
    *param_3 = 0;
  }
  if (dVar9 <= dVar4) {
    dVar4 = dVar9;
  }
  if (dVar4 <= dVar5) {
    dVar4 = dVar5;
  }
  *param_4 = (short)(int)((dVar6 * 2048.0) / (dVar8 * (dVar10 / dVar8)));
  param_4[1] = (short)(int)(((dVar4 - dVar5) * 2048.0) / dVar7);
LAB_002be850:
  if (param_9 == 1) {
    sVar1 = *param_4;
    *param_4 = 0x800 - param_4[1];
    param_4[1] = sVar1;
  }
  return 1;
}


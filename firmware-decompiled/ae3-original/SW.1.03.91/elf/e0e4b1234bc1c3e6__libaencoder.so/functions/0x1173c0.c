// 功能：功能未能确认；可见对 GetPcmDataSize、ReadPcmDataForEnc 的调用。
// rea decompile_all
// name: AudioPCMENCPCMframeEnc
// address: 0x1173c0
// body: available
// range: 0x1173c0-0x11750b inclusive
// range: 0x117510-0x11751b inclusive
// range: 0x117520-0x117553 inclusive
// range: 0x117558-0x11755f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioPCMENCPCMframeEnc(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  
  *param_3 = 0;
  if (*(int *)(param_1 + 3) == 0) {
    piVar9 = (int *)param_1[1];
    uVar1 = piVar9[3];
    uVar2 = piVar9[1];
    if ((uVar1 - 0x10 & 0xffffffef) != 0 && (uVar1 & 0xffffffef) != 8 || 6 < uVar2) {
      return 0xffffffff;
    }
    iVar3 = *piVar9;
    DAT_00137d30._6_1_ = (char)uVar2;
    iVar5 = (int)uVar1 >> 3;
    DAT_00137d38 = (char)iVar3;
    DAT_00137d40 = DAT_00137d30._6_1_ * (char)iVar5;
    DAT_00137d30._7_1_ = 0;
    DAT_00137d3c = (char)iVar5 * DAT_00137d38 * DAT_00137d30._6_1_;
    *(undefined4 *)(param_1 + 3) = 1;
    iVar4 = iVar3 * iVar5 * uVar2;
    DAT_00137d41 = (undefined1)(uVar2 * iVar5 >> 8);
    DAT_00137d3e = (undefined1)((uint)iVar4 >> 0x10);
    DAT_00137d3d = (undefined1)((uint)iVar4 >> 8);
    DAT_00137d3f = (undefined1)((uint)iVar4 >> 0x18);
    DAT_00137d3b = (undefined1)((uint)iVar3 >> 0x18);
    DAT_00137d39 = (undefined1)((uint)iVar3 >> 8);
    DAT_00137d3a = (undefined1)((uint)iVar3 >> 0x10);
  }
  else {
    iVar3 = *(int *)param_1[1];
  }
  uVar7 = *param_1;
  *(int *)param_1[2] =
       (int)(((double)(uint)((int *)param_1[2])[2] * 1024.0 * 1000.0) / (double)iVar3);
  iVar5 = GetPcmDataSize(uVar7);
  iVar3 = (*(int *)(param_1[1] + 0xc) >> 3) * 0x400 * *(int *)(param_1[1] + 4);
  if (iVar3 <= iVar5) {
    uVar6 = ReadPcmDataForEnc(param_2,iVar3,*param_1);
    lVar8 = param_1[2];
    *param_3 = uVar6;
    *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
    return 0;
  }
  uVar6 = 0xfffffffe;
  if (*(int *)(param_1[2] + 0xc) != 5) {
    uVar6 = 1;
  }
  return uVar6;
}


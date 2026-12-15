// 功能：功能未能确认；可见对 silk_control_audio_bandwidth 的调用。
// rea decompile_all
// name: silk_control_encoder
// address: 0x119c28
// body: available
// range: 0x119c28-0x119d8b inclusive
// range: 0x119d90-0x11a0f3 inclusive
// range: 0x11a0f8-0x11a123 inclusive
// range: 0x11a128-0x11a173 inclusive
// range: 0x11a178-0x11a1bb inclusive
// range: 0x11a1c0-0x11a203 inclusive
// range: 0x11a208-0x11a253 inclusive
// range: 0x11a258-0x11a273 inclusive
// range: 0x11a278-0x11a287 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119cbc to 0x119ac0 FUN_00119ac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong silk_control_encoder
                (long param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar1 = param_2[0xb];
  iVar9 = param_2[2];
  *(undefined4 *)(param_1 + 0x1264) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x17f0) = uVar1;
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  *(int *)(param_1 + 0x11e4) = iVar9;
  *(undefined4 *)(param_1 + 0x11ec) = uVar1;
  *(undefined4 *)(param_1 + 0x11f0) = uVar2;
  uVar1 = param_2[10];
  *(undefined4 *)(param_1 + 0x11f4) = param_2[5];
  *(undefined4 *)(param_1 + 0x17fc) = uVar1;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 0x11d0) = param_4;
  *(undefined4 *)(param_1 + 0x16a8) = uVar1;
  *(undefined4 *)(param_1 + 0x16ac) = uVar2;
  *(undefined4 *)(param_1 + 0x16b0) = param_5;
  if ((*(int *)(param_1 + 0x125c) != 0) && (*(int *)(param_1 + 0x1268) == 0)) {
    if (iVar9 == *(int *)(param_1 + 0x11e8)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x11f8) < 1) {
      return 0;
    }
    uVar7 = FUN_00119ac0();
    return uVar7;
  }
  uVar4 = silk_control_audio_bandwidth(param_1);
  if (param_6 != 0) {
    uVar4 = param_6;
  }
  iVar5 = FUN_00119ac0(param_1,uVar4);
  iVar9 = param_2[6];
  sVar3 = (short)uVar4;
  if (iVar9 == *(int *)(param_1 + 0x121c)) {
    uVar8 = *(uint *)(param_1 + 0x11f8);
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    if ((iVar9 != 10 && iVar9 != 0x14) && (iVar11 = -0x67, iVar9 == 0x28 || iVar9 == 0x3c)) {
      iVar11 = 0;
    }
    if (iVar9 < 0xb) {
      uVar8 = *(uint *)(param_1 + 0x11f8);
      *(uint *)(param_1 + 0x11fc) = (iVar9 == 10) + 1;
      *(undefined4 *)(param_1 + 0x16a0) = 1;
      *(int *)(param_1 + 0x1200) = (int)(short)iVar9 * (int)sVar3;
      *(int *)(param_1 + 0x11dc) = sVar3 * 0xe;
      if (uVar8 == 8) {
        *(undefined3 **)(param_1 + 0x1278) = &silk_pitch_contour_10_ms_NB_iCDF;
      }
      else {
        *(undefined1 **)(param_1 + 0x1278) = silk_pitch_contour_10_ms_iCDF;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x11fc) = 4;
      *(int *)(param_1 + 0x16a0) = iVar9 / 0x14;
      uVar8 = *(uint *)(param_1 + 0x11f8);
      *(int *)(param_1 + 0x11dc) = sVar3 * 0x18;
      *(int *)(param_1 + 0x1200) = sVar3 * 0x14;
      if (uVar8 == 8) {
        *(undefined1 **)(param_1 + 0x1278) = silk_pitch_contour_NB_iCDF;
      }
      else {
        *(undefined1 **)(param_1 + 0x1278) = silk_pitch_contour_iCDF;
      }
    }
    *(undefined4 *)(param_1 + 0x1218) = 0;
    *(int *)(param_1 + 0x121c) = iVar9;
  }
  if (uVar4 == uVar8) goto LAB_00119ee0;
  *(undefined8 *)(param_1 + 0x1c38) = 0;
  *(undefined8 *)(param_1 + 0x1c40) = 0;
  memset((void *)(param_1 + 0x1c48),0,0x45c);
  memset((void *)(param_1 + 0x90),0,0x111c);
  *(undefined8 *)(param_1 + 0x11ac) = 0;
  *(undefined8 *)(param_1 + 0x11b4) = 0;
  *(undefined8 *)(param_1 + 0x11bc) = 0;
  *(undefined8 *)(param_1 + 0x11c4) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x11d8) = 100;
  *(undefined4 *)(param_1 + 0x1218) = 0;
  *(undefined4 *)(param_1 + 0x1258) = 1;
  *(undefined4 *)(param_1 + 0x169c) = 0;
  *(undefined4 *)(param_1 + 0x16a4) = 0;
  *(undefined4 *)(param_1 + 0x20a0) = 100;
  *(undefined1 *)(param_1 + 0x1c38) = 10;
  *(undefined4 *)(param_1 + 0x1194) = 100;
  *(undefined4 *)(param_1 + 0x11a4) = 0x10000;
  *(undefined1 *)(param_1 + 0x11d5) = 0;
  *(uint *)(param_1 + 0x11f8) = uVar4;
  iVar9 = *(int *)(param_1 + 0x11fc);
  if (uVar4 == 8) {
    if (iVar9 == 4) {
      *(undefined1 **)(param_1 + 0x1278) = silk_pitch_contour_NB_iCDF;
    }
    else {
      *(undefined3 **)(param_1 + 0x1278) = &silk_pitch_contour_10_ms_NB_iCDF;
    }
LAB_0011a10c:
    *(undefined4 *)(param_1 + 0x1238) = 10;
    *(undefined1 **)(param_1 + 0x1280) = silk_NLSF_CB_NB_MB;
  }
  else {
    if (iVar9 == 4) {
      *(undefined1 **)(param_1 + 0x1278) = silk_pitch_contour_iCDF;
    }
    else {
      *(undefined1 **)(param_1 + 0x1278) = silk_pitch_contour_10_ms_iCDF;
    }
    if ((uVar4 & 0xfffffffb) == 8) goto LAB_0011a10c;
    *(undefined4 *)(param_1 + 0x1238) = 0x10;
    *(undefined **)(param_1 + 0x1280) = &silk_NLSF_CB_WB;
  }
  iVar6 = (int)sVar3;
  *(uint *)(param_1 + 0x1204) = uVar4 * 5;
  *(int *)(param_1 + 0x1200) = (int)(short)(uVar4 * 5) * (int)(short)iVar9;
  *(int *)(param_1 + 0x1208) = iVar6 * 0x14;
  *(int *)(param_1 + 0x120c) = iVar6 * 2;
  *(int *)(param_1 + 0x11e0) = iVar6 * 0x12;
  if (iVar9 == 4) {
    *(int *)(param_1 + 0x11dc) = iVar6 * 0x18;
  }
  else {
    *(int *)(param_1 + 0x11dc) = iVar6 * 0xe;
  }
  uVar8 = uVar4;
  if (uVar4 == 0x10) {
    *(undefined4 *)(param_1 + 0x124c) = 10;
    *(undefined8 **)(param_1 + 0x1270) = &silk_uniform8_iCDF;
  }
  else if (uVar4 == 0xc) {
    *(undefined4 *)(param_1 + 0x124c) = 0xd;
    *(undefined6 **)(param_1 + 0x1270) = &silk_uniform6_iCDF;
  }
  else {
    *(undefined4 *)(param_1 + 0x124c) = 0xf;
    *(undefined4 **)(param_1 + 0x1270) = &silk_uniform4_iCDF;
  }
LAB_00119ee0:
  iVar9 = param_2[9];
  if (iVar9 < 2) {
    iVar6 = uVar8 * 3;
    *(undefined4 *)(param_1 + 0x1244) = 0xcccd;
    *(undefined4 *)(param_1 + 0x1234) = 8;
    iVar10 = 6;
    *(int *)(param_1 + 0x1210) = iVar6;
    *(undefined4 *)(param_1 + 0x122c) = 1;
    *(undefined4 *)(param_1 + 0x1230) = 0;
    *(undefined4 *)(param_1 + 0x123c) = 0;
    *(undefined4 *)(param_1 + 0x1248) = 1;
    *(undefined4 *)(param_1 + 0x1254) = 2;
    *(undefined4 *)(param_1 + 0x1260) = 0;
  }
  else if (iVar9 < 4) {
    iVar6 = uVar8 * 5;
    *(undefined4 *)(param_1 + 0x122c) = 1;
    *(undefined4 *)(param_1 + 0x123c) = 1;
    *(undefined4 *)(param_1 + 0x1244) = 0xc28f;
    iVar10 = 8;
    *(int *)(param_1 + 0x1210) = iVar6;
    *(undefined4 *)(param_1 + 0x1230) = 0;
    *(undefined4 *)(param_1 + 0x1234) = 10;
    *(undefined4 *)(param_1 + 0x1248) = 0;
    *(undefined4 *)(param_1 + 0x1254) = 4;
    *(undefined4 *)(param_1 + 0x1260) = 0;
  }
  else if (iVar9 < 6) {
    *(undefined4 *)(param_1 + 0x1230) = 1;
    *(undefined4 *)(param_1 + 0x123c) = 1;
    *(uint *)(param_1 + 0x1260) = uVar8 * 0x3d7;
    *(undefined4 *)(param_1 + 0x1244) = 0xbd71;
    iVar6 = uVar8 * 5;
    *(undefined4 *)(param_1 + 0x1234) = 0xc;
    iVar10 = 10;
    *(undefined4 *)(param_1 + 0x1254) = 8;
    *(undefined4 *)(param_1 + 0x1248) = 0;
    *(int *)(param_1 + 0x1210) = iVar6;
    *(undefined4 *)(param_1 + 0x122c) = 2;
  }
  else if (iVar9 < 8) {
    *(undefined4 *)(param_1 + 0x1230) = 1;
    *(undefined4 *)(param_1 + 0x123c) = 1;
    *(uint *)(param_1 + 0x1260) = uVar8 * 0x3d7;
    *(undefined4 *)(param_1 + 0x1244) = 0xb852;
    iVar6 = uVar8 * 5;
    *(undefined4 *)(param_1 + 0x1234) = 0xe;
    iVar10 = 0xc;
    *(undefined4 *)(param_1 + 0x1254) = 0x10;
    *(undefined4 *)(param_1 + 0x1248) = 0;
    *(int *)(param_1 + 0x1210) = iVar6;
    *(undefined4 *)(param_1 + 0x122c) = 3;
  }
  else {
    iVar10 = 0x10;
    iVar6 = uVar8 * 5;
    *(undefined4 *)(param_1 + 0x1234) = 0x10;
    *(uint *)(param_1 + 0x1260) = uVar8 * 0x3d7;
    *(undefined4 *)(param_1 + 0x1244) = 0xb333;
    *(int *)(param_1 + 0x1210) = iVar6;
    *(undefined4 *)(param_1 + 0x122c) = 4;
    *(undefined4 *)(param_1 + 0x123c) = 2;
    *(undefined4 *)(param_1 + 0x1230) = 1;
    *(undefined4 *)(param_1 + 0x1248) = 0;
    *(undefined4 *)(param_1 + 0x1254) = 0x20;
  }
  uVar4 = param_2[8];
  *(uint *)(param_1 + 0x1214) = uVar8 * 5 + iVar6 * 2;
  iVar6 = *(int *)(param_1 + 0x1238);
  if (iVar10 < *(int *)(param_1 + 0x1238)) {
    iVar6 = iVar10;
  }
  *(uint *)(param_1 + 0x1220) = uVar4;
  *(int *)(param_1 + 0x1228) = iVar9;
  *(int *)(param_1 + 0x1240) = iVar6;
  *(undefined4 *)(param_1 + 0x1800) = 0;
  if (*(int *)(param_1 + 0x17fc) != 0 && 0 < (int)uVar4) {
    if (uVar8 == 8) {
      iVar9 = 12000;
    }
    else {
      iVar9 = 16000;
      if (uVar8 == 0xc) {
        iVar9 = 14000;
      }
    }
    uVar8 = uVar4;
    if (0x19 < (int)uVar4) {
      uVar8 = 0x19;
    }
    uVar8 = (0x7d - uVar8) * iVar9;
    if ((int)(((int)uVar8 >> 0x10) * 0x28f + ((uVar8 & 0xffff) * 0x28f >> 0x10)) < param_3) {
      *(undefined4 *)(param_1 + 0x1800) = 1;
      iVar9 = 7 - (((int)uVar4 >> 0x10) * 0x6666 + ((uVar4 & 0xffff) * 0x6666 >> 0x10));
      if (iVar9 < 2) {
        iVar9 = 2;
      }
      *(int *)(param_1 + 0x1804) = iVar9;
    }
  }
  *(undefined4 *)(param_1 + 0x125c) = 1;
  return (ulong)(uint)(iVar5 + iVar11);
}


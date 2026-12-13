// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0030ad18
// address: 0x30ad18
// body: available
// range: 0x30ad18-0x30b003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30b000 to 0x3151e8 FUN_003151e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030ad18(uint *param_1,long *param_2,ulong param_3,int param_4,undefined8 param_5,
                 undefined1 *param_6,long param_7)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  uint *extraout_x8;
  long extraout_x8_00;
  uint *extraout_x8_01;
  int extraout_w9;
  undefined1 *in_x9;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar6 = (ulong)(*(byte *)(param_2 + 0x11) - 1);
  lVar11 = 0x481000;
  switch(uVar6) {
  case 0:
    uVar6 = param_2[0x13];
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    uVar10 = (uint)((uVar6 & 0xffff000000000000) == 0xffff000000000000);
    uVar12 = param_3;
    goto LAB_0030ad74;
  case 1:
    uVar10 = ~(uint)*(byte *)(param_2 + 0x1c) & 1;
    FUN_0030291c(param_1 + 0x16,param_2);
    *(code **)(extraout_x8 + 6) = FUN_00304538;
    pcVar7 = FUN_00314204;
    param_1 = extraout_x8;
    break;
  case 2:
    dVar13 = (double)param_2[0x15] - (double)param_2[0x18];
    dVar14 = (double)param_2[0x19];
    dVar16 = (double)param_2[0x14] - (double)param_2[0x17];
    dVar15 = (double)param_2[0x16] - dVar14;
    uVar10 = ~(uint)*(byte *)(param_2 + 0x1c) & 1;
    *(double *)(param_1 + 0x16) = dVar16;
    *(double *)(param_1 + 0x18) = dVar13;
    *(double *)(param_1 + 0x1a) = dVar15;
    *(double *)(param_1 + 0x1c) = dVar14 * dVar14;
    dVar13 = (dVar15 * dVar15 - dVar16 * dVar16) - dVar13 * dVar13;
    *(double *)(param_1 + 0x1e) = dVar13;
    *(double *)(param_1 + 0x20) = 1.0 / (dVar13 + dVar13);
    if (dVar14 < 0.0) {
      dVar14 = -dVar14;
    }
    *(bool *)(param_1 + 0x22) = 1e-12 < dVar14 || dVar13 <= 0.0;
    *(undefined **)(param_1 + 6) = PTR_FUN_0049cdb0;
    pcVar7 = FUN_00314550;
    break;
  case 3:
    bVar3 = *(byte *)(param_2 + 0x1c);
    *(code **)(param_1 + 6) = FUN_00304378;
    pcVar7 = FUN_00313098;
    uVar10 = ~(uint)bVar3 & 1;
    break;
  case 4:
    uVar10 = *(byte *)(param_2 + 0x1a) ^ 1;
    uVar4 = FUN_003047d4(param_2);
    uVar2 = *(uint *)(param_2 + 0x18);
    if ((uVar2 & 0xfffffffd) == 4) {
      uVar9 = *(undefined8 *)(lVar11 + 0x570 + (long)(int)uVar4 * 8);
    }
    else if (uVar4 < 2) {
      uVar9 = *(undefined8 *)(&DAT_0049cdb8 + (long)(int)uVar2 * 8);
    }
    else {
      if (*(int *)(&DAT_0049c5d4 + (long)(int)uVar2 * 0x40) == 4) {
        lVar8 = lVar11 + 0x5a0;
      }
      else if (*(int *)(&DAT_0049c5d4 + (long)(int)uVar2 * 0x40) == 6) {
        lVar8 = lVar11 + 0x5d0;
      }
      else {
        lVar8 = lVar11 + 0x600;
      }
      uVar9 = *(undefined8 *)(lVar8 + (long)(int)uVar4 * 8);
    }
    *(undefined8 *)(extraout_x8_00 + 0x18) = uVar9;
    iVar5 = FUN_003047d4(param_2);
    if (extraout_w9 == 0x19) {
      lVar8 = lVar11 + 0x630;
    }
    else {
      lVar8 = lVar11 + 0x660;
    }
    pcVar7 = *(code **)(lVar8 + (long)iVar5 * 8);
    param_1 = extraout_x8_01;
    break;
  default:
    goto switchD_0030ad54_default;
  }
  *(code **)(param_1 + 0x10) = pcVar7;
  uVar12 = param_3;
LAB_0030ad74:
  lVar8 = *param_2;
  uVar2 = *(uint *)(lVar8 + 0xc);
  *param_1 = uVar2;
  if ((uVar2 == 0) && (uVar10 != 0)) {
    *param_1 = 3;
  }
  param_3 = (ulong)*(int *)(lVar8 + 0x10);
  in_x9 = *(undefined1 **)(lVar11 + 0x690 + param_3 * 8);
  param_6 = *(undefined1 **)(lVar11 + 0x770 + param_3 * 8);
  *(undefined1 **)(param_1 + 2) = in_x9;
  uVar6 = (ulong)*param_1;
  *(undefined1 **)(param_1 + 0xc) = param_6;
  if ((*param_1 == 3) && (((char)param_2[0x11] != '\x05' || ((int)param_2[0x1b] == 0x100)))) {
    uVar1 = uVar12 + (long)param_4 * 8;
    for (; param_7 = lVar11, uVar12 < uVar1; uVar12 = uVar12 + 8) {
      if (*(char *)(uVar12 + 6) != -1) goto LAB_0030afdc;
    }
switchD_0030ad54_default:
    if (in_x9 != &LAB_003026a0) {
      *(undefined **)(param_1 + 2) = &DAT_003026f0;
    }
    lVar11 = param_7;
    if (param_6 != &LAB_0030272c) {
      *(undefined **)(param_1 + 0xc) = &DAT_00302744;
    }
  }
LAB_0030afdc:
  uVar9 = *(undefined8 *)(lVar11 + 0x850 + param_3 * 8);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar11 + 0x930 + param_3 * 8);
  *(undefined8 *)(param_1 + 4) = uVar9;
  FUN_003151e8(-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3,&PTR_LAB_0048e000);
  return;
}


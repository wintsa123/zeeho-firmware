// 功能：功能未能确认；可见对 __lgammal_r_finite、__expl_finite 的调用。
// rea decompile_all
// name: FUN_00118d00
// address: 0x118d00
// body: available
// range: 0x118d00-0x11918f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118d00(undefined1 param_1 [16],int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_x1;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_40;
  undefined8 local_30;
  int local_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar8 = param_1._0_8_;
  iVar1 = FUN_00155cd8(uVar8,0);
  if (iVar1 < 0) {
    *param_2 = 0;
    FUN_00154488(uVar8,0);
    __lgammal_r_finite(&local_10);
    uVar4 = __expl_finite();
    FUN_001550b0(uVar4,uVar8);
    return;
  }
  iVar1 = FUN_00155cd8(uVar8,0);
  if (iVar1 < 1) {
    *param_2 = 0;
    __lgammal_r_finite(uVar8,&local_10);
    __expl_finite();
    return;
  }
  iVar1 = FUN_00155cd8(uVar8,0);
  if (iVar1 < 0) {
    *param_2 = 0;
    FUN_00156600(uVar8,0);
    uVar4 = ceill();
    uVar5 = FUN_00156600(uVar8,uVar4);
    uVar8 = FUN_001572d0(uVar4);
    uVar8 = FUN_00120ef0(uVar5,0,uVar8,&local_10);
    __lgammal_r_finite(uVar5,&local_14);
    uVar4 = __expl_finite();
    uVar5 = FUN_00154488(local_10,0);
    uVar8 = FUN_00155e20(uVar8,uVar4);
    FUN_00155e20(uVar5,uVar8);
    return;
  }
  local_10 = 0;
  uStack_8 = 0;
  iVar1 = FUN_00155cd8(uVar8,0);
  if (iVar1 < 0) {
    FUN_00156600(0,uVar8);
    uVar4 = ceill();
    param_1 = FUN_00154488(uVar8,uVar4);
    uVar5 = FUN_00156600(param_1._0_8_,uVar4);
    local_40 = FUN_00156600(uVar8,uVar5);
    uVar8 = FUN_001572d0(uVar4);
    local_70 = FUN_00120ef0(uVar5,local_40,uVar8,&local_10);
    local_80 = local_10;
  }
  else {
    local_80 = 0;
    local_40 = 0;
    local_70 = 0;
  }
  uVar8 = param_1._0_8_;
  uVar4 = roundl(uVar8);
  uVar5 = FUN_00156600(uVar8,uVar4);
  local_30 = frexpl(uVar8,&local_14);
  iVar1 = FUN_00155cd8(local_30,0xc908b2fb1366ea95);
  if (iVar1 < 0) {
    iVar1 = local_14 + -1;
    local_14 = iVar1;
    local_30 = FUN_00154488(local_30);
  }
  else {
    iVar1 = local_14;
  }
  iVar2 = FUN_001572d0(uVar4);
  *param_2 = iVar2 * iVar1;
  uVar4 = __powl_finite(local_30,uVar8);
  uVar6 = FUN_001573c8(local_14);
  FUN_00155e20(uVar6,uVar5);
  uVar5 = __exp2l_finite();
  uVar4 = FUN_00155e20(uVar4,uVar5);
  uVar4 = __expl_finite(uVar8,uVar4,extraout_x1,param_1._8_8_ ^ 0x8000000000000000);
  uVar4 = FUN_00155e20(extraout_d0,uVar4);
  FUN_001550b0(0x8469898cc51701b8,uVar8);
  uVar5 = __sqrtl_finite();
  uVar4 = FUN_00155e20(uVar4,uVar5);
  uVar4 = FUN_001550b0(uVar4,local_70);
  uVar5 = __logl_finite(uVar8);
  uVar5 = FUN_00155e20(uVar5,local_40);
  uVar5 = FUN_00156600(uVar5,local_80);
  uVar6 = FUN_00155e20(uVar8,uVar8);
  uVar9 = 0x1b4e81b4e81b4e82;
  uVar7 = 0x7eb3feddd8496920;
  puVar3 = (undefined8 *)&DAT_00164270;
  while( true ) {
    uVar7 = FUN_001550b0(uVar7,uVar6);
    uVar7 = FUN_00154488(uVar7,uVar9);
    if (puVar3 == (undefined8 *)&DAT_001641b0) break;
    uVar9 = *puVar3;
    puVar3 = puVar3 + -2;
  }
  uVar8 = FUN_001550b0(uVar7,uVar8);
  FUN_00154488(uVar8,uVar5);
  uVar8 = expm1l();
  uVar8 = FUN_00155e20(uVar4,uVar8);
  FUN_00154488(uVar8,uVar4);
  return;
}


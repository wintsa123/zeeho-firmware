// 功能：功能未能确认；可见对 App::AppStepAnimator::value_changed、App::AppStepAnimator::finished 的调用。
// rea decompile_all
// name: FUN_006ba8b0
// address: 0x6ba8b0
// body: available
// range: 0x6ba8b0-0x6baef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_006ba8b0(AppStepAnimator *param_1,int param_2,int param_3,long *param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  void *pvVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *local_28;
  undefined8 local_20 [2];
  code *local_10;
  
  if (param_2 == 9) {
    if (param_3 == 0) {
      pvVar3 = operator_new(0x28);
                    /* try { // try from 006ba9e4 to 006ba9e7 has its CatchHandler @ 006baf44 */
      FUN_005d02d8(pvVar3,*(undefined8 *)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pvVar3 = operator_new(0x28);
                    /* try { // try from 006ba928 to 006ba92b has its CatchHandler @ 006baf80 */
      FUN_005d02d8(pvVar3,0);
    }
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = pvVar3;
    return;
  }
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar5 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar5;
    if (pcVar4 == App::AppStepAnimator::value_changed) {
      if (puVar5[1] == 0) {
        *puVar1 = 0;
        return;
      }
    }
    else if ((pcVar4 == App::AppStepAnimator::finished) && (puVar5[1] == 0)) {
      *puVar1 = 1;
      return;
    }
    if (pcVar4 != App::AppStepAnimator::state_changed) {
      return;
    }
    if (puVar5[1] == 0) {
      *puVar1 = 2;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    App::AppStepAnimator::value_changed(param_1,*(longlong *)param_4[1],*(double *)param_4[2]);
    return;
  case 1:
    App::AppStepAnimator::finished(param_1,*(longlong *)param_4[1],*(double *)param_4[2]);
    return;
  case 2:
    App::AppStepAnimator::state_changed(param_1,*(longlong *)param_4[1],*(uchar *)param_4[2]);
    return;
  case 3:
    FUN_005d1980(param_1,*(undefined8 *)param_4[1]);
    return;
  case 4:
    uVar2 = FUN_005d1b40(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 5:
    uVar2 = FUN_005d1b40(param_1,*(undefined8 *)param_4[1],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 6:
    uVar9 = *(undefined8 *)param_4[1];
    uVar7 = *(undefined8 *)param_4[2];
    std::function<void()>::function((function<void()> *)local_20,(function *)param_4[3]);
                    /* try { // try from 006badc8 to 006badcb has its CatchHandler @ 006baf60 */
    uVar2 = FUN_005d0960(uVar7,param_1,uVar9,(function<void()> *)local_20,*(undefined8 *)param_4[4])
    ;
    if (local_10 != (code *)0x0) {
      (*local_10)((function<void()> *)local_20,(function<void()> *)local_20,3);
    }
    goto LAB_006bad70;
  case 7:
    uVar9 = *(undefined8 *)param_4[1];
    uVar7 = *(undefined8 *)param_4[2];
    std::function<void()>::function((function<void()> *)local_20,(function *)param_4[3]);
                    /* try { // try from 006bad50 to 006bad53 has its CatchHandler @ 006baf24 */
    uVar2 = FUN_005d0960(uVar7,param_1,uVar9,(function<void()> *)local_20,0);
    if (local_10 != (code *)0x0) {
      (*local_10)((function<void()> *)local_20,(function<void()> *)local_20,3);
    }
LAB_006bad70:
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar2;
    return;
  case 8:
    local_10 = (code *)0x0;
                    /* try { // try from 006bace4 to 006bace7 has its CatchHandler @ 006baef8 */
    uVar2 = FUN_005d0960(*(undefined8 *)param_4[2],param_1,*(undefined8 *)param_4[1],local_20,0);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar2;
    return;
  case 9:
    puVar8 = (undefined8 *)param_4[2];
    puVar5 = (undefined8 *)param_4[3];
    uVar9 = *(undefined8 *)param_4[1];
    uVar7 = *(undefined8 *)param_4[4];
    goto LAB_006ba95c;
  case 10:
    puVar8 = (undefined8 *)param_4[2];
    puVar5 = (undefined8 *)param_4[3];
    uVar7 = 0;
    uVar9 = *(undefined8 *)param_4[1];
LAB_006ba95c:
    uVar2 = FUN_005d2538(*puVar8,param_1,uVar9,*puVar5,uVar7);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0xb:
    uVar9 = FUN_005d0338(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar5 = (undefined8 *)*param_4;
    goto joined_r0x006bac74;
  case 0xc:
    uVar9 = FUN_005d0338(param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined8 *)*param_4;
joined_r0x006bac74:
    if (puVar5 == (undefined8 *)0x0) {
      return;
    }
    *puVar5 = uVar9;
    return;
  case 0xd:
    uVar2 = FUN_005d17d8(*(undefined8 *)param_4[2],param_1,*(undefined8 *)param_4[1],
                         *(undefined8 *)param_4[3]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0xe:
    uVar2 = FUN_005d17d8(*(undefined8 *)param_4[2],param_1,*(undefined8 *)param_4[1],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0xf:
    uVar2 = FUN_005d22b0(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],
                         *(undefined8 *)param_4[3]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x10:
    uVar2 = FUN_005d22b0(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x11:
    uVar2 = FUN_005d2060(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x12:
    uVar2 = FUN_005d2060(param_1,*(undefined8 *)param_4[1],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x13:
    uVar2 = FUN_005d1e18(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x14:
    uVar2 = FUN_005d1e18(param_1,*(undefined8 *)param_4[1],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x15:
    uVar2 = FUN_005d2860(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x16:
    uVar2 = FUN_005d2860(param_1,*(undefined8 *)param_4[1],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x17:
    uVar2 = FUN_005d0490(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x18:
    uVar2 = FUN_005d0490(param_1,*(undefined8 *)param_4[1],0);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x19:
    FUN_005d0688(&local_28,param_1,*(undefined8 *)param_4[1]);
    puVar5 = (undefined8 *)*param_4;
    puVar8 = local_28;
    goto joined_r0x006baa34;
  case 0x1a:
    FUN_005d0688(&local_28,param_1,0);
    puVar5 = (undefined8 *)*param_4;
    puVar8 = local_28;
joined_r0x006baa34:
    local_28 = puVar8;
    if (puVar5 != (undefined8 *)0x0) {
      local_28 = &QListData::shared_null;
      local_20[0] = *puVar5;
      *puVar5 = puVar8;
      FUN_005cd600();
    }
    FUN_005cd600(&local_28);
    return;
  case 0x1b:
    uVar2 = FUN_005d15d8(param_1,*(undefined8 *)param_4[1]);
    puVar6 = (undefined1 *)*param_4;
    break;
  case 0x1c:
    uVar2 = FUN_005d15d8(param_1,0);
    puVar6 = (undefined1 *)*param_4;
    break;
  default:
    return;
  }
  if (puVar6 == (undefined1 *)0x0) {
    return;
  }
  *puVar6 = uVar2;
  return;
}


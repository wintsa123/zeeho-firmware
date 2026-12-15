// 功能：功能未能确认；可见对 App::AppEaseAnimator::value_changed、App::AppEaseAnimator::finished 的调用。
// rea decompile_all
// name: FUN_006b9fd8
// address: 0x6b9fd8
// body: available
// range: 0x6b9fd8-0x6ba62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_006b9fd8(AppEaseAnimator *param_1,int param_2,int param_3,long *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_28;
  undefined8 local_20 [2];
  code *local_10;
  
  if (param_2 == 9) {
    if (param_3 == 0) {
      pvVar4 = operator_new(0x28);
                    /* try { // try from 006ba0fc to 006ba0ff has its CatchHandler @ 006ba67c */
      FUN_005cac10(pvVar4,*(undefined8 *)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pvVar4 = operator_new(0x28);
                    /* try { // try from 006ba050 to 006ba053 has its CatchHandler @ 006ba6b8 */
      FUN_005cac10(pvVar4,0);
    }
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = pvVar4;
    return;
  }
  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    puVar7 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar7;
    if (pcVar6 == App::AppEaseAnimator::value_changed) {
      if (puVar7[1] == 0) {
        *puVar1 = 0;
        return;
      }
    }
    else if ((pcVar6 == App::AppEaseAnimator::finished) && (puVar7[1] == 0)) {
      *puVar1 = 1;
      return;
    }
    if (pcVar6 != App::AppEaseAnimator::state_changed) {
      return;
    }
    if (puVar7[1] == 0) {
      *puVar1 = 2;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    App::AppEaseAnimator::value_changed(param_1,*(longlong *)param_4[1],*(double *)param_4[2]);
    return;
  case 1:
    App::AppEaseAnimator::finished(param_1,*(longlong *)param_4[1],*(double *)param_4[2]);
    return;
  case 2:
    App::AppEaseAnimator::state_changed(param_1,*(longlong *)param_4[1],*(uchar *)param_4[2]);
    return;
  case 3:
    FUN_005cc250(param_1,*(undefined8 *)param_4[1]);
    return;
  case 4:
    uVar3 = FUN_005cc528(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 5:
    uVar3 = FUN_005cc528(param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 6:
    uVar8 = *(undefined8 *)param_4[1];
    uVar9 = *(undefined8 *)param_4[2];
    std::function<void()>::function((function<void()> *)local_20,(function *)param_4[3]);
                    /* try { // try from 006ba51c to 006ba51f has its CatchHandler @ 006ba698 */
    uVar3 = FUN_005cb3f8(uVar9,param_1,uVar8,(function<void()> *)local_20,*(undefined8 *)param_4[4])
    ;
    if (local_10 != (code *)0x0) {
      (*local_10)((function<void()> *)local_20,(function<void()> *)local_20,3);
    }
    goto LAB_006ba4c4;
  case 7:
    uVar8 = *(undefined8 *)param_4[1];
    uVar9 = *(undefined8 *)param_4[2];
    std::function<void()>::function((function<void()> *)local_20,(function *)param_4[3]);
                    /* try { // try from 006ba4a4 to 006ba4a7 has its CatchHandler @ 006ba65c */
    uVar3 = FUN_005cb3f8(uVar9,param_1,uVar8,(function<void()> *)local_20,0);
    if (local_10 != (code *)0x0) {
      (*local_10)((function<void()> *)local_20,(function<void()> *)local_20,3);
    }
LAB_006ba4c4:
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar3;
    return;
  case 8:
    local_10 = (code *)0x0;
                    /* try { // try from 006ba438 to 006ba43b has its CatchHandler @ 006ba630 */
    uVar3 = FUN_005cb3f8(*(undefined8 *)param_4[2],param_1,*(undefined8 *)param_4[1],local_20,0);
    if (local_10 != (code *)0x0) {
      (*local_10)(local_20,local_20,3);
    }
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar3;
    return;
  case 9:
    uVar3 = FUN_005cca48(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2],
                         *(undefined8 *)param_4[3]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 10:
    uVar3 = FUN_005cca48(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0xb:
    uVar8 = FUN_005cac70(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar7 = (undefined8 *)*param_4;
    goto joined_r0x006ba38c;
  case 0xc:
    uVar8 = FUN_005cac70(param_1,*(undefined8 *)param_4[1],0);
    puVar7 = (undefined8 *)*param_4;
joined_r0x006ba38c:
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
    *puVar7 = uVar8;
    return;
  case 0xd:
    uVar3 = FUN_005cc380(*(undefined8 *)param_4[2],param_1,*(undefined8 *)param_4[1],
                         *(undefined8 *)param_4[3]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0xe:
    uVar3 = FUN_005cc380(*(undefined8 *)param_4[2],param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0xf:
    uVar3 = FUN_005ccf20(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],
                         *(undefined8 *)param_4[3]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x10:
    uVar3 = FUN_005ccf20(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x11:
    uVar3 = FUN_005cccd0(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x12:
    uVar3 = FUN_005cccd0(param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x13:
    uVar3 = FUN_005cc800(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x14:
    uVar3 = FUN_005cc800(param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x15:
    uVar3 = FUN_005cd1a8(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x16:
    uVar3 = FUN_005cd1a8(param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x17:
    uVar3 = FUN_005cadc8(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x18:
    uVar3 = FUN_005cadc8(param_1,*(undefined8 *)param_4[1],0);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x19:
    FUN_005cb120(&local_28,param_1,*(undefined8 *)param_4[1]);
    puVar7 = (undefined8 *)*param_4;
    puVar2 = local_28;
    goto joined_r0x006ba14c;
  case 0x1a:
    FUN_005cb120(&local_28,param_1,0);
    puVar7 = (undefined8 *)*param_4;
    puVar2 = local_28;
joined_r0x006ba14c:
    local_28 = puVar2;
    if (puVar7 != (undefined8 *)0x0) {
      local_28 = &QListData::shared_null;
      local_20[0] = *puVar7;
      *puVar7 = puVar2;
      FUN_005cd600();
    }
    FUN_005cd600(&local_28);
    return;
  case 0x1b:
    uVar3 = FUN_005cc050(param_1,*(undefined8 *)param_4[1]);
    puVar5 = (undefined1 *)*param_4;
    break;
  case 0x1c:
    uVar3 = FUN_005cc050(param_1,0);
    puVar5 = (undefined1 *)*param_4;
    break;
  default:
    return;
  }
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  *puVar5 = uVar3;
  return;
}


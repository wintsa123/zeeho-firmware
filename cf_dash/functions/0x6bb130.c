// 功能：功能未能确认；可见对 App::AppFlasher::task_flashed、App::AppFlasher::task_state_changed 的调用。
// rea decompile_all
// name: FUN_006bb130
// address: 0x6bb130
// body: available
// range: 0x6bb130-0x6bb75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bb130(AppFlasher *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  void *pvVar4;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  if (param_2 == 9) {
    if (param_3 == 0) {
      pvVar4 = operator_new(0x28);
                    /* try { // try from 006bb214 to 006bb217 has its CatchHandler @ 006bb798 */
      FUN_005d56a0(pvVar4,*(undefined8 *)param_4[1]);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      pvVar4 = operator_new(0x28);
                    /* try { // try from 006bb1a0 to 006bb1a3 has its CatchHandler @ 006bb7b4 */
      FUN_005d56a0(pvVar4,0);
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
    puVar1 = (undefined8 *)param_4[1];
    if (((code *)*puVar1 == App::AppFlasher::task_flashed) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((code *)*puVar1 != App::AppFlasher::task_state_changed) {
      return;
    }
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    App::AppFlasher::task_flashed(param_1,*(longlong *)param_4[1],(QVariant *)param_4[2]);
    break;
  case 1:
    App::AppFlasher::task_state_changed(param_1,*(longlong *)param_4[1],*(uchar *)param_4[2]);
    break;
  case 2:
    FUN_005d5f08(param_1,*(undefined8 *)param_4[1]);
    break;
  case 3:
    uVar3 = FUN_005d5fb0(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 4:
    uVar3 = FUN_005d5fb0(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 5:
    uVar3 = FUN_005d7b90(param_1,*(undefined8 *)param_4[1],param_4[2],*(undefined8 *)param_4[3]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 6:
    uVar3 = FUN_005d7b90(param_1,*(undefined8 *)param_4[1],param_4[2],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 7:
    uVar3 = FUN_005d7870(param_1,*(undefined8 *)param_4[1],param_4[2],*(undefined8 *)param_4[3]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 8:
    uVar3 = FUN_005d7870(param_1,*(undefined8 *)param_4[1],param_4[2],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 9:
    uVar3 = FUN_005d7e40(param_1,*(undefined8 *)param_4[1],param_4[2],*(undefined8 *)param_4[3]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 10:
    uVar3 = FUN_005d7e40(param_1,*(undefined8 *)param_4[1],param_4[2],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0xb:
    uVar3 = FUN_005d8078(param_1,*(undefined8 *)param_4[1],param_4[2],*(undefined8 *)param_4[3]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0xc:
    uVar3 = FUN_005d8078(param_1,*(undefined8 *)param_4[1],param_4[2],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0xd:
    FUN_005d5948(&local_20,param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    param_4 = (undefined8 *)*param_4;
    puVar1 = local_20;
    goto joined_r0x006bb50c;
  case 0xe:
    FUN_005d5948(&local_20,param_1,*(undefined8 *)param_4[1],0);
    param_4 = (undefined8 *)*param_4;
    puVar1 = local_20;
joined_r0x006bb50c:
    local_20 = puVar1;
    if (param_4 != (undefined8 *)0x0) {
      local_20 = (undefined8 *)*param_4;
      *param_4 = puVar1;
      uVar2 = *(uint *)(param_4 + 1);
      *(undefined4 *)(param_4 + 1) = local_18;
      local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
      local_18 = local_8;
      local_10 = local_20;
    }
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 0xf:
    uVar3 = FUN_005d7250(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],param_4[3],
                         param_4[4],*(undefined8 *)param_4[5],*(undefined8 *)param_4[6]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x10:
    uVar3 = FUN_005d7250(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],param_4[3],
                         param_4[4],*(undefined8 *)param_4[5],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x11:
    uVar3 = FUN_005d7250(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],param_4[3],
                         param_4[4],0,0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x12:
    local_10 = (undefined8 *)0x0;
    local_8 = 0x80000000;
                    /* try { // try from 006bb438 to 006bb43b has its CatchHandler @ 006bb75c */
    uVar3 = FUN_005d7250(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],param_4[3],
                         (QVariant *)&local_10,0,0);
    QVariant::~QVariant((QVariant *)&local_10);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
    }
    break;
  case 0x13:
    local_20 = (undefined8 *)0x0;
    local_18 = 0x80000000;
    local_10 = (undefined8 *)0x0;
    local_8 = 0x80000000;
                    /* try { // try from 006bb3d4 to 006bb3d7 has its CatchHandler @ 006bb778 */
    uVar3 = FUN_005d7250(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],
                         (QVariant *)&local_20,(QVariant *)&local_10,0,0);
    QVariant::~QVariant((QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_20);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
    }
    break;
  case 0x14:
    uVar3 = FUN_005d75a0(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],param_4[3],
                         *(undefined8 *)param_4[4],*(undefined8 *)param_4[5]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x15:
    uVar3 = FUN_005d75a0(param_1,*(undefined8 *)param_4[1],*(undefined1 *)param_4[2],param_4[3],
                         *(undefined8 *)param_4[4],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x16:
    uVar3 = FUN_005d5a18(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x17:
    uVar3 = FUN_005d5a18(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x18:
    uVar3 = FUN_005d5700(param_1,*(undefined8 *)param_4[1],*(undefined8 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x19:
    uVar3 = FUN_005d5700(param_1,*(undefined8 *)param_4[1],0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x1a:
    FUN_005d5bb0(&local_20,param_1,*(undefined8 *)param_4[1]);
    param_4 = (undefined8 *)*param_4;
    puVar1 = local_20;
    goto joined_r0x006bb260;
  case 0x1b:
    FUN_005d5bb0(&local_20,param_1,0);
    param_4 = (undefined8 *)*param_4;
    puVar1 = local_20;
joined_r0x006bb260:
    local_20 = puVar1;
    if (param_4 != (undefined8 *)0x0) {
      local_20 = &QListData::shared_null;
      local_10 = (undefined8 *)*param_4;
      *param_4 = puVar1;
      FUN_005cd600();
    }
    FUN_005cd600(&local_20);
    break;
  case 0x1c:
    uVar3 = FUN_005d67b8(param_1,*(undefined8 *)param_4[1]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x1d:
    uVar3 = FUN_005d67b8(param_1,0);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
  }
  return;
}


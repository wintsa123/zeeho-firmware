// 功能：功能未能确认；可见对 QString::compare_helper、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00699b00
// address: 0x699b00
// body: available
// range: 0x699b00-0x699ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00699b00(long param_1,long *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 local_60 [2];
  QString aQStack_58 [8];
  QEventLoop aQStack_50 [16];
  long *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  undefined4 local_30 [2];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  QArrayData *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  FUN_006954b8();
  lVar5 = *param_2;
  iVar3 = QString::compare_helper
                    (lVar5 + *(long *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 4),&DAT_006e7230,
                     0xffffffff,1);
  if (iVar3 != 0) {
    local_30[0] = 1;
    (**(code **)(**(long **)(param_1 + 0x70) + 0x38))
              (&local_10,*(long **)(param_1 + 0x70),local_30,3000);
                    /* try { // try from 00699b7c to 00699b7f has its CatchHandler @ 00699fac */
    local_20 = (QArrayData *)QString::fromAscii_helper("car_side_open",0xd);
                    /* try { // try from 00699b90 to 00699b93 has its CatchHandler @ 00699fe4 */
    FUN_0068a1d8(param_1,&local_20);
    if (*(int *)local_20 != 0) {
      if (*(int *)local_20 == -1) goto LAB_00699bcc;
      do {
        iVar3 = *(int *)local_20;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar1) {
          *(int *)local_20 = iVar3 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar3 + -1 != 0) goto LAB_00699bcc;
    }
    QArrayData::deallocate(local_20,2,8);
LAB_00699bcc:
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
    return '\x01';
  }
  local_10 = CONCAT44(local_10._4_4_,0x12);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00699c14:
    uVar7 = 0xffffffff;
  }
  else {
    plVar6 = (long *)FUN_0065d118(param_1 + 0x58,(QVariant *)&local_10,0);
    if (*plVar6 == *(long *)(param_1 + 0x58)) goto LAB_00699c14;
    uVar7 = *(undefined4 *)(*plVar6 + 0x10);
  }
  QVariant::QVariant((QVariant *)&local_10,&LAB_006e7228);
                    /* try { // try from 00699c38 to 00699c3b has its CatchHandler @ 00699fa4 */
  FUN_0068f818(local_30,*(undefined8 *)(param_1 + 0x28),uVar7);
                    /* try { // try from 00699c48 to 00699c4b has its CatchHandler @ 00699f70 */
  local_20 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00699c5c to 00699c6b has its CatchHandler @ 00699f90 */
  FUN_0060d628(local_30,(QString *)&local_20);
  cVar2 = QVariant::cmp((QVariant *)&local_10);
  QString::~QString((QString *)&local_20);
  FUN_005c06d8(local_30);
  QVariant::~QVariant((QVariant *)&local_10);
  if (cVar2 == '\0') {
    local_20 = (QArrayData *)((ulong)local_20 & 0xffffffff00000000);
    (**(code **)(**(long **)(param_1 + 0x70) + 0x38))
              ((QVariant *)&local_10,*(long **)(param_1 + 0x70),(QString *)&local_20,3000);
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
    local_10 = QString::fromAscii_helper("car_side_close",0xe);
                    /* try { // try from 00699cd8 to 00699cdb has its CatchHandler @ 00699fcc */
    FUN_0068a1d8(param_1,(QVariant *)&local_10);
    QString::~QString((QString *)&local_10);
    return '\x01';
  }
  QEventLoop::QEventLoop(aQStack_50,(QObject *)0x0);
                    /* try { // try from 00699d40 to 00699d43 has its CatchHandler @ 00699f68 */
  mmi::system::defaultSystemManager();
                    /* try { // try from 00699d48 to 00699d4b has its CatchHandler @ 00699f60 */
  mmi::audio::defaultAudioEffectManager();
                    /* try { // try from 00699d60 to 00699d63 has its CatchHandler @ 00699ef8 */
  (**(code **)(*local_40 + 0x48))((QString *)&local_20,local_40);
  if (local_20 == (QArrayData *)0x0) {
                    /* try { // try from 00699ee0 to 00699ef3 has its CatchHandler @ 00699f24 */
    _mmi_vlog(6,"SettingsPageNew",0x250,
              "handleSeatSensingSetting error ::  getSystemConfig is nullptr ");
LAB_00699e90:
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
    if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
    }
    QEventLoop::~QEventLoop(aQStack_50);
  }
  else {
    iVar3 = *(int *)(*(long *)(param_1 + 0x88) + 0x34);
                    /* try { // try from 00699d84 to 00699e5b has its CatchHandler @ 00699f24 */
    uVar4 = (**(code **)(*(long *)local_20 + 8))();
    _mmi_vlog(6,"SettingsPageNew",0x255,"handleSeatSensingSetting::  and easyRide::%d ",iVar3 != 0);
    _mmi_vlog(6,"SettingsPageNew",0x256,"handleSeatSensingSetting::  and VehiclePowerEnum::%d ",
              uVar4);
    if (uVar4 == 5) {
      FUN_006959c0(param_1,0xda);
    }
    else {
      if (iVar3 == 0) {
        local_60[0] = 0;
        (**(code **)(**(long **)(param_1 + 0x70) + 0x38))
                  ((QVariant *)&local_10,*(long **)(param_1 + 0x70),local_60,3000);
                    /* try { // try from 00699e6c to 00699e6f has its CatchHandler @ 00699f58 */
        FUN_005e9eb8(aQStack_58,"car_side_close");
                    /* try { // try from 00699e78 to 00699e7b has its CatchHandler @ 00699f38 */
        FUN_0068a1d8(param_1,aQStack_58);
        QString::~QString(aQStack_58);
        if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
        }
        goto LAB_00699e90;
      }
      if ((uVar4 & 0xfffffffd) == 4) {
        FUN_006959c0(param_1,0xd9);
      }
    }
    QEventLoop::exec(aQStack_50,0);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
    }
    if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
    }
    cVar2 = '\0';
    QEventLoop::~QEventLoop(aQStack_50);
  }
  return cVar2;
}


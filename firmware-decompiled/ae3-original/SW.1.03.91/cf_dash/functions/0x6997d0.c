// 功能：功能未能确认；可见对 QString::compare_helper、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006997d0
// address: 0x6997d0
// body: available
// range: 0x6997d0-0x699a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006997d0(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 local_20 [2];
  QArrayData *local_18;
  undefined8 local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  FUN_006954b8();
  lVar5 = *param_2;
  iVar4 = QString::compare_helper
                    (lVar5 + *(long *)(lVar5 + 0x10),*(undefined4 *)(lVar5 + 4),&DAT_006e7230,
                     0xffffffff,1);
  if (iVar4 != 0) {
    local_20[0] = 1;
    (**(code **)(**(long **)(param_1 + 0x70) + 0x48))
              (&local_10,*(long **)(param_1 + 0x70),local_20,3000);
                    /* try { // try from 00699844 to 00699847 has its CatchHandler @ 00699ac8 */
    local_18 = (QArrayData *)QString::fromAscii_helper("car_seat_open",0xd);
                    /* try { // try from 00699858 to 0069985b has its CatchHandler @ 00699a9c */
    FUN_0068a1d8(param_1,&local_18);
    if (*(int *)local_18 != 0) {
      if (*(int *)local_18 == -1) goto LAB_00699894;
      do {
        iVar4 = *(int *)local_18;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 != 0) goto LAB_00699894;
    }
    QArrayData::deallocate(local_18,2,8);
LAB_00699894:
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
    }
    return 1;
  }
  local_10 = CONCAT44(local_10._4_4_,0x11);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_006998d0:
    uVar7 = 0xffffffff;
  }
  else {
    plVar6 = (long *)FUN_0065d118(param_1 + 0x58,(QVariant *)&local_10,0);
    if (*plVar6 == *(long *)(param_1 + 0x58)) goto LAB_006998d0;
    uVar7 = *(undefined4 *)(*plVar6 + 0x10);
  }
  QVariant::QVariant((QVariant *)&local_10,&LAB_006e7228);
                    /* try { // try from 006998f4 to 006998f7 has its CatchHandler @ 00699ae4 */
  FUN_0068f818(local_20,*(undefined8 *)(param_1 + 0x28),uVar7);
                    /* try { // try from 00699904 to 00699907 has its CatchHandler @ 00699a68 */
  local_18 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00699918 to 00699927 has its CatchHandler @ 00699a88 */
  FUN_0060d628(local_20,&local_18);
  cVar3 = QVariant::cmp((QVariant *)&local_10);
  if (*(int *)local_18 == 0) {
LAB_006999e0:
    QArrayData::deallocate(local_18,2,8);
    FUN_005c06d8(local_20);
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    if (*(int *)local_18 != -1) {
      do {
        iVar4 = *(int *)local_18;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 + -1 == 0) goto LAB_006999e0;
    }
    FUN_005c06d8(local_20);
    QVariant::~QVariant((QVariant *)&local_10);
  }
  if (cVar3 != '\0') {
    QEventLoop::QEventLoop((QEventLoop *)&local_10,(QObject *)0x0);
                    /* try { // try from 00699a14 to 00699a23 has its CatchHandler @ 00699aec */
    FUN_006959c0(param_1,0xd8);
    QEventLoop::exec((QVariant *)&local_10,0);
    QEventLoop::~QEventLoop((QEventLoop *)&local_10);
    return 0;
  }
  local_18 = (QArrayData *)((ulong)local_18 & 0xffffffff00000000);
  (**(code **)(**(long **)(param_1 + 0x70) + 0x48))
            ((QVariant *)&local_10,*(long **)(param_1 + 0x70),&local_18,3000);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  local_10 = QString::fromAscii_helper("car_seat_close",0xe);
                    /* try { // try from 006999b8 to 006999bb has its CatchHandler @ 00699ad0 */
  FUN_0068a1d8(param_1,(QVariant *)&local_10);
  QString::~QString((QString *)&local_10);
  return 1;
}


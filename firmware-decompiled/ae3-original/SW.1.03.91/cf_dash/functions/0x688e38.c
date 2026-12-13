// 功能：功能未能确认；可见对 QString::compare_helper、QEventLoop::QEventLoop 的调用。
// rea decompile_all
// name: FUN_00688e38
// address: 0x688e38
// body: available
// range: 0x688e38-0x68925f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00688e38(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  long lVar7;
  undefined4 uVar8;
  undefined1 local_49;
  Connection aCStack_48 [8];
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  QArrayData *local_20;
  undefined8 uStack_18;
  QArrayData *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  lVar7 = *param_2;
  local_49 = 0;
  iVar4 = QString::compare_helper
                    (lVar7 + *(long *)(lVar7 + 0x10),*(undefined4 *)(lVar7 + 4),&LAB_006e7228,
                     0xffffffff,1);
  if (iVar4 != 0) {
    QEventLoop::QEventLoop((QEventLoop *)&local_30,(QObject *)0x0);
                    /* try { // try from 00688fbc to 00688fbf has its CatchHandler @ 00689280 */
    local_10 = (QArrayData *)QString::fromAscii_helper(&DAT_006e79a0,0x4d);
                    /* try { // try from 00688fcc to 00688fcf has its CatchHandler @ 00689260 */
    lVar7 = FUN_006a3860(&local_10);
    if (*(int *)local_10 != 0) {
      if (*(int *)local_10 == -1) goto LAB_00688ffc;
      do {
        iVar4 = *(int *)local_10;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar2) {
          *(int *)local_10 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 != 0) goto LAB_00688ffc;
    }
    QArrayData::deallocate(local_10,2,8);
LAB_00688ffc:
    if (lVar7 != 0) {
      local_20 = (QArrayData *)DialogReminder::checkDialogReminder;
      uStack_18 = 0;
                    /* try { // try from 00689010 to 006890d3 has its CatchHandler @ 00689280 */
      puVar5 = operator_new(0x28);
      *puVar5 = 1;
      *(undefined1 **)(puVar5 + 2) = &LAB_00684fa8;
      *(QEventLoop **)(puVar5 + 4) = (QEventLoop *)&local_30;
      *(undefined1 **)(puVar5 + 6) = &local_49;
      *(long *)(puVar5 + 8) = param_1;
      QObject::connectImpl
                (aCStack_48,lVar7,&local_20,param_1,0,puVar5,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_48);
      local_10 = (QArrayData *)DialogReminder::cancelDialogReminder;
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      puVar5 = operator_new(0x20);
      *puVar5 = 1;
      *(undefined1 **)(puVar5 + 2) = &LAB_00683218;
      *(QEventLoop **)(puVar5 + 4) = (QEventLoop *)&local_30;
      *(undefined1 **)(puVar5 + 6) = &local_49;
      QObject::connectImpl
                ((Connection *)&local_40,lVar7,&local_10,param_1,0,puVar5,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_40);
    }
    QEventLoop::exec((QEventLoop *)&local_30,0);
    QEventLoop::~QEventLoop((QEventLoop *)&local_30);
    return local_49;
  }
  local_10 = (QArrayData *)CONCAT44(local_10._4_4_,2);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00688e9c:
    uVar8 = 0xffffffff;
  }
  else {
    plVar6 = (long *)FUN_0065d118(param_1 + 0x58,(QVariant *)&local_10,0);
    if (*plVar6 == *(long *)(param_1 + 0x58)) goto LAB_00688e9c;
    uVar8 = *(undefined4 *)(*plVar6 + 0x10);
  }
  QVariant::QVariant((QVariant *)&local_10,&DAT_006e7230);
                    /* try { // try from 00688ec0 to 00688ec3 has its CatchHandler @ 00689288 */
  FUN_0068f818(&local_30,*(undefined8 *)(param_1 + 0x28),uVar8);
                    /* try { // try from 00688ed0 to 00688ed3 has its CatchHandler @ 0068929c */
  local_20 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00688ee4 to 00688ef3 has its CatchHandler @ 006892ac */
  FUN_0060d628(&local_30,(QString *)&local_20);
  cVar3 = QVariant::cmp((QVariant *)&local_10);
  if (*(int *)local_20 != 0) {
    if (*(int *)local_20 == -1) goto LAB_00688f34;
    do {
      iVar4 = *(int *)local_20;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 + -1 != 0) goto LAB_00688f34;
  }
  QArrayData::deallocate(local_20,2,8);
LAB_00688f34:
  FUN_005c06d8(&local_30);
  QVariant::~QVariant((QVariant *)&local_10);
  if (cVar3 != '\0') {
    QEventLoop::QEventLoop((QEventLoop *)&local_10,(QObject *)0x0);
                    /* try { // try from 00689128 to 0068912b has its CatchHandler @ 006892d8 */
    local_20 = (QArrayData *)QString::fromAscii_helper(&DAT_006e7980,0x1e);
                    /* try { // try from 00689134 to 00689137 has its CatchHandler @ 006892bc */
    lVar7 = FUN_006a3860((QString *)&local_20);
    QString::~QString((QString *)&local_20);
    if (lVar7 != 0) {
      local_40 = DialogReminder::checkDialogReminder;
      uStack_38 = 0;
                    /* try { // try from 00689158 to 00689217 has its CatchHandler @ 006892d8 */
      puVar5 = operator_new(0x28);
      *puVar5 = 1;
      *(undefined1 **)(puVar5 + 2) = &LAB_00684d68;
      *(QVariant **)(puVar5 + 4) = (QVariant *)&local_10;
      *(undefined1 **)(puVar5 + 6) = &local_49;
      *(long *)(puVar5 + 8) = param_1;
      QObject::connectImpl
                (aCStack_48,lVar7,&local_40,param_1,0,puVar5,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_48);
      local_30 = DialogReminder::cancelDialogReminder;
      uStack_28 = 0;
      puVar5 = operator_new(0x20);
      *puVar5 = 1;
      *(undefined1 **)(puVar5 + 2) = &LAB_006831e8;
      *(QVariant **)(puVar5 + 4) = (QVariant *)&local_10;
      *(undefined1 **)(puVar5 + 6) = &local_49;
      QObject::connectImpl
                ((QString *)&local_20,lVar7,&local_30,param_1,0,puVar5,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
    }
    QEventLoop::exec((QVariant *)&local_10,0);
    QEventLoop::~QEventLoop((QEventLoop *)&local_10);
    return local_49;
  }
  local_20 = (QArrayData *)CONCAT44(local_20._4_4_,1);
  (**(code **)(**(long **)(param_1 + 0x60) + 0x28))
            ((QVariant *)&local_10,*(long **)(param_1 + 0x60),(QString *)&local_20,3000);
  local_49 = 1;
  if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return 1;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  return local_49;
}


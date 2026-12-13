// 功能：功能未能确认；可见对 QString::compare_helper、_M_release 的调用。
// rea decompile_all
// name: FUN_00689690
// address: 0x689690
// body: available
// range: 0x689690-0x6899e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00689690(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  long *plVar7;
  long lVar8;
  undefined4 uVar9;
  undefined1 local_41;
  Connection aCStack_40 [8];
  Connection aCStack_38 [8];
  QEventLoop aQStack_30 [16];
  QArrayData *local_20;
  undefined8 uStack_18;
  code *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  lVar8 = *param_2;
  local_41 = 0;
  iVar5 = QString::compare_helper
                    (lVar8 + *(long *)(lVar8 + 0x10),*(undefined4 *)(lVar8 + 4),&DAT_006e7230,
                     0xffffffff,1);
  if (iVar5 != 0) {
    local_20 = (QArrayData *)CONCAT44(local_20._4_4_,1);
    (**(code **)(**(long **)(param_1 + 0x60) + 0x48))
              (&local_10,*(long **)(param_1 + 0x60),&local_20,3000);
    local_41 = 1;
    uVar3 = 1;
    if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
      uVar3 = local_41;
    }
    return uVar3;
  }
  local_10 = (code *)CONCAT44(local_10._4_4_,3);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00689750:
    uVar9 = 0xffffffff;
  }
  else {
    plVar7 = (long *)FUN_0065d118(param_1 + 0x58,(QVariant *)&local_10,0);
    if (*plVar7 == *(long *)(param_1 + 0x58)) goto LAB_00689750;
    uVar9 = *(undefined4 *)(*plVar7 + 0x10);
  }
  QVariant::QVariant((QVariant *)&local_10,&LAB_006e7228);
                    /* try { // try from 00689774 to 00689777 has its CatchHandler @ 006899e4 */
  FUN_0068f818(aQStack_30,*(undefined8 *)(param_1 + 0x28),uVar9);
                    /* try { // try from 00689784 to 00689787 has its CatchHandler @ 006899fc */
  local_20 = (QArrayData *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00689798 to 006897a7 has its CatchHandler @ 00689a0c */
  FUN_0060d628(aQStack_30,&local_20);
  cVar4 = QVariant::cmp((QVariant *)&local_10);
  if (*(int *)local_20 == 0) {
LAB_00689850:
    QArrayData::deallocate(local_20,2,8);
    FUN_005c06d8(aQStack_30);
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    if (*(int *)local_20 != -1) {
      do {
        iVar5 = *(int *)local_20;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar2) {
          *(int *)local_20 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00689850;
    }
    FUN_005c06d8(aQStack_30);
    QVariant::~QVariant((QVariant *)&local_10);
  }
  if (cVar4 != '\0') {
    QEventLoop::QEventLoop(aQStack_30,(QObject *)0x0);
                    /* try { // try from 00689888 to 0068988b has its CatchHandler @ 00689a38 */
    local_10 = (code *)QString::fromAscii_helper(&DAT_006dad88,0x81);
                    /* try { // try from 00689894 to 00689897 has its CatchHandler @ 00689a1c */
    lVar8 = FUN_006a3860((QVariant *)&local_10);
    QString::~QString((QString *)&local_10);
    if (lVar8 != 0) {
      local_20 = (QArrayData *)DialogReminder::checkDialogReminder;
      uStack_18 = 0;
                    /* try { // try from 006898b8 to 0068997b has its CatchHandler @ 00689a38 */
      puVar6 = operator_new(0x28);
      *puVar6 = 1;
      *(code **)(puVar6 + 2) = FUN_006834b8;
      *(QEventLoop **)(puVar6 + 4) = aQStack_30;
      *(undefined1 **)(puVar6 + 6) = &local_41;
      *(long *)(puVar6 + 8) = param_1;
      QObject::connectImpl
                (aCStack_40,lVar8,&local_20,param_1,0,puVar6,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_40);
      local_10 = DialogReminder::cancelDialogReminder;
      local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      puVar6 = operator_new(0x20);
      *puVar6 = 1;
      *(undefined1 **)(puVar6 + 2) = &LAB_00683278;
      *(QEventLoop **)(puVar6 + 4) = aQStack_30;
      *(undefined1 **)(puVar6 + 6) = &local_41;
      QObject::connectImpl
                (aCStack_38,lVar8,(QVariant *)&local_10,param_1,0,puVar6,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection(aCStack_38);
    }
    QEventLoop::exec(aQStack_30,0);
    QEventLoop::~QEventLoop(aQStack_30);
    return local_41;
  }
  local_20 = (QArrayData *)((ulong)local_20 & 0xffffffff00000000);
  (**(code **)(**(long **)(param_1 + 0x60) + 0x48))
            ((QVariant *)&local_10,*(long **)(param_1 + 0x60),&local_20,3000);
  local_41 = 1;
  if (local_8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return 1;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  return local_41;
}


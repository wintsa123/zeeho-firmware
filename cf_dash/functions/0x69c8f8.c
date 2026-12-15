// 功能：功能未能确认；可见对 QColor::invalidate、QFileSystemWatcher::QFileSystemWatcher 的调用。
// rea decompile_all
// name: FUN_0069c8f8
// address: 0x69c8f8
// body: available
// range: 0x69c8f8-0x69cb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0069ca70) */
/* WARNING: Removing unreachable block (ram,0x0069ca80) */
/* WARNING: Removing unreachable block (ram,0x0069cb1c) */
/* WARNING: Removing unreachable block (ram,0x0069cb2c) */

void FUN_0069c8f8(QObject *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  QTimer QVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  QTimer *this;
  undefined4 *puVar8;
  long *plVar9;
  Connection aCStack_28 [8];
  undefined8 local_20;
  long *local_18;
  code *local_10;
  undefined8 uStack_8;
  
  FUN_005ed1f8();
  *(undefined ***)param_1 = &PTR_LAB_0100aaf8;
  *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x30) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x38) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x40) = &QArrayData::shared_null;
  QColor::invalidate();
                    /* try { // try from 0069c944 to 0069c947 has its CatchHandler @ 0069cb60 */
  QFileSystemWatcher::QFileSystemWatcher((QFileSystemWatcher *)(param_1 + 0x58),(QObject *)0x0);
  *(undefined8 **)(param_1 + 0x70) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x78) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x80) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x88) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
                    /* try { // try from 0069c964 to 0069c96f has its CatchHandler @ 0069cbf8 */
  FUN_0069aae0(param_1);
  this = operator_new(0x20);
                    /* try { // try from 0069c978 to 0069c97b has its CatchHandler @ 0069cb94 */
  QTimer::QTimer(this,param_1);
  QVar4 = this[0x1c];
  *(QTimer **)(param_1 + 0x68) = this;
  this[0x1c] = (QTimer)((byte)QVar4 | 1);
  local_10 = QTimer::timeout;
  uStack_8 = 0;
                    /* try { // try from 0069c99c to 0069c9ff has its CatchHandler @ 0069cbf8 */
  puVar8 = operator_new(0x18);
  *puVar8 = 1;
  *(undefined1 **)(puVar8 + 2) = &LAB_0069c358;
  *(QObject **)(puVar8 + 4) = param_1;
  QObject::connectImpl(aCStack_28,this,&local_10,param_1,0,puVar8,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_28);
  QTimer::start((int)*(undefined8 *)(param_1 + 0x68));
  mmi::input::IInputManager::getDefault();
  plVar9 = *(long **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xb8) = local_20;
  *(long **)(param_1 + 0xc0) = local_18;
  local_20 = 0;
  local_18 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    plVar1 = plVar9 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
      plVar9 = local_18;
      if (local_18 != (long *)0x0) {
        plVar1 = local_18 + 1;
        do {
          lVar7 = *plVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_18 + 0x10))(local_18);
          piVar2 = (int *)((long)plVar9 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
    }
  }
  return;
}


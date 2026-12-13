// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_005b8290
// address: 0x5b8290
// body: available
// range: 0x5b8290-0x5b83f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005b8290(QObject *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  Connection aCStack_48 [8];
  int *local_40;
  QObject *pQStack_38;
  int *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 uStack_18;
  int *local_10;
  QObject *pQStack_8;
  
  FUN_005ed1f8();
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x30] = (QObject)0x0;
  *(undefined ***)param_1 = &PTR_LAB_01006640;
                    /* try { // try from 005b82c0 to 005b82cf has its CatchHandler @ 005b83f8 */
  uVar4 = FUN_005b9d18();
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  local_40 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  if (local_40 != (int *)0x0) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar3) {
        *local_40 = *local_40 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_30 = (int *)0x0;
  uStack_28 = 0;
  local_20 = EasyConnectData::isStartMirrorChanged;
  uStack_18 = 0;
  pQStack_38 = param_1;
  local_10 = local_40;
  pQStack_8 = param_1;
                    /* try { // try from 005b8310 to 005b8363 has its CatchHandler @ 005b8410 */
  puVar5 = operator_new(0x20);
  *puVar5 = 1;
  *(undefined8 *)(puVar5 + 2) = 0x5b7e30;
  *(int **)(puVar5 + 4) = local_10;
  *(QObject **)(puVar5 + 6) = pQStack_8;
  local_10 = (int *)0x0;
  pQStack_8 = (QObject *)0x0;
  QObject::connectImpl
            (aCStack_48,uVar4,&local_20,param_1,0,puVar5,0,0,&EasyConnectData::staticMetaObject);
  if (local_10 != (int *)0x0) {
    do {
      iVar1 = *local_10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar3) {
        *local_10 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (local_10 != (int *)0x0)) {
      operator_delete(local_10);
    }
  }
  QMetaObject::Connection::~Connection(aCStack_48);
  if (local_30 != (int *)0x0) {
    do {
      iVar1 = *local_30;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar3) {
        *local_30 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (local_30 != (int *)0x0)) {
      operator_delete(local_30);
    }
  }
  if (local_40 != (int *)0x0) {
    do {
      iVar1 = *local_40;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar3) {
        *local_40 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (local_40 != (int *)0x0)) {
      operator_delete(local_40);
    }
  }
  return;
}


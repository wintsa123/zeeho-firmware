// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005cc050
// address: 0x5cc050
// body: available
// range: 0x5cc050-0x5cc207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005cc050(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  int *piVar10;
  uint *puVar11;
  
  lVar5 = QThread::currentThread();
  lVar6 = QObject::thread();
  if (lVar5 != lVar6) {
    puVar7 = operator_new(0x20);
    *puVar7 = 1;
    *(undefined1 **)(puVar7 + 2) = &LAB_005cc220;
    *(long *)(puVar7 + 4) = param_1;
    *(long *)(puVar7 + 6) = param_2;
    QMetaObject::invokeMethodImpl(param_1,puVar7,2,0);
    return 1;
  }
  QMutex::lock();
  puVar1 = (undefined8 *)(param_1 + 0x20);
  puVar8 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar8) {
                    /* try { // try from 005cc0f4 to 005cc1bf has its CatchHandler @ 005cc208 */
    FUN_005d01a0(puVar1);
    puVar8 = *(uint **)(param_1 + 0x20);
  }
  if (*(long *)(puVar8 + 4) == 0) {
    puVar11 = puVar8 + 2;
  }
  else {
    puVar11 = *(uint **)(puVar8 + 8);
  }
  while( true ) {
    if (1 < *puVar8) {
      FUN_005d01a0(puVar1);
    }
    piVar10 = (int *)*puVar1;
    if (puVar11 == (uint *)(piVar10 + 2)) break;
    if (*(long *)(puVar11 + 0x16) != -1) {
      uVar9 = FUN_005cd6a8();
      FUN_005c62e0(uVar9,puVar11 + 0x16,0);
    }
    puVar11 = (uint *)QMapNodeBase::nextNode();
    puVar8 = (uint *)*puVar1;
  }
  *(undefined8 **)(param_1 + 0x20) = &QMapDataBase::shared_null;
  if (*piVar10 == 0) {
LAB_005cc1e4:
    FUN_005cdd18();
  }
  else if (*piVar10 != -1) {
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005cc1e4;
  }
  if ((int)QMapDataBase::shared_null != 0) {
    if ((int)QMapDataBase::shared_null == -1) goto LAB_005cc1b4;
    do {
      iVar2 = (int)QMapDataBase::shared_null + -1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(&QMapDataBase::shared_null,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        QMapDataBase::shared_null._0_4_ = iVar2;
      }
    } while (cVar3 != '\0');
    if (iVar2 != 0) goto LAB_005cc1b4;
  }
  FUN_005cdd18(&QMapDataBase::shared_null);
LAB_005cc1b4:
  if (param_2 != 0) {
    FUN_005c21b8(param_2);
  }
  QMutex::unlock();
  return 1;
}


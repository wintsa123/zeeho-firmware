// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005cca48
// address: 0x5cca48
// body: available
// range: 0x5cca48-0x5ccc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005cca48(long param_1,long param_2,long param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  uint *puVar11;
  QArrayData *local_8;
  
  lVar4 = QThread::currentThread();
  lVar5 = QObject::thread();
  if (lVar4 != lVar5) {
    puVar6 = operator_new(0x30);
    *puVar6 = 1;
    *(undefined1 **)(puVar6 + 2) = &LAB_005ccc98;
    *(long *)(puVar6 + 4) = param_1;
    *(long *)(puVar6 + 6) = param_2;
    *(long *)(puVar6 + 8) = param_3;
    *(long *)(puVar6 + 10) = param_4;
    QMetaObject::invokeMethodImpl(param_1,puVar6,2,0);
    return 1;
  }
  QMutex::lock();
  puVar9 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar9) {
                    /* try { // try from 005ccb00 to 005ccb7f has its CatchHandler @ 005ccc8c */
    FUN_005d01a0(param_1 + 0x20);
    puVar9 = *(uint **)(param_1 + 0x20);
  }
  puVar3 = *(uint **)(puVar9 + 4);
  puVar11 = (uint *)0x0;
  if (*(uint **)(puVar9 + 4) == (uint *)0x0) {
LAB_005ccb40:
    puVar11 = puVar9 + 2;
  }
  else {
    do {
      while (puVar7 = puVar3, *(long *)(puVar7 + 6) < param_2) {
        puVar3 = *(uint **)(puVar7 + 4);
        if (*(uint **)(puVar7 + 4) == (uint *)0x0) goto LAB_005ccb30;
      }
      puVar3 = *(uint **)(puVar7 + 2);
      puVar11 = puVar7;
    } while (*(uint **)(puVar7 + 2) != (uint *)0x0);
LAB_005ccb30:
    if ((puVar11 == (uint *)0x0) || (param_2 < *(long *)(puVar11 + 6))) goto LAB_005ccb40;
  }
  if (1 < *puVar9) {
    FUN_005d01a0(param_1 + 0x20);
    puVar9 = *(uint **)(param_1 + 0x20);
  }
  if (puVar11 == puVar9 + 2) {
    if (param_4 != 0) {
      local_8 = (QArrayData *)&DAT_006d7728;
                    /* try { // try from 005ccc40 to 005ccc43 has its CatchHandler @ 005ccc94 */
      FUN_005c2210(param_4,10,&local_8);
      if (*(int *)local_8 == 0) {
LAB_005ccc08:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar8 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar8;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
LAB_005ccc00:
        if (iVar8 == 0) goto LAB_005ccc08;
      }
    }
  }
  else {
    if (0 < param_3) {
      *(long *)(puVar11 + 0x10) = param_3;
      if (param_4 != 0) {
        FUN_005c21b8(param_4);
      }
      uVar10 = 1;
      goto LAB_005ccb84;
    }
    if (param_4 != 0) {
      local_8 = (QArrayData *)&DAT_006d7760;
                    /* try { // try from 005ccbd8 to 005ccbdb has its CatchHandler @ 005ccc6c */
      FUN_005c2210(param_4,4,&local_8);
      if (*(int *)local_8 == 0) goto LAB_005ccc08;
      if (*(int *)local_8 != -1) {
        do {
          iVar8 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar8;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto LAB_005ccc00;
      }
    }
  }
  uVar10 = 0;
LAB_005ccb84:
  QMutex::unlock();
  return uVar10;
}


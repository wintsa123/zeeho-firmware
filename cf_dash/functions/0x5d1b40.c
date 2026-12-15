// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: FUN_005d1b40
// address: 0x5d1b40
// body: available
// range: 0x5d1b40-0x5d1dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d1b40(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  QMapNodeBase *pQVar14;
  QArrayData *local_8;
  
  lVar6 = QThread::currentThread();
  lVar7 = QObject::thread();
  if (lVar6 != lVar7) {
    puVar8 = operator_new(0x28);
    *puVar8 = 1;
    *(undefined1 **)(puVar8 + 2) = &LAB_005d1de8;
    *(long *)(puVar8 + 4) = param_1;
    *(long *)(puVar8 + 6) = param_2;
    *(long *)(puVar8 + 8) = param_3;
    QMetaObject::invokeMethodImpl(param_1,puVar8,2,0);
    return 1;
  }
  QMutex::lock();
  puVar1 = (undefined8 *)(param_1 + 0x20);
  puVar12 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar12) {
                    /* try { // try from 005d1bf4 to 005d1c8b has its CatchHandler @ 005d1de0 */
    FUN_005d5520(puVar1);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  puVar5 = *(uint **)(puVar12 + 4);
  puVar13 = (uint *)0x0;
  if (*(uint **)(puVar12 + 4) == (uint *)0x0) {
LAB_005d1c30:
    puVar13 = puVar12 + 2;
  }
  else {
    do {
      while (puVar9 = puVar5, *(long *)(puVar9 + 6) < param_2) {
        puVar5 = *(uint **)(puVar9 + 4);
        if (*(uint **)(puVar9 + 4) == (uint *)0x0) goto LAB_005d1c20;
      }
      puVar5 = *(uint **)(puVar9 + 2);
      puVar13 = puVar9;
    } while (*(uint **)(puVar9 + 2) != (uint *)0x0);
LAB_005d1c20:
    if ((puVar13 == (uint *)0x0) || (param_2 < *(long *)(puVar13 + 6))) goto LAB_005d1c30;
  }
  if (1 < *puVar12) {
    FUN_005d5520(puVar1);
    puVar12 = *(uint **)(param_1 + 0x20);
  }
  if (puVar13 != puVar12 + 2) {
    if (*(long *)(puVar13 + 0x16) != -1) {
      uVar10 = FUN_005cd6a8();
      FUN_005c62e0(uVar10,puVar13 + 0x16,0);
      puVar12 = *(uint **)(param_1 + 0x20);
    }
    if (1 < *puVar12) {
      FUN_005d5520(puVar1);
    }
    while( true ) {
      pQVar14 = (QMapNodeBase *)*puVar1;
      lVar6 = *(long *)(pQVar14 + 0x10);
      if (lVar6 == 0) break;
      lVar7 = 0;
      do {
        while (lVar11 = lVar6, *(long *)(lVar11 + 0x18) < param_2) {
          lVar6 = *(long *)(lVar11 + 0x10);
          if (*(long *)(lVar11 + 0x10) == 0) goto LAB_005d1cb8;
        }
        lVar6 = *(long *)(lVar11 + 8);
        lVar7 = lVar11;
      } while (*(long *)(lVar11 + 8) != 0);
LAB_005d1cb8:
      if ((lVar7 == 0) || (param_2 < *(long *)(lVar7 + 0x18))) break;
      if (*(code **)(lVar7 + 0x90) != (code *)0x0) {
        (**(code **)(lVar7 + 0x90))(lVar7 + 0x80,lVar7 + 0x80,3);
      }
      if (*(code **)(lVar7 + 0x70) != (code *)0x0) {
        (**(code **)(lVar7 + 0x70))(lVar7 + 0x60,lVar7 + 0x60,3);
      }
                    /* try { // try from 005d1d00 to 005d1d2b has its CatchHandler @ 005d1de0 */
      QMapDataBase::freeNodeAndRebalance(pQVar14);
    }
    if (param_3 != 0) {
      FUN_005c21b8(param_3);
    }
    uVar10 = 1;
    goto LAB_005d1d30;
  }
  if (param_3 != 0) {
    local_8 = (QArrayData *)&DAT_006d7a68;
                    /* try { // try from 005d1d7c to 005d1d7f has its CatchHandler @ 005d1dc0 */
    FUN_005c2210(param_3,10,&local_8);
    if (*(int *)local_8 == 0) {
LAB_005d1dac:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar2 = *(int *)local_8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar4) {
          *(int *)local_8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005d1dac;
    }
  }
  uVar10 = 0;
LAB_005d1d30:
  QMutex::unlock();
  return uVar10;
}


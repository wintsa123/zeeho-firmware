// 功能：功能未能确认；可见对 QString::number、QString::QString 的调用。
// rea decompile_all
// name: FUN_00321a00
// address: 0x321a00
// body: available
// range: 0x321a00-0x321c13 inclusive
// range: 0x321c38-0x321c4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00321a00(long *param_1,QString *param_2,char param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *local_20;
  undefined4 *local_18;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar10 = (ulong)*(uint *)(param_1 + 1);
  uVar11 = -(ulong)(*(uint *)(param_1 + 1) >> 0x1f) & 0xffffffe000000000 | uVar10 << 5;
  for (; -1 < (int)uVar10; uVar10 = (ulong)((int)uVar10 - 1)) {
    plVar6 = (long *)(*param_1 + uVar11);
    cVar4 = operator==(param_2,(QStringRef *)(plVar6 + 2));
    if (cVar4 != '\0') {
      if (param_4 == '\0') {
        return plVar6;
      }
      if (*(int *)((long)plVar6 + 0xc) != 0) {
        return plVar6;
      }
    }
    uVar11 = uVar11 - 0x20;
  }
  if (*(int *)(*(long *)param_2 + 4) == 0) {
    plVar6 = param_1 + 0xc;
  }
  else {
    plVar6 = (long *)FUN_00327cdc(param_1);
    if (*(int *)(*(long *)param_2 + 4) != 0) {
      iVar8 = (int)param_1[0x13] + 1;
      local_20 = &QArrayData::shared_null;
      *(int *)(param_1 + 0x13) = iVar8;
      do {
        iVar1 = iVar8 + 1;
                    /* try { // try from 00321b28 to 00321b2b has its CatchHandler @ 00321c30 */
        QString::number(iVar8,10);
                    /* try { // try from 00321b40 to 00321b43 has its CatchHandler @ 00321c14 */
        QString::QString((QString *)&local_18,*(int *)(local_10 + 4) + 1,0);
        lVar9 = *(long *)(local_18 + 4);
        *(undefined2 *)((long)local_18 + lVar9) = 0x6e;
        memcpy((void *)((long)local_18 + lVar9 + 2),(void *)(local_10 + *(long *)(local_10 + 0x10)),
               (long)*(int *)(local_10 + 4) << 1);
        puVar3 = local_20;
        local_20 = local_18;
        local_18 = puVar3;
        FUN_00198570((QString *)&local_18);
        FUN_00198570(&local_10);
        uVar2 = (int)param_1[1] - 1;
        uVar11 = (ulong)uVar2;
        uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
        while( true ) {
          puVar3 = local_20;
          if ((int)uVar11 < 0) {
                    /* try { // try from 00321c48 to 00321c4b has its CatchHandler @ 00321c30 */
            FUN_00327c20(&local_10,param_1,&local_20);
            *plVar6 = local_10;
            *(undefined4 *)(plVar6 + 1) = local_8;
            *(undefined4 *)((long)plVar6 + 0xc) = local_4;
            FUN_00198570(&local_20);
            goto LAB_00321abc;
          }
          lVar12 = *param_1;
          lVar9 = (long)local_20 + *(long *)(local_20 + 4);
          uVar7 = FUN_001e8404(lVar12 + uVar10);
          iVar5 = QString::compare_helper
                            (lVar9,puVar3[1],uVar7,*(undefined4 *)(lVar12 + uVar10 + 0xc),1);
          uVar10 = uVar10 - 0x20;
          iVar8 = iVar1;
          if (iVar5 == 0) break;
          uVar11 = (ulong)((int)uVar11 - 1);
        }
      } while( true );
    }
    *plVar6 = 0;
    plVar6[1] = 0;
LAB_00321abc:
    FUN_00327c20(&local_10,param_1,param_2);
    plVar6[2] = local_10;
    *(undefined4 *)(plVar6 + 3) = local_8;
    *(undefined4 *)((long)plVar6 + 0x1c) = local_4;
    if (param_3 != '\0') {
      FUN_00321900(param_1,plVar6);
    }
  }
  return plVar6;
}


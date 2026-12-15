// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QListData::remove 的调用。
// rea decompile_all
// name: FUN_0028638c
// address: 0x28638c
// body: available
// range: 0x28638c-0x2865eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028638c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  byte bVar1;
  ExecutionEngine *pEVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long local_30;
  undefined8 *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_20,param_1);
  plVar6 = (long *)FUN_00274be4(param_2);
  plVar11 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar11 + 1;
  if (plVar6 == (long *)0x0) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar6;
  }
  *plVar11 = lVar7;
  cVar3 = FUN_001c05cc(plVar11);
  if (cVar3 == '\0') {
LAB_002863fc:
    uVar8 = QV4::ExecutionEngine::throwTypeError(local_20);
  }
  else {
    uVar4 = 0;
    if ((param_4 == 0) || (uVar4 = FUN_001ebd34(param_3), pEVar2 = local_20, -1 < (int)uVar4)) {
      bVar1 = *(byte *)(*plVar11 + 0x34);
      if ((bVar1 >> 1 & 1) != 0) goto LAB_002863fc;
      if ((bVar1 & 1) != 0) {
        lVar7 = FUN_002427c4(*plVar11 + 0x20);
        if (lVar7 == 0) goto LAB_00286470;
        FUN_0027b588(plVar11);
      }
      puVar12 = *(undefined8 **)(*plVar11 + 0x18);
      uVar5 = FUN_001c02bc(puVar12);
      if (uVar4 != uVar5) {
        if (uVar4 < uVar5) {
          FUN_00280428(&local_30,puVar12);
          puVar13 = (undefined8 *)(local_30 + (ulong)uVar4 * 8);
          FUN_0028045c(&local_28,*(undefined8 *)(*plVar11 + 0x18));
          cVar3 = FUN_001bd1f8(*puVar12);
          if (cVar3 != '\0') {
            lVar7 = FUN_001b99a4(puVar12);
            FUN_00280428(&local_10,puVar12);
            local_28 = (undefined8 *)(local_10 + (long)(int)((long)local_28 - lVar7 >> 3) * 8);
            puVar13 = (undefined8 *)(local_10 + (((long)puVar13 - lVar7) * 0x20000000 >> 0x20) * 8);
          }
          for (puVar9 = puVar13; puVar9 < local_28; puVar9 = puVar9 + 1) {
            pvVar10 = (void *)*puVar9;
            if (pvVar10 != (void *)0x0) {
              FUN_0027401c(pvVar10);
              operator_delete(pvVar10);
            }
          }
          FUN_00280428(&local_10,puVar12);
          QListData::remove((int)puVar12,(int)((ulong)((long)puVar13 - local_10) >> 3));
          FUN_00280428(&local_10,puVar12);
        }
        else {
          FUN_002805b8(puVar12,uVar4);
          while( true ) {
            if (uVar4 == uVar5) break;
            uVar8 = *(undefined8 *)(*plVar11 + 0x18);
            FUN_00273f2c(&local_10);
            uVar5 = uVar5 + 1;
            FUN_00286028(uVar8,&local_10);
            FUN_0027401c(&local_10);
          }
        }
        if ((*(byte *)(*plVar11 + 0x34) & 1) != 0) {
          FUN_0027b8b0(plVar11);
        }
      }
    }
    else {
      FUN_001d5efc(&local_10,"Index out of range during length set");
      FUN_00259bfc(&local_28,local_10,uStack_8);
      FUN_0026e920(pEVar2,&local_28);
      FUN_001be5ec(&local_28);
    }
LAB_00286470:
    uVar8 = 0;
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar8;
}


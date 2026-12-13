// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_00587dc4
// address: 0x587dc4
// body: available
// range: 0x587dc4-0x587f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00587f1c) */
/* WARNING: Removing unreachable block (ram,0x00587f2c) */

void FUN_00587dc4(long param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  short sVar8;
  short sVar9;
  undefined8 uVar10;
  undefined2 *puVar11;
  long lVar12;
  
  puVar11 = *(undefined2 **)(param_2 + 0x18);
  lVar6 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,puVar11 + 2);
  if (lVar6 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_PARAM_SCAN_REQ no appElement",0x131,*puVar11,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x486);
    goto LAB_00587ecc;
  }
  sVar8 = puVar11[4];
  if (((ushort)(sVar8 - 4U) < 0x3ffd) && (sVar9 = puVar11[5], (ushort)(sVar9 - 4U) < 0x3ffd)) {
    puVar7 = *(undefined8 **)(lVar6 + 0x78);
    if (puVar7 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)CsrPmemAlloc(0x20);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      *(undefined8 **)(lVar6 + 0x78) = puVar7;
      sVar8 = puVar11[4];
      sVar9 = puVar11[5];
    }
    uVar1 = *(ushort *)(lVar6 + 0x90);
    *(short *)((long)puVar7 + 2) = sVar8;
    *(short *)((long)puVar7 + 4) = sVar9;
    if ((uVar1 >> 1 & 1) != 0) {
      lVar12 = *(long *)(param_1 + 8);
      lVar6 = *(long *)(lVar12 + 0x78);
      if (lVar6 == 0) {
        CsrStateEventExceptionWithInfo
                  ("No Private scan params",0x131,*puVar11,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                   ,0x479);
        uVar10 = 0;
        goto LAB_00587ebc;
      }
      CsrCmnListIterate(param_1 + 0x48,&LAB_00586edc);
      uVar1 = puVar11[5];
      uVar2 = puVar11[4];
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = (uint)uVar1 / (uint)uVar2;
      }
      uVar5 = 0;
      if (*(ushort *)(lVar6 + 2) != 0) {
        uVar5 = (uint)*(ushort *)(lVar6 + 4) / (uint)*(ushort *)(lVar6 + 2);
      }
      if (uVar5 < uVar4) {
        uVar3 = *(ushort *)(lVar12 + 0x90);
        *(ushort *)(lVar6 + 2) = uVar2;
        *(ushort *)(lVar6 + 4) = uVar1;
        if ((uVar3 & 3) == 2) {
          CsrBtGattStartScanProcedure(param_1);
          return;
        }
      }
    }
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
LAB_00587ebc:
  CsrBtGattStdCfmSend(0xffff8028,*(undefined4 *)(puVar11 + 2),uVar10,0x2e);
LAB_00587ecc:
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}


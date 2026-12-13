// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_005854d4
// address: 0x5854d4
// body: available
// range: 0x5854d4-0x5856f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5856cc to 0x245ee0 CsrBtGattQueueRestoreHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005854d4(long param_1,long param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  uint uVar13;
  long lVar14;
  undefined2 *puVar15;
  long lVar16;
  
  lVar16 = *(long *)(param_2 + 0x18);
  lVar14 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,lVar16 + 4);
  if (lVar14 == 0) {
    CsrStateEventExceptionWithInfo
              ("appElement not found",0x131,0,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x7f8);
  }
  else {
    if (((ushort)(*(ushort *)(lVar16 + 8) - 4) < 0x3ffd) &&
       ((ushort)(*(ushort *)(lVar16 + 10) - 4) < 0x3ffd)) {
      if ((((ushort)(*(ushort *)(lVar16 + 0xc) - 6) < 0xc7b) &&
          (((uVar2 = *(ushort *)(lVar16 + 0xe), *(ushort *)(lVar16 + 0xc) <= uVar2 &&
            (uVar2 < 0xc81)) && (*(ushort *)(lVar16 + 0x1a) < 500)))) &&
         (*(ushort *)(lVar16 + 0x10) < 500)) {
        uVar3 = *(ushort *)(lVar16 + 0x1c);
        if ((ushort)(uVar3 - 10) < 0xc77) {
          uVar4 = *(ushort *)(lVar16 + 0x1e);
          if ((uVar3 <= uVar4) && (uVar4 < 0xc81)) {
            uVar5 = *(ushort *)(lVar16 + 0x12);
            if ((uVar3 <= uVar5 && (uint)uVar5 <= (uint)uVar4) &&
               ((*(ushort *)(lVar16 + 10) <= *(ushort *)(lVar16 + 8) &&
                ((uint)uVar2 * 0x7d <= (uint)uVar5 * 1000)))) {
              uVar13 = 0;
              if (uVar2 != 0) {
                uVar13 = ((uint)uVar5 << 3) / ((uint)uVar2 << 1);
              }
              if (*(ushort *)(lVar16 + 0x10) + 1 < uVar13) {
                if ((((ushort)(*(ushort *)(lVar16 + 0x16) - 0x20) < 0x3fe1) &&
                    (*(ushort *)(lVar16 + 0x16) <= *(ushort *)(lVar16 + 0x18))) &&
                   (*(ushort *)(lVar16 + 0x18) < 0x4001)) {
                  puVar15 = *(undefined2 **)(lVar14 + 0x80);
                  if (puVar15 == (undefined2 *)0x0) {
                    puVar15 = (undefined2 *)CsrPmemAlloc(0x18);
                    *(undefined2 **)(lVar14 + 0x80) = puVar15;
                  }
                  uVar6 = *(undefined2 *)(lVar16 + 10);
                  uVar7 = *(undefined2 *)(lVar16 + 0xc);
                  uVar8 = *(undefined2 *)(lVar16 + 0xe);
                  uVar9 = *(undefined2 *)(lVar16 + 0x10);
                  uVar10 = *(undefined2 *)(lVar16 + 0x12);
                  uVar11 = *(undefined2 *)(lVar16 + 0x14);
                  *puVar15 = *(undefined2 *)(lVar16 + 8);
                  puVar15[1] = uVar6;
                  uVar6 = *(undefined2 *)(lVar16 + 0x16);
                  uVar12 = *(undefined2 *)(lVar16 + 0x18);
                  puVar15[2] = uVar7;
                  puVar15[3] = uVar8;
                  uVar7 = *(undefined2 *)(lVar16 + 0x1a);
                  uVar8 = *(undefined2 *)(lVar16 + 0x1c);
                  puVar15[4] = uVar9;
                  puVar15[5] = uVar10;
                  uVar1 = *(undefined4 *)(lVar16 + 4);
                  puVar15[0xb] = *(undefined2 *)(lVar16 + 0x1e);
                  puVar15[6] = uVar11;
                  puVar15[7] = uVar6;
                  puVar15[8] = uVar12;
                  puVar15[9] = uVar7;
                  puVar15[10] = uVar8;
                  CsrBtGattStdCfmSend(0xffff802a,uVar1,0,0x2e);
                  goto LAB_005856b8;
                }
              }
            }
          }
        }
      }
    }
    CsrBtGattStdCfmSend(0xffff802a,*(undefined4 *)(lVar16 + 4),1,0x2e);
  }
LAB_005856b8:
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}


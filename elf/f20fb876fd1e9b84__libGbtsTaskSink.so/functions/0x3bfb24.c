// 功能：功能未能确认；可见对 CsrBtCmCommonScoConnectPrepare、CsrBtCmCommonScoConnectBuild 的调用。
// rea decompile_all
// name: csrBtHfgSendCmScoConnectReq
// address: 0x3bfb24
// body: available
// range: 0x3bfb24-0x3bfd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void csrBtHfgSendCmScoConnectReq(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  undefined4 uVar10;
  char cVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined1 auStack_c [2];
  undefined2 local_a;
  undefined8 local_8;
  
  lVar6 = param_1[0x13];
  if (((*(uint *)(*param_1 + 0x2a4) >> 6 & 1) == 0) || (0x104 < *(ushort *)(param_1 + 0x16))) {
    if (*(char *)((long)param_1 + 0x114) == '\x02') {
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,2);
      cVar11 = '\x02';
      puVar13 = &DAT_005e08ac;
      do {
        CsrBtCmCommonScoConnectBuild
                  (local_8,auStack_c,*(undefined2 *)(puVar13 + 2),puVar13[-1],*puVar13,
                   *(undefined2 *)(puVar13 + 1),*(undefined2 *)((long)puVar13 + 6),
                   *(undefined1 *)((long)puVar13 + 10));
        bVar9 = cVar11 != '\x01';
        cVar11 = '\x01';
        puVar13 = puVar13 + 4;
      } while (bVar9);
    }
    else {
      uVar10 = 5;
      lVar7 = param_1[0x11];
      uVar2 = *(undefined4 *)((long)param_1 + 0x8c);
      lVar8 = param_1[0x12];
      uVar4 = *(undefined2 *)((long)param_1 + 0x92);
      uVar5 = *(undefined2 *)((long)param_1 + 0x94);
      uVar3 = *(undefined1 *)((long)param_1 + 0x96);
      if (((*(uint *)((long)param_1 + 0x34) >> 9 & 1) != 0) &&
         (uVar10 = 5, (*(uint *)(*param_1 + 0x29c) & 0x800) != 0)) {
        uVar10 = 6;
      }
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,uVar10);
      uVar12 = 1;
      CsrBtCmCommonScoConnectBuild
                (local_8,auStack_c,uVar5,(int)lVar7,uVar2,(short)lVar8,uVar4,uVar3);
      if ((*(uint *)((long)param_1 + 0x34) >> 9 & 1) != 0) {
        uVar12 = ((ulong)*(uint *)(*param_1 + 0x29c) ^ 0x800) >> 0xb & 1;
      }
      do {
        lVar7 = uVar12 * 0x10;
        uVar1 = (int)uVar12 + 1;
        uVar12 = (ulong)uVar1;
        CsrBtCmCommonScoConnectBuild
                  (local_8,auStack_c,*(undefined2 *)(&DAT_005e08d4 + lVar7),
                   *(undefined4 *)(&DAT_005e08c8 + lVar7),*(undefined4 *)(&DAT_005e08cc + lVar7),
                   *(undefined2 *)(&DAT_005e08d0 + lVar7),*(undefined2 *)(&DAT_005e08d2 + lVar7),
                   (&DAT_005e08d6)[lVar7]);
      } while (uVar1 != 5);
    }
  }
  else {
    CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,1);
    CsrBtCmCommonScoConnectBuild(local_8,auStack_c,0x3c7,8000,8000,5,0x60,0);
  }
  CsrBtCmScoConnectReq_struct
            (CSR_BT_HFG_IFACEQUEUE,(char)lVar6,*(undefined1 *)((long)param_1 + 0x99),local_8,local_a
             ,*(undefined4 *)((long)param_1 + 0x24));
  CsrBtCmPutMessageDownstream();
  return;
}


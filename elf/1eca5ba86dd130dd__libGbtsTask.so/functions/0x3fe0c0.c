// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrMblkDestroy 的调用。
// rea decompile_all
// name: CsrBtCmL2caDataReadIndHandler
// address: 0x3fe0c0
// body: available
// range: 0x3fe0c0-0x3fe30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmL2caDataReadIndHandler(long *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  long lVar7;
  
  lVar7 = *param_1;
  lVar4 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromBtConnId);
  if ((lVar4 == 0) || (puVar6 = *(undefined2 **)(lVar4 + 0x18), puVar6 == (undefined2 *)0x0)) {
LAB_003fe1a8:
    CsrMblkDestroy(*(undefined8 *)(lVar7 + 0x10));
    *(undefined8 *)(lVar7 + 0x10) = 0;
    return;
  }
  iVar3 = *(int *)(lVar7 + 0x18);
  if (iVar3 == 0x812) {
LAB_003fe280:
    uVar5 = CsrMblkJoinChain(*(undefined8 *)(lVar7 + 0x10));
    iVar3 = *(int *)(lVar7 + 0x18);
    *(undefined8 *)(puVar6 + 0xc) = uVar5;
    if (iVar3 == 0) {
      *(undefined8 *)(lVar7 + 0x10) = uVar5;
      iVar3 = *(int *)(puVar6 + 2);
      *(undefined4 *)(lVar7 + 0x18) = 0;
      *(undefined8 *)(puVar6 + 0xc) = 0;
      if (iVar3 == 0xf || iVar3 == 0x19) goto LAB_003fe1c4;
LAB_003fe174:
      if (2 < iVar3 - 0x11U) {
        L2CA_DataReadRsp(puVar6[8],*(undefined2 *)(lVar7 + 0x1c));
        CsrMblkDestroy(*(undefined8 *)(lVar7 + 0x10));
        *(undefined8 *)(lVar7 + 0x10) = 0;
        return;
      }
LAB_003fe1c4:
      lVar4 = *param_1;
      if ((puVar6[0x18] != 0) && (*(long *)(puVar6 + 0x10) == 0)) {
        uVar2 = *(ushort *)(lVar4 + 4);
        uVar5 = *(undefined8 *)(lVar4 + 0x10);
        puVar6[0x18] = puVar6[0x18] + -1;
        FUN_003fdf2c(*puVar6,uVar2 | 0x10000,uVar5,puVar6[0x44]);
        *(undefined8 *)(lVar4 + 0x10) = 0;
        if (*(char *)(puVar6 + 0x1d) == '\0') {
          return;
        }
        L2CA_DataReadRsp(*(undefined2 *)(lVar4 + 4),*(undefined2 *)(lVar4 + 0x1c));
        return;
      }
      sVar1 = puVar6[0x14];
      puVar6[0x14] = sVar1 + 1U;
      if (*(char *)(puVar6 + 0x1d) != '\0') {
        if (((ushort)(sVar1 + 1U) < (ushort)puVar6[0x15]) && (puVar6[0x16] == 0)) {
          L2CA_DataReadRsp(*(undefined2 *)(lVar4 + 4),*(undefined2 *)(lVar4 + 0x1c));
        }
        else {
          sVar1 = *(short *)(lVar4 + 0x1c);
          puVar6[0x16] = puVar6[0x16] + 1;
          puVar6[0x17] = sVar1 + puVar6[0x17];
        }
        if ((*(char *)(puVar6 + 0x19) == '\0') &&
           (((ushort)puVar6[0x15] <= (ushort)puVar6[0x14] || (puVar6[0x16] != 0)))) {
          *(undefined1 *)(puVar6 + 0x19) = 1;
          L2CA_BusyReq(*(undefined2 *)(lVar4 + 4));
        }
      }
      CsrMessageQueuePush(puVar6 + 0x10,5,lVar4);
      sVar1 = puVar6[0x18];
      *param_1 = 0;
      if (sVar1 == 0) {
        return;
      }
      CsrBtCmL2caRestoreRxQueue(param_1,puVar6);
      return;
    }
  }
  else {
    if (*(long *)(puVar6 + 0xc) == 0) {
      if (iVar3 != 0) goto LAB_003fe1a8;
      iVar3 = *(int *)(puVar6 + 2);
      if (iVar3 == 0xf || iVar3 == 0x19) goto LAB_003fe1c4;
      goto LAB_003fe174;
    }
    if (iVar3 == 0) goto LAB_003fe280;
    CsrMblkDestroy(*(long *)(puVar6 + 0xc));
    *(undefined8 *)(puVar6 + 0xc) = 0;
    if (*(long *)(lVar7 + 0x10) == 0) goto LAB_003fe138;
    CsrMblkDestroy();
  }
  *(undefined8 *)(lVar7 + 0x10) = 0;
LAB_003fe138:
  L2CA_DataReadRsp(puVar6[8],*(undefined2 *)(lVar7 + 0x1c));
  return;
}


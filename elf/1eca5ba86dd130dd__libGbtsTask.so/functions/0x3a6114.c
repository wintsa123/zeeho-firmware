// 功能：功能未能确认；可见对 CsrBtAvrcpTgLibPasAttribGet、CsrBtAvrcpTgLibPasValueGet 的调用。
// rea decompile_all
// name: FUN_003a6114
// address: 0x3a6114
// body: available
// range: 0x3a6114-0x3a63eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003a6114(long param_1,undefined1 param_2,undefined1 param_3,byte param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  uint uVar14;
  undefined2 local_10;
  
  lVar11 = *(long *)(*(long *)(param_1 + 0xa0) + 0x28);
  uVar2 = *(undefined2 *)(*(long *)(param_1 + 0xa0) + 0x22);
  uVar14 = (uint)param_4;
  sVar4 = CsrBtAvrcpTgLibPasAttribGet(uVar2,lVar11,param_3);
  if (sVar4 == -1) {
    return 0;
  }
  if (param_4 == 0) {
    sVar4 = 1;
    local_10 = 0xe;
    uVar10 = 0;
    iVar7 = 0xe;
  }
  else {
    uVar10 = 0;
    uVar14 = 0;
    puVar12 = param_5;
    do {
      uVar1 = *puVar12;
      puVar12 = puVar12 + 1;
      uVar6 = CsrBtAvrcpTgLibPasValueGet(uVar2,lVar11,param_3,uVar1);
      if ((uVar6 & 0xffff) != 0xffff) {
        uVar6 = uVar14 + *(byte *)(lVar11 + (ulong)((uVar6 & 0xffff) + 1)) + 4;
        if (0x1f2 < uVar6) {
          if (*(char *)(param_1 + 0x100) == '\x16') {
            *(undefined1 *)(param_1 + 0x101) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x100) = 0x16;
            *(undefined1 *)(param_1 + 0x101) = 1;
          }
          iVar7 = uVar14 + 0xe;
          sVar4 = (short)uVar14 + 1;
          CsrBtAvrcpTgUtilContinuingRspReset(param_1,0);
          *(undefined1 *)(param_1 + 0x118) = param_3;
          cVar3 = param_4 - (byte)uVar10;
          *(char *)(param_1 + 0x119) = cVar3;
          uVar9 = CsrMemDup(param_5 + (byte)uVar10,cVar3);
          *(undefined8 *)(param_1 + 0x120) = uVar9;
          local_10 = (undefined2)iVar7;
          uVar14 = uVar10;
          goto LAB_003a620c;
        }
        uVar10 = uVar10 + 1 & 0xff;
        uVar14 = uVar6 & 0xffff;
      }
    } while (puVar12 != param_5 + (ulong)(param_4 - 1) + 1);
    iVar7 = uVar14 + 0xe;
    sVar4 = (short)uVar14 + 1;
    local_10 = (undefined2)iVar7;
    uVar14 = uVar10;
  }
  if (*(char *)(param_1 + 0x100) == '\x16') {
    *(undefined1 *)(param_1 + 0x101) = 3;
  }
LAB_003a620c:
  lVar8 = CsrPmemAlloc(iVar7);
  CsrBtAvrcpDataInsertAvctpHeader(lVar8,param_2,1);
  CsrBtAvrcpDataInsertAvcCommonHeader(lVar8,0xc);
  CsrBtAvrcpDataInsertAvcVendorHeader(lVar8,0x16,*(undefined1 *)(param_1 + 0x101),sVar4);
  *(char *)(lVar8 + 0xd) = (char)uVar10;
  if (uVar14 != 0) {
    uVar10 = 0;
    puVar12 = param_5 + (ulong)(uVar14 - 1) + 1;
    do {
      uVar1 = *param_5;
      param_5 = param_5 + 1;
      uVar5 = CsrBtAvrcpTgLibPasValueGet(uVar2,lVar11,param_3,uVar1);
      uVar13 = (ulong)(uVar5 + 1);
      if (uVar5 != 0xffff) {
        *(undefined1 *)(lVar8 + (int)(uVar10 + 0xe)) = *(undefined1 *)(lVar11 + (ulong)uVar5);
        *(undefined1 *)(lVar8 + (int)(uVar10 + 0xf) + 1) = 0x6a;
        *(undefined1 *)(lVar8 + (int)(uVar10 + 0xf)) = 0;
        *(undefined1 *)(lVar8 + (int)(uVar10 + 0x11)) = *(undefined1 *)(lVar11 + uVar13);
        memcpy((void *)(lVar8 + (int)(uVar10 + 0x12)),(void *)(lVar11 + (ulong)(uVar5 + 2)),
               (ulong)*(byte *)(lVar11 + uVar13));
        uVar10 = (uint)*(byte *)(lVar11 + uVar13) + (uVar10 + 4 & 0xffff) & 0xffff;
      }
    } while (param_5 != puVar12);
  }
  CsrBtAvrcpControlDataSend(param_1,local_10,lVar8);
  return 1;
}


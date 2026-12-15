// 功能：功能未能确认；可见对 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtGetFolderItemsCmdSend
// address: 0x39ccb8
// body: available
// range: 0x39ccb8-0x39ce8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
CsrBtAvrcpCtGetFolderItemsCmdSend
          (long param_1,long param_2,char param_3,ulong param_4,ulong param_5,uint param_6)

{
  int iVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar12 = param_4 & 0xffffffff;
  uVar13 = param_5 & 0xffffffff;
  uVar11 = (ulong)param_6;
  cVar3 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x58,param_2,1000000);
  uVar5 = 0;
  if (cVar3 != '\0') {
    if (param_3 == '\0') {
      uVar10 = 0;
      uVar11 = 0xffffffff;
      lVar7 = CsrPmemAlloc(0x10);
      CsrBtAvrcpDataInsertBrowsingHeader(lVar7,*(undefined1 *)(param_2 + 0x10),0,0x71,10);
      *(undefined1 *)(lVar7 + 6) = 0;
      iVar8 = 0x10;
      bVar4 = 0xff;
    }
    else if ((param_6 == 0xff) || (param_6 == 0xffffffff)) {
      uVar10 = 0;
      lVar7 = CsrPmemAlloc(0x10);
      CsrBtAvrcpDataInsertBrowsingHeader(lVar7,*(undefined1 *)(param_2 + 0x10),0,0x71,10);
      *(char *)(lVar7 + 6) = param_3;
      iVar8 = 0x10;
      bVar4 = 0xff;
      if (param_6 != 0xffffffff) {
        bVar4 = 0;
      }
    }
    else {
      uVar9 = CsrBitCountSparse(param_6);
      uVar10 = (uVar9 & 0x3f) * 4;
      lVar7 = CsrPmemAlloc(uVar10 + 0x10);
      CsrBtAvrcpDataInsertBrowsingHeader(lVar7,*(undefined1 *)(param_2 + 0x10),0,0x71,uVar10 + 10);
      *(char *)(lVar7 + 6) = param_3;
      bVar4 = (byte)uVar9 & 0x3f;
      iVar8 = uVar10 + 0x10;
    }
    *(byte *)(lVar7 + 0xf) = bVar4;
    *(char *)(lVar7 + 10) = (char)uVar12;
    *(char *)(lVar7 + 0xe) = (char)uVar13;
    *(char *)(lVar7 + 9) = (char)(uVar12 >> 8);
    *(char *)(lVar7 + 8) = (char)(uVar12 >> 0x10);
    *(char *)(lVar7 + 7) = (char)(param_4 >> 0x18);
    *(char *)(lVar7 + 0xd) = (char)(param_5 >> 8);
    *(char *)(lVar7 + 0xc) = (char)(uVar13 >> 0x10);
    *(char *)(lVar7 + 0xb) = (char)(uVar13 >> 0x18);
    if (uVar10 != 0) {
      iVar6 = 1;
      uVar9 = 0;
      do {
        iVar1 = uVar9 + 0x10;
        lVar2 = lVar7 + iVar1;
        if ((uVar11 >> ((ulong)(iVar6 - 1) & 0x3f) & 1) != 0) {
          *(char *)(lVar2 + 3) = (char)iVar6;
          uVar9 = uVar9 + 4 & 0xff;
          *(char *)(lVar2 + 2) = (char)((uint)iVar6 >> 8);
          *(char *)(lVar2 + 1) = (char)((uint)iVar6 >> 0x10);
          *(char *)(lVar7 + iVar1) = (char)((uint)iVar6 >> 0x18);
        }
        iVar6 = iVar6 + 1;
      } while (uVar9 < uVar10);
    }
    CsrBtAvrcpBrowsingDataSend(param_1,iVar8,lVar7);
    uVar5 = 1;
  }
  return uVar5;
}


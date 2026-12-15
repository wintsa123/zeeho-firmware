// 功能：功能未能确认；可见对 CsrHciSaveMessage、CsrMblkGetLength 的调用。
// rea decompile_all
// name: CsrHciVendorSpecificCommandReqHandler
// address: 0x50f86c
// body: available
// range: 0x50f86c-0x50fa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50fa10 to 0x23b190 CsrHciSaveMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrHciVendorSpecificCommandReqHandler(char *param_1)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  short sVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  short sVar11;
  
  lVar10 = *(long *)(param_1 + 0x30);
  if (*param_1 == '\0') {
    if ((1 < (byte)(*(char *)(lVar10 + 2) - 2U)) && (*(char *)(lVar10 + 2) != '\x19')) {
      CsrHciSaveMessage();
      return;
    }
  }
  uVar4 = CsrMblkGetLength(*(undefined8 *)(lVar10 + 8));
  uVar8 = (uint)uVar4;
  bVar2 = *(byte *)(lVar10 + 2);
  if (bVar2 < 0x10) {
    sVar5 = CsrTmBlueCoreTransportQuery(DAT_0072e688);
    if (sVar5 == 1) {
      uVar7 = CsrPmemAlloc(uVar4);
      CsrMblkCopyToMemory(*(undefined8 *)(lVar10 + 8),0,uVar8,uVar7);
      FUN_0050eb4c(*(undefined1 *)(lVar10 + 2),uVar7,uVar8);
      goto LAB_0050f9ac;
    }
    bVar2 = *(byte *)(lVar10 + 2);
  }
  if (bVar2 < 0x40) {
    if (uVar4 < 0xff) {
      iVar1 = uVar4 + 4;
      puVar6 = (undefined1 *)CsrPmemAlloc(iVar1);
      *puVar6 = 0;
      puVar6[1] = 0xfc;
      puVar6[2] = (char)uVar4 + '\x01';
      puVar6[3] = *(byte *)(lVar10 + 2) | 0xc0;
      CsrMblkCopyToMemory(*(undefined8 *)(lVar10 + 8),0,uVar8,puVar6 + 4);
      FUN_0050eb4c(5,puVar6,iVar1);
    }
    else {
      bVar3 = true;
      sVar5 = 0;
      do {
        puVar6 = (undefined1 *)CsrPmemAlloc(0x102);
        sVar11 = sVar5 + 0xfe;
        *puVar6 = 0;
        puVar6[1] = 0xfc;
        puVar6[2] = 0xff;
        if (bVar3) {
          sVar11 = 0xfe;
          sVar5 = 0;
          puVar6[3] = *(byte *)(lVar10 + 2) | 0x40;
        }
        else {
          puVar6[3] = *(undefined1 *)(lVar10 + 2);
        }
        bVar3 = false;
        CsrMblkCopyToMemory(*(undefined8 *)(lVar10 + 8),sVar5,uVar8,puVar6 + 4);
        uVar9 = uVar8 - 0xfe;
        FUN_0050eb4c(5,puVar6,uVar8 + 4);
        uVar8 = uVar9 & 0xffff;
        sVar5 = sVar11;
      } while (0xfe < (uVar9 & 0xffff));
      uVar9 = uVar9 & 0xffff;
      puVar6 = (undefined1 *)CsrPmemAlloc(uVar9 + 4);
      puVar6[1] = 0xfc;
      *puVar6 = 0;
      puVar6[2] = (char)uVar9 + '\x01';
      puVar6[3] = *(byte *)(lVar10 + 2) | 0x80;
      CsrMblkCopyToMemory(*(undefined8 *)(lVar10 + 8),sVar11,uVar9,puVar6 + 4);
      FUN_0050eb4c(5,puVar6,uVar9 + 4);
    }
  }
LAB_0050f9ac:
  CsrMblkDestroy(*(undefined8 *)(lVar10 + 8));
  *(undefined8 *)(lVar10 + 8) = 0;
  return;
}


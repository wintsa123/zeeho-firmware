// 功能：功能未能确认；可见对 eglQueryString、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_001a3c94
// address: 0x1a3c94
// body: available
// range: 0x1a3c94-0x1a3d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a3c94(undefined8 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  Data *pDVar5;
  Data *pDVar6;
  Data *local_10;
  QByteArray aQStack_8 [8];
  
  pcVar4 = (char *)eglQueryString(param_1,0x3055);
  QByteArray::QByteArray(aQStack_8,pcVar4,-1);
  QByteArray::split((char)aQStack_8);
  FUN_0012c198(aQStack_8);
  QByteArray::QByteArray(aQStack_8,param_2,-1);
  iVar2 = *(int *)(local_10 + 0xc);
  pDVar5 = (Data *)FUN_0012eb18(local_10 + (long)*(int *)(local_10 + 8) * 8 + 0x10,
                                local_10 + (long)iVar2 * 8 + 0x10,aQStack_8,0);
  FUN_0012c198(aQStack_8);
  cVar3 = FUN_0012b104(local_10);
  if (cVar3 == '\0') {
    iVar1 = *(int *)(local_10 + 8);
    pDVar6 = local_10 + (long)*(int *)(local_10 + 0xc) * 8 + 0x10;
    while (local_10 + (long)iVar1 * 8 + 0x10 != pDVar6) {
      pDVar6 = pDVar6 + -8;
      FUN_0012c198(pDVar6);
    }
    QListData::dispose(local_10);
  }
  return local_10 + (long)iVar2 * 8 + 0x10 != pDVar5;
}


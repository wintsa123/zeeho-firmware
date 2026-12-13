// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHfgSendCmDataReq 的调用。
// rea decompile_all
// name: CsrBtHfgSendAtChldSupport
// address: 0x3bcb80
// body: available
// range: 0x3bcb80-0x3bcdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgSendAtChldSupport(long *param_1)

{
  bool bVar1;
  uint uVar2;
  void *__s;
  long lVar3;
  ushort local_2;
  
  local_2 = 200;
  __s = (void *)CsrPmemAlloc(200);
  memset(__s,0,(ulong)local_2);
  local_2 = 0;
  FUN_003bc550(__s,&local_2,&DAT_005e0660);
  lVar3 = *param_1;
  FUN_003bc550(__s,&local_2,"+CHLD: ");
  FUN_003bc550(__s,&local_2,"(");
  uVar2 = *(uint *)(lVar3 + 0x2a0);
  if ((uVar2 >> 1 & 1) == 0) {
    FUN_003bc550(__s,&local_2,"0");
    uVar2 = *(uint *)(lVar3 + 0x2a0);
    if ((uVar2 >> 2 & 1) == 0) {
      FUN_003bc550(__s,&local_2,&DAT_005e0700);
      FUN_003bc550(__s,&local_2,"1");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
      if ((uVar2 >> 3 & 1) != 0) goto LAB_003bcd74;
    }
    else if ((uVar2 >> 3 & 1) != 0) {
      if ((uVar2 >> 4 & 1) != 0) {
        bVar1 = true;
        if ((uVar2 >> 5 & 1) != 0) goto LAB_003bcd68;
        goto LAB_003bcc88;
      }
      goto LAB_003bcc58;
    }
LAB_003bcc28:
    FUN_003bc550(__s,&local_2,&DAT_005e0700);
LAB_003bcc3c:
    FUN_003bc550(__s,&local_2,&DAT_005e0710);
    uVar2 = *(uint *)(lVar3 + 0x2a0);
    if ((uVar2 >> 4 & 1) == 0) {
LAB_003bcc58:
      FUN_003bc550(__s,&local_2,&DAT_005e0700);
LAB_003bcc6c:
      FUN_003bc550(__s,&local_2,"2");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
    }
    if ((uVar2 >> 5 & 1) == 0) {
LAB_003bcc88:
      FUN_003bc550(__s,&local_2,&DAT_005e0700);
LAB_003bcc9c:
      FUN_003bc550(__s,&local_2,"2x");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
    }
    if ((uVar2 >> 6 & 1) == 0) {
LAB_003bccb8:
      FUN_003bc550(__s,&local_2,&DAT_005e0700);
LAB_003bcccc:
      FUN_003bc550(__s,&local_2,"3");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
    }
    if ((uVar2 >> 7 & 1) != 0) goto LAB_003bcd10;
LAB_003bcce8:
    FUN_003bc550(__s,&local_2,&DAT_005e0700);
  }
  else {
    if ((uVar2 >> 2 & 1) != 0) {
      if ((uVar2 >> 3 & 1) == 0) goto LAB_003bcc3c;
      if ((uVar2 >> 4 & 1) == 0) goto LAB_003bcc6c;
      bVar1 = false;
      if ((uVar2 >> 5 & 1) == 0) goto LAB_003bcc9c;
LAB_003bcd68:
      if ((uVar2 >> 6 & 1) != 0) goto LAB_003bcd84;
      if (bVar1) goto LAB_003bccb8;
      goto LAB_003bcccc;
    }
    FUN_003bc550(__s,&local_2,"1");
    uVar2 = *(uint *)(lVar3 + 0x2a0);
    if ((uVar2 >> 3 & 1) == 0) goto LAB_003bcc28;
LAB_003bcd74:
    if ((uVar2 >> 4 & 1) == 0) goto LAB_003bcc58;
    if ((uVar2 >> 5 & 1) == 0) goto LAB_003bcc88;
    bVar1 = true;
    if ((uVar2 >> 6 & 1) == 0) goto LAB_003bccb8;
LAB_003bcd84:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_003bcd10;
    if (bVar1) goto LAB_003bcce8;
  }
  FUN_003bc550(__s,&local_2,"4");
LAB_003bcd10:
  FUN_003bc550(__s,&local_2,")");
  FUN_003bc550(__s,&local_2,&DAT_005e0660);
  CsrBtHfgSendCmDataReq(param_1,local_2,__s);
  return;
}


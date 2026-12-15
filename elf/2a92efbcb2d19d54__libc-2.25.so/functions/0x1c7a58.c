// 功能：功能未能确认；可见对 strlen、realloc 的调用。
// rea decompile_all
// name: FUN_001c7a58
// address: 0x1c7a58
// body: available
// range: 0x1c7a58-0x1c7b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c7a58(char *param_1,undefined8 *param_2)

{
  wchar_t *__format;
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  wchar_t *__dst;
  undefined1 auStack_100 [128];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  mbstate_t local_10;
  char *local_8;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  __dst = (wchar_t *)0x0;
  sVar5 = strlen(param_1);
  sVar5 = sVar5 + 1;
  puVar3 = auStack_100 + 0x80;
  do {
    if (sVar5 < 2000) {
      lVar1 = -(sVar5 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar2 = puVar3 + lVar1;
      __dst = (wchar_t *)(puVar3 + lVar1);
    }
    else {
      if (sVar5 < 4000 && __dst != (wchar_t *)0x0) {
        __dst = (wchar_t *)0x0;
      }
      __dst = realloc(__dst,sVar5 * 4);
      puVar2 = puVar3;
      if (__dst == (wchar_t *)0x0) {
        iVar4 = fputws_unlocked(L"out of memory\n",(__FILE *)stderr);
        return iVar4;
      }
    }
    local_10.__count = 0;
    local_10.__value.__wch = 0;
    local_8 = param_1;
    sVar6 = mbsrtowcs(__dst,&local_8,sVar5,&local_10);
    puVar3 = puVar2;
    if (sVar5 != sVar6) {
      local_30 = *param_2;
      uStack_28 = param_2[1];
      __format = L"???";
      if (sVar6 != 0xffffffffffffffff) {
        __format = __dst;
      }
      local_20 = param_2[2];
      uStack_18 = param_2[3];
      iVar4 = vfwprintf((__FILE *)stderr,__format,&local_30);
      return iVar4;
    }
  } while( true );
}


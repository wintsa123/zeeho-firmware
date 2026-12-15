// 功能：功能未能确认；可见对 vfprintf、strlen 的调用。
// rea decompile_all
// name: FUN_001c8018
// address: 0x1c8018
// body: available
// range: 0x1c8018-0x1c823b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c8238 to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c8018(int param_1,int param_2,char *param_3,undefined8 *param_4)

{
  long lVar1;
  bool bVar2;
  undefined *__s;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  size_t sVar6;
  size_t sVar7;
  wchar_t *__dst;
  ulong __size;
  wchar_t *__ptr;
  undefined1 auStack_120 [128];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  mbstate_t local_10;
  char *local_8;
  
  if (*(int *)(stderr + 0xc0) < 1) {
    local_30 = *param_4;
    uStack_28 = param_4[1];
    local_20 = param_4[2];
    uStack_18 = param_4[3];
    vfprintf((FILE *)stderr,param_3,&local_30);
  }
  else {
    sVar6 = strlen(param_3);
    sVar6 = sVar6 + 1;
    bVar2 = false;
    puVar4 = auStack_120 + 0x80;
    __ptr = (wchar_t *)0x0;
    while( true ) {
      __size = sVar6 * 4;
      if ((__size < 0x8001) || (iVar5 = __libc_alloca_cutoff(__size), iVar5 != 0)) {
        lVar1 = -(__size + 0x1e & 0xfffffffffffffff0);
        puVar3 = puVar4 + lVar1;
        __dst = (wchar_t *)(puVar4 + lVar1);
      }
      else {
        if (!bVar2) {
          __ptr = (wchar_t *)0x0;
        }
        __dst = realloc(__ptr,__size);
        if (__dst == (wchar_t *)0x0) {
          free(__ptr);
          iVar5 = fputws_unlocked(L"out of memory\n",(__FILE *)stderr);
          return iVar5;
        }
        bVar2 = true;
        puVar3 = puVar4;
      }
      local_10.__count = 0;
      local_10.__value.__wch = 0;
      local_8 = param_3;
      sVar7 = mbsrtowcs(__dst,&local_8,sVar6,&local_10);
      __s = stderr;
      if (sVar6 != sVar7) break;
      if (0x1ffffffffffffffe < sVar6) goto LAB_001c81b0;
      sVar6 = sVar6 << 1;
      puVar4 = puVar3;
      __ptr = __dst;
    }
    if (sVar7 != 0xffffffffffffffff) {
      local_30 = *param_4;
      uStack_28 = param_4[1];
      local_20 = param_4[2];
      uStack_18 = param_4[3];
      vfwprintf((__FILE *)stderr,__dst,&local_30);
      if (bVar2) {
        free(__dst);
      }
      goto LAB_001c814c;
    }
LAB_001c81b0:
    if (bVar2) {
      free(__dst);
    }
    local_30 = *param_4;
    uStack_28 = param_4[1];
    local_20 = param_4[2];
    uStack_18 = param_4[3];
    vfwprintf((__FILE *)__s,L"???",&local_30);
  }
LAB_001c814c:
  error_message_count = error_message_count + 1;
  if (param_2 != 0) {
    FUN_001c7fe0(param_2);
  }
  FUN_0015f0b8(0,"\n");
  iVar5 = fflush((FILE *)stderr);
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(param_1);
  }
  return iVar5;
}


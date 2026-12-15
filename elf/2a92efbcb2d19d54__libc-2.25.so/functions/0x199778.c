// 功能：功能未能确认；可见对 __nss_lookup_function、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00199778
// address: 0x199778
// body: available
// range: 0x199778-0x199a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00199778(undefined8 param_1,char *param_2,int param_3,long *param_4,long *param_5,
                undefined8 *param_6,long param_7)

{
  long lVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  char *__s1;
  long lVar8;
  long lVar9;
  int *__ptr;
  undefined8 *puVar10;
  undefined1 auStack_430 [16];
  int local_420;
  undefined8 *local_418;
  undefined1 *local_410;
  undefined8 local_408;
  undefined1 auStack_400 [1024];
  
  __ptr = (int *)*param_6;
  pcVar6 = (code *)__nss_lookup_function(param_1,"getgrent_r");
  if (pcVar6 == (code *)0x0) {
    return -1;
  }
  pcVar7 = (code *)__nss_lookup_function(param_1,"setgrent");
  if (pcVar7 != (code *)0x0) {
    _dl_mcount_wrapper_check();
    iVar4 = (*pcVar7)();
    if (iVar4 != 1) {
      return iVar4;
    }
  }
  pcVar7 = (code *)__nss_lookup_function(param_1,"endgrent");
  lVar1 = tpidr_el0;
  puVar2 = PTR_00246e40;
  local_410 = auStack_400;
  local_408 = 0x400;
LAB_00199868:
  do {
    _dl_mcount_wrapper_check(pcVar6);
    iVar5 = (*pcVar6)(auStack_430,local_410,local_408,puVar2 + lVar1);
    iVar4 = local_420;
    if (iVar5 != -2) {
      if (iVar5 != 1) goto LAB_00199924;
      if (local_420 != param_3) {
        __s1 = (char *)*local_418;
        puVar10 = local_418;
        while (__s1 != (char *)0x0) {
          iVar5 = strcmp(__s1,param_2);
          if (iVar5 == 0) {
            lVar9 = *param_4;
            if (lVar9 < 1) {
              if (lVar9 == 0) goto LAB_001998fc;
            }
            else if (iVar4 != *__ptr) {
              lVar8 = 0;
              goto LAB_001998f0;
            }
            break;
          }
          puVar10 = puVar10 + 1;
          __s1 = (char *)*puVar10;
        }
      }
      goto LAB_00199868;
    }
    if (*(int *)(puVar2 + lVar1) != 0x22) goto LAB_00199924;
    cVar3 = __libc_scratch_buffer_grow(&local_410);
    iVar4 = -2;
    if (cVar3 == '\0') {
LAB_00199928:
      if (local_410 != auStack_400) {
        free(local_410);
      }
      if (pcVar7 == (code *)0x0) {
        return iVar4;
      }
      _dl_mcount_wrapper_check(pcVar7);
      (*pcVar7)();
      return iVar4;
    }
  } while( true );
  while (iVar4 != __ptr[lVar8]) {
LAB_001998f0:
    lVar8 = lVar8 + 1;
    if (lVar8 == lVar9) goto LAB_001998fc;
  }
  goto LAB_00199868;
LAB_001998fc:
  if (lVar9 == *param_5) {
    if (param_7 < 1) {
      lVar8 = lVar9 << 1;
    }
    else {
      if (lVar9 == param_7) goto LAB_00199924;
      lVar8 = lVar9 * 2;
      if (param_7 < lVar9 * 2) {
        lVar8 = param_7;
      }
    }
    __ptr = realloc(__ptr,lVar8 << 2);
    if (__ptr == (int *)0x0) {
LAB_00199924:
      iVar4 = 1;
      goto LAB_00199928;
    }
    *param_6 = __ptr;
    *param_5 = lVar8;
    lVar9 = *param_4;
    iVar4 = local_420;
  }
  __ptr[lVar9] = iVar4;
  *param_4 = lVar9 + 1;
  goto LAB_00199868;
}


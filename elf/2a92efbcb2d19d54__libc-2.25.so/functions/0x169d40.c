// 功能：功能未能确认；可见对 calloc、strnlen 的调用。
// rea decompile_all
// name: fmemopen
// address: 0x169d40
// body: available
// range: 0x169d40-0x169f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *__ptr;
  FILE *pFVar3;
  undefined1 *puVar4;
  size_t sVar5;
  char cVar6;
  _IO_cookie_io_functions_t local_40;
  code *local_20;
  code *pcStack_18;
  undefined1 *local_10;
  code *pcStack_8;
  
  __ptr = calloc(0x28,1);
  if (__ptr == (undefined8 *)0x0) {
    return (FILE *)0x0;
  }
  *(uint *)(__ptr + 1) = (uint)(__s == (void *)0x0);
  if (__s == (void *)0x0) {
    puVar4 = malloc(__len);
    *__ptr = puVar4;
    if (puVar4 == (undefined1 *)0x0) goto LAB_00169ec0;
    cVar6 = *__modes;
    *puVar4 = 0;
    __ptr[2] = __len;
    if (cVar6 != 'r') goto LAB_00169e54;
LAB_00169db8:
    *(undefined4 *)((long)__ptr + 0xc) = 0;
    __ptr[4] = __len;
LAB_00169dc0:
    __ptr[3] = 0;
  }
  else {
    if ((ulong)-(long)__s < __len) {
      free(__ptr);
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x16;
      return (FILE *)0x0;
    }
    cVar6 = *__modes;
    *__ptr = __s;
    if (cVar6 == 'w') {
      if (__modes[1] == '+') {
        *(undefined1 *)__s = 0;
        cVar6 = *__modes;
        goto LAB_00169da4;
      }
      __ptr[2] = __len;
      cVar6 = 'w';
    }
    else {
LAB_00169da4:
      if (cVar6 != 'a') {
        __ptr[2] = __len;
        if (cVar6 == 'r') goto LAB_00169db8;
        *(undefined4 *)((long)__ptr + 0xc) = 0;
        goto LAB_00169dc0;
      }
      sVar5 = strnlen(__s,__len);
      __ptr[2] = __len;
      __ptr[4] = sVar5;
      cVar6 = 'a';
    }
LAB_00169e54:
    *(uint *)((long)__ptr + 0xc) = (uint)(cVar6 == 'a');
    if (cVar6 != 'a') goto LAB_00169dc0;
    __ptr[3] = __ptr[4];
  }
  local_20 = FUN_00169cc8;
  pcStack_18 = FUN_00169bc0;
  local_10 = &LAB_00169b08;
  pcStack_8 = FUN_00169b88;
  local_40.read = FUN_00169cc8;
  local_40.write = FUN_00169bc0;
  local_40.seek = &LAB_00169b08;
  local_40.close = FUN_00169b88;
  pFVar3 = fopencookie(__ptr,__modes,&local_40);
  if (pFVar3 != (FILE *)0x0) {
    return pFVar3;
  }
  if (*(int *)(__ptr + 1) != 0) {
    free((void *)*__ptr);
  }
LAB_00169ec0:
  free(__ptr);
  return (FILE *)0x0;
}


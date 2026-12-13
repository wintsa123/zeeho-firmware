// 功能：功能未能确认；可见对 fopen、strlen 的调用。
// rea decompile_all
// name: FUN_00106644
// address: 0x106644
// body: available
// range: 0x106644-0x106647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106644(char *param_1,long param_2)

{
  size_t sVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  FILE *__stream;
  size_t __n;
  __ssize_t _Var6;
  ushort **ppuVar7;
  void *pvVar8;
  void *__ptr;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  char *pcStack_10;
  size_t sStack_8;
  
  if (*param_1 == '\0') {
    return 0xffffffff;
  }
  __stream = fopen("/etc/netgroup","rce");
  if (__stream != (FILE *)0x0) {
    pcStack_10 = (char *)0x0;
    sStack_8 = 0;
    __n = strlen(param_1);
    uVar4 = __stream->_flags;
    *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x20);
    uVar4 = uVar4 | 0x8000;
    __stream->_flags = uVar4;
LAB_001066c8:
    do {
      uVar10 = uVar4 & 0x10;
      if ((uVar4 >> 4 & 1) != 0) goto LAB_00106914;
      _Var6 = __getdelim(&pcStack_10,&sStack_8,10,__stream);
      pcVar12 = pcStack_10;
      if (_Var6 < 0) goto LAB_00106914;
      if ((((long)__n < _Var6) && (iVar5 = strncmp(pcStack_10,param_1,__n), iVar5 == 0)) &&
         (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[(byte)pcVar12[__n]] >> 0xd & 1) != 0)) {
        lVar11 = *(long *)(param_2 + 0x30);
        __ptr = *(void **)(param_2 + 0x20);
        lVar13 = _Var6 * 2 - __n;
        if (lVar13 < 0x200) {
          lVar13 = 0x200;
        }
        sVar1 = lVar13 + *(long *)(param_2 + 0x28);
        *(size_t *)(param_2 + 0x28) = sVar1;
        pvVar8 = realloc(__ptr,sVar1);
        *(void **)(param_2 + 0x20) = pvVar8;
        if (pvVar8 == (void *)0x0) {
LAB_00106880:
          free(__ptr);
          uVar9 = 0xffffffff;
          free(pcStack_10);
          fclose(__stream);
          goto LAB_00106898;
        }
        pvVar8 = (void *)((long)pvVar8 + (lVar11 - (long)__ptr));
        *(void **)(param_2 + 0x30) = pvVar8;
        memcpy(pvVar8,pcStack_10 + __n + 1,_Var6 - __n);
        *(size_t *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + ((_Var6 - __n) - 1);
        if ((_Var6 == 1) || (pcVar12 = pcStack_10 + _Var6, pcVar12[-1] != '\n')) goto LAB_00106930;
        uVar10 = 1;
      }
      else if ((_Var6 < 2) || (pcVar12 = pcStack_10 + _Var6, pcVar12[-1] != '\n')) {
LAB_00106844:
        uVar4 = __stream->_flags;
        goto LAB_001066c8;
      }
      cVar2 = pcVar12[-2];
      while (cVar2 == '\\') {
        if (uVar10 == 0) {
          _Var6 = __getdelim(&pcStack_10,&sStack_8,10,__stream);
          if (((_Var6 < 1) || (_Var6 == 1)) || (pcStack_10[_Var6 + -1] != '\n')) goto LAB_00106844;
        }
        else {
          *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + -2;
          _Var6 = __getdelim(&pcStack_10,&sStack_8,10,__stream);
          lVar13 = _Var6 + 3;
          if (_Var6 < 1) goto LAB_00106930;
          __ptr = *(void **)(param_2 + 0x20);
          if (_Var6 < 0x1fd) {
            lVar13 = 0x200;
          }
          sVar1 = *(long *)(param_2 + 0x28) + lVar13;
          *(size_t *)(param_2 + 0x28) = sVar1;
          lVar13 = *(long *)(param_2 + 0x30) - (long)__ptr;
          pvVar8 = realloc(__ptr,sVar1);
          *(void **)(param_2 + 0x20) = pvVar8;
          if (pvVar8 == (void *)0x0) goto LAB_00106880;
          *(long *)(param_2 + 0x30) = (long)pvVar8 + lVar13 + 1;
          *(undefined1 *)((long)pvVar8 + lVar13) = 0x20;
          memcpy(*(void **)(param_2 + 0x30),pcStack_10,_Var6 + 1);
          *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + _Var6;
          if ((_Var6 == 1) || (pcStack_10[_Var6 + -1] != '\n')) goto LAB_00106930;
        }
        cVar2 = pcStack_10[_Var6 + -2];
      }
      if (uVar10 != 0) {
LAB_00106930:
        *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x20);
        *(undefined4 *)(param_2 + 0x38) = 1;
        free(pcStack_10);
        fclose(__stream);
        return 1;
      }
      uVar4 = __stream->_flags;
    } while( true );
  }
  puVar3 = PTR_00119fa8;
  lVar13 = tpidr_el0;
  uVar9 = 0xfffffffe;
  if (*(int *)(puVar3 + lVar13) != 0xb) {
    return 0xffffffff;
  }
LAB_001068bc:
  return uVar9;
LAB_00106914:
  uVar9 = 0;
  free(pcStack_10);
  fclose(__stream);
LAB_00106898:
  free(*(void **)(param_2 + 0x20));
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  goto LAB_001068bc;
}


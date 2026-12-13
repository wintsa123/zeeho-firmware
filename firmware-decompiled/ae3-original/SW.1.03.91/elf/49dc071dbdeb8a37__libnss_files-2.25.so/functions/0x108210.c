// 功能：功能未能确认；可见对 fopen、fgetpos 的调用。
// rea decompile_all
// name: _nss_files_initgroups_dyn
// address: 0x108210
// body: available
// range: 0x108210-0x108537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x119fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nss_files_initgroups_dyn
              (char *param_1,int param_2,long *param_3,long *param_4,undefined8 *param_5,
              long param_6,int *param_7)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  FILE *__stream;
  __ssize_t _Var7;
  char *__s1;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  size_t sVar11;
  undefined1 *__ptr;
  undefined8 *puVar12;
  size_t __size;
  undefined1 auStack_4f0 [1040];
  void *local_78;
  char *local_40;
  size_t sStack_38;
  fpos_t fStack_30;
  undefined1 auStack_20 [16];
  int local_10;
  undefined8 *local_8;
  
  __stream = fopen("/etc/group","rce");
  if (__stream == (FILE *)0x0) {
    puVar1 = PTR_00119fa8;
    lVar8 = tpidr_el0;
    iVar6 = *(int *)(puVar1 + lVar8);
    *param_7 = iVar6;
    iVar6 = (iVar6 != 0xc) - 2;
  }
  else {
    puVar4 = auStack_4f0;
    local_78 = (void *)*param_5;
    __stream->_flags = __stream->_flags | 0x8000;
    bVar3 = false;
    bVar2 = false;
    local_40 = (char *)0x0;
    sStack_38 = 0;
    sVar11 = 0x400;
    __ptr = auStack_4f0;
LAB_001082a0:
    fgetpos(__stream,&fStack_30);
    _Var7 = __getdelim(&local_40,&sStack_38,10,__stream);
    if (-1 < _Var7) {
      iVar5 = _nss_files_parse_grent(local_40,auStack_20,__ptr,sVar11,param_7);
      iVar6 = local_10;
      if (iVar5 == -1) {
        __size = sVar11 * 2;
        if (bVar2) {
          puVar9 = __ptr;
LAB_001083b4:
          puVar9 = realloc(puVar9,__size);
          if (puVar9 == (undefined1 *)0x0) {
LAB_00108458:
            iVar6 = -2;
            *param_7 = 0xc;
            bVar3 = true;
            goto LAB_0010846c;
          }
          bVar2 = true;
        }
        else {
          if ((0x8000 < sVar11 * 3) && (iVar6 = __libc_alloca_cutoff(), iVar6 == 0)) {
            puVar9 = (undefined1 *)0x0;
            goto LAB_001083b4;
          }
          lVar8 = -(__size + 0x10);
          puVar9 = puVar4 + lVar8;
          sVar11 = sVar11 * 3;
          if (__ptr != puVar4 + __size + lVar8) {
            sVar11 = __size;
          }
          puVar4 = puVar4 + lVar8;
          __size = sVar11;
        }
        fsetpos(__stream,&fStack_30);
        sVar11 = __size;
        __ptr = puVar9;
      }
      else if (0 < iVar5) {
        if (local_10 != param_2) {
          __s1 = (char *)*local_8;
          puVar12 = local_8;
          while( true ) {
            if (__s1 == (char *)0x0) break;
            iVar5 = strcmp(__s1,param_1);
            if (iVar5 == 0) {
              lVar8 = *param_3;
              if (lVar8 == *param_4) {
                if (param_6 < 1) {
                  lVar10 = lVar8 << 1;
                }
                else {
                  if (lVar8 == param_6) {
                    iVar6 = 1;
                    goto LAB_0010846c;
                  }
                  lVar10 = lVar8 * 2;
                  if (param_6 < lVar8 * 2) {
                    lVar10 = param_6;
                  }
                }
                local_78 = realloc(local_78,lVar10 << 2);
                if (local_78 == (void *)0x0) goto LAB_00108458;
                *param_5 = local_78;
                *param_4 = lVar10;
                lVar8 = *param_3;
                *(int *)((long)local_78 + lVar8 * 4) = local_10;
                bVar3 = true;
                *param_3 = lVar8 + 1;
              }
              else {
                *(int *)((long)local_78 + lVar8 * 4) = iVar6;
                bVar3 = true;
                *param_3 = lVar8 + 1;
              }
              break;
            }
            puVar12 = puVar12 + 1;
            __s1 = (char *)*puVar12;
          }
        }
      }
      goto LAB_001082a0;
    }
    iVar6 = 1;
    if (((uint)__stream->_flags >> 4 & 1) == 0) {
      puVar1 = PTR_00119fa8;
      lVar8 = tpidr_el0;
      bVar3 = true;
      iVar5 = *(int *)(puVar1 + lVar8);
      *param_7 = iVar5;
      iVar6 = -2;
      if (iVar5 != 0xc) {
        iVar6 = -1;
      }
    }
LAB_0010846c:
    if (bVar2) {
      free(__ptr);
    }
    free(local_40);
    fclose(__stream);
    if (!bVar3) {
      iVar6 = 0;
    }
  }
  return iVar6;
}


// 功能：功能未能确认；可见对 __underflow、memchr 的调用。
// rea decompile_all
// name: getdelim
// address: 0x160ae0
// body: available
// range: 0x160ae0-0x160db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__ssize_t getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  _IO_lock_t *p_Var7;
  char *pcVar8;
  char *__ptr;
  void *pvVar9;
  uint uVar10;
  size_t __size;
  size_t __n_00;
  long lVar11;
  long lVar12;
  
  if (__lineptr == (char **)0x0 || __n == (size_t *)0x0) {
    puVar4 = PTR_00246e40;
    lVar11 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar11) = 0x16;
    return -1;
  }
  uVar10 = __stream->_flags;
  if ((uVar10 >> 0xf & 1) == 0) {
    piVar6 = __stream->_lock;
    lVar11 = tpidr_el0;
    if (*(long *)(piVar6 + 2) == lVar11 + -0x6f0) {
      piVar6[1] = piVar6[1] + 1;
      if ((uVar10 >> 5 & 1) != 0) {
        lVar11 = -1;
        goto LAB_00160c8c;
      }
      goto LAB_00160b78;
    }
    do {
      iVar5 = *piVar6;
      if (iVar5 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 != 0) {
      FUN_001d5870();
    }
    p_Var7 = __stream->_lock;
    uVar10 = __stream->_flags;
    *(long *)((long)p_Var7 + 8) = lVar11 + -0x6f0;
    *(int *)((long)p_Var7 + 4) = *(int *)((long)p_Var7 + 4) + 1;
    if ((uVar10 >> 5 & 1) == 0) goto LAB_00160b78;
    lVar11 = -1;
  }
  else {
    if ((uVar10 >> 5 & 1) != 0) {
      return -1;
    }
LAB_00160b78:
    if ((*__lineptr == (char *)0x0) || (*__n == 0)) {
      *__n = 0x78;
      pcVar8 = malloc(0x78);
      *__lineptr = pcVar8;
      if (pcVar8 == (char *)0x0) {
        lVar11 = -1;
        uVar10 = __stream->_flags;
        goto LAB_00160c84;
      }
    }
    pcVar8 = __stream->_IO_read_ptr;
    __n_00 = (long)__stream->_IO_read_end - (long)pcVar8;
    if ((long)__n_00 < 1) {
      iVar5 = __underflow(__stream);
      if (iVar5 == -1) {
LAB_00160d80:
        lVar11 = -1;
        uVar10 = __stream->_flags;
        goto LAB_00160c84;
      }
      pcVar8 = __stream->_IO_read_ptr;
      __n_00 = (long)__stream->_IO_read_end - (long)pcVar8;
    }
    lVar12 = 0;
    while( true ) {
      pvVar9 = memchr(pcVar8,__delimiter,__n_00);
      if (pvVar9 != (void *)0x0) {
        __n_00 = (long)pvVar9 + (1 - (long)pcVar8);
      }
      if (0x7fffffffffffffff - lVar12 <= (long)__n_00) {
        puVar4 = PTR_00246e40;
        lVar12 = tpidr_el0;
        uVar10 = __stream->_flags;
        lVar11 = -1;
        *(undefined4 *)(puVar4 + lVar12) = 0x4b;
        goto LAB_00160c84;
      }
      lVar11 = __n_00 + lVar12;
      uVar1 = lVar11 + 1;
      __ptr = *__lineptr;
      if (*__n < uVar1) {
        __size = *__n << 1;
        if (__size < uVar1) {
          __size = uVar1;
        }
        __ptr = realloc(__ptr,__size);
        if (__ptr == (char *)0x0) goto LAB_00160d80;
        *__lineptr = __ptr;
        pcVar8 = __stream->_IO_read_ptr;
        *__n = __size;
      }
      memcpy(__ptr + lVar12,pcVar8,__n_00);
      __stream->_IO_read_ptr = __stream->_IO_read_ptr + __n_00;
                    /* try { // try from 00160c1c to 00160d93 has its CatchHandler @ 00160db4 */
      if ((pvVar9 != (void *)0x0) || (iVar5 = __underflow(__stream), iVar5 == -1)) break;
      pcVar8 = __stream->_IO_read_ptr;
      __n_00 = (long)__stream->_IO_read_end - (long)pcVar8;
      lVar12 = lVar11;
    }
    (*__lineptr)[lVar11] = '\0';
    uVar10 = __stream->_flags;
  }
LAB_00160c84:
  if ((uVar10 >> 0xf & 1) != 0) {
    return lVar11;
  }
  piVar6 = __stream->_lock;
LAB_00160c8c:
  iVar5 = piVar6[1];
  piVar6[1] = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    piVar6[2] = 0;
    piVar6[3] = 0;
    do {
      iVar5 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar5) {
      CallSupervisor(0);
      return lVar11;
    }
  }
  return lVar11;
}


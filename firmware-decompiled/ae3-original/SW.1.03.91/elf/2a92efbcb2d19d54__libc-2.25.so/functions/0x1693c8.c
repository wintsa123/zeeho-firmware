// 功能：功能未能确认；可见对 builtin_strncpy、__lxstat64 的调用。
// rea decompile_all
// name: freopen64
// address: 0x1693c8
// body: available
// range: 0x1693c8-0x1695ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * freopen64(char *__filename,char *__modes,FILE *__stream)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  FILE *pFVar7;
  char *__filename_00;
  undefined1 *puVar8;
  char *__ptr;
  undefined1 auStack_80 [128];
  
  if (((uint)__stream->_flags >> 0xd & 1) == 0) {
    pFVar7 = (FILE *)0x0;
  }
  else {
    if (((uint)__stream->_flags >> 0xf & 1) == 0) {
      piVar5 = __stream->_lock;
      lVar6 = tpidr_el0;
      if (*(long *)(piVar5 + 2) != lVar6 + -0x6f0) {
        do {
          iVar1 = *piVar5;
          if (iVar1 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar3) {
            *piVar5 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 != 0) {
          FUN_001d5870();
        }
        piVar5 = __stream->_lock;
        *(long *)(piVar5 + 2) = lVar6 + -0x6f0;
      }
      piVar5[1] = piVar5[1] + 1;
    }
    iVar1 = __stream->_fileno;
    if ((__filename == (char *)0x0 && iVar1 < 0) == (__filename != (char *)0x0)) {
      __filename_00 = malloc(0x1e);
      __ptr = __filename_00;
      if (__filename_00 != (char *)0x0) {
        builtin_strncpy(__filename_00,"/proc/self/fd/",0xf);
        puVar8 = (undefined1 *)FUN_001425e0((long)iVar1,__filename_00 + 0xe,10,0);
        *puVar8 = 0;
        iVar4 = __lxstat64(0,__filename_00,(stat *)auStack_80);
        if (iVar4 < 0) {
          __ptr = (char *)0x0;
          free(__filename_00);
        }
      }
    }
    else {
      __ptr = __filename;
    }
    __stream->_flags2 = __stream->_flags2 | 0x20;
                    /* try { // try from 00169464 to 001695eb has its CatchHandler @ 001695f0 */
    _IO_file_close_it(__stream);
    *(undefined **)(__stream + 1) = &_IO_file_jumps;
    if (__stream->__pad2 != (void *)0x0) {
      *(undefined1 **)((long)__stream->__pad2 + 0x130) = _IO_wfile_jumps;
    }
    lVar6 = _IO_file_fopen(__stream,__ptr,__modes,0);
    __stream->_flags2 = __stream->_flags2 & 0xffffffdf;
    if ((lVar6 == 0) || (pFVar7 = (FILE *)FUN_0015fd50(), pFVar7 == (FILE *)0x0)) {
      if (iVar1 != -1) {
        close(iVar1);
      }
      pFVar7 = (FILE *)0x0;
    }
    else {
      pFVar7->_mode = 0;
      if (iVar1 != -1) {
        dup3(pFVar7->_fileno,iVar1,(pFVar7->_flags2 & 0x40U) << 0xd);
        close(pFVar7->_fileno);
        pFVar7->_fileno = iVar1;
      }
    }
    if (__filename == (char *)0x0) {
      free(__ptr);
    }
    if (((uint)__stream->_flags >> 0xf & 1) == 0) {
      piVar5 = __stream->_lock;
      iVar1 = piVar5[1];
      piVar5[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        piVar5[2] = 0;
        piVar5[3] = 0;
        do {
          iVar1 = *piVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar3) {
            *piVar5 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (1 < iVar1) {
          CallSupervisor(0);
        }
      }
    }
  }
  return pFVar7;
}


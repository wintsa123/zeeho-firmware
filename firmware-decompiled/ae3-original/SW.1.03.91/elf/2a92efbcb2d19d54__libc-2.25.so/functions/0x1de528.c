// 功能：功能未能确认；可见对 __lxstat64、fopen64 的调用。
// rea decompile_all
// name: FUN_001de528
// address: 0x1de528
// body: available
// range: 0x1de528-0x1de723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FILE * FUN_001de528(char *param_1,__mode_t param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  FILE *__stream;
  undefined1 auStack_80 [16];
  uint local_70;
  uint local_6c;
  __mode_t local_68;
  
  iVar2 = __lxstat64(0,param_1,(stat *)auStack_80);
  if (iVar2 == 0) {
    if ((local_70 & 0xf000) == 0x8000) {
      __stream = fopen64(param_1,"rce");
      if (__stream != (FILE *)0x0) {
        iVar2 = fileno(__stream);
        iVar2 = __fxstat(0,iVar2,(stat *)auStack_80);
        if (iVar2 < 0) {
          lVar3 = dcgettext(&_libc_intl_domainname,"fstat failed",5);
        }
        else if (local_68 == 0 || local_68 == param_2) {
          if ((local_70 & 0x12) == 0) {
            if (local_6c < 2) goto LAB_001de604;
            lVar3 = dcgettext(&_libc_intl_domainname,"hard linked somewhere",5);
          }
          else {
            lVar3 = dcgettext(&_libc_intl_domainname,"writeable by other than owner",5);
          }
        }
        else {
          lVar3 = dcgettext(&_libc_intl_domainname,"bad owner",5);
        }
        if (lVar3 != 0) {
          __rcmd_errstr = lVar3;
          fclose(__stream);
          return (FILE *)0x0;
        }
LAB_001de604:
        __stream->_flags = __stream->_flags | 0x8000;
        return __stream;
      }
      lVar3 = dcgettext(&_libc_intl_domainname,"cannot open",5);
      if (lVar3 != 0) {
        __rcmd_errstr = lVar3;
        return (FILE *)0x0;
      }
      goto LAB_001de640;
    }
    lVar3 = dcgettext(&_libc_intl_domainname,"not regular file",5);
  }
  else {
    lVar3 = dcgettext(&_libc_intl_domainname,"lstat failed",5);
  }
  if (lVar3 != 0) {
    __rcmd_errstr = lVar3;
    return (FILE *)0x0;
  }
LAB_001de640:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x1de64c);
  (*pcVar1)();
}


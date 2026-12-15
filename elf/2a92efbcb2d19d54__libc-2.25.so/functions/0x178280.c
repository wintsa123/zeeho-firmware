// 功能：功能未能确认；可见对 dcgettext、strlen 的调用。
// rea decompile_all
// name: strerror_r
// address: 0x178280
// body: available
// range: 0x178280-0x178423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strerror_r(int __errnum,char *__buf,size_t __buflen)

{
  size_t sVar1;
  undefined1 *__n;
  char *pcVar2;
  ulong uVar3;
  void *__src;
  void *pvVar4;
  size_t sVar5;
  void *pvVar6;
  undefined1 local_4;
  undefined1 auStack_3 [3];
  
  if (__errnum < 0) {
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"Unknown error ",5);
    sVar5 = strlen(pcVar2);
    local_4 = 0;
    __src = (void *)FUN_00142510((long)-__errnum,&local_4,10,0);
    sVar1 = sVar5;
    if (__buflen < sVar5) {
      sVar1 = __buflen;
    }
    pvVar6 = memcpy(__buf,pcVar2,sVar1);
    if (__buflen <= sVar5) goto LAB_00178350;
    pvVar4 = (void *)((long)pvVar6 + sVar1 + 1);
    uVar3 = sVar5 + 1;
    *(undefined1 *)((long)pvVar6 + sVar1) = 0x2d;
  }
  else {
    if ((__errnum < 0x87) && ((&sys_errlist)[__errnum] != (undefined *)0x0)) {
      pcVar2 = (char *)dcgettext(&_libc_intl_domainname,(&sys_errlist)[__errnum],5);
      return pcVar2;
    }
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"Unknown error ",5);
    uVar3 = strlen(pcVar2);
    local_4 = 0;
    __src = (void *)FUN_00142510((long)__errnum,&local_4,10,0);
    sVar1 = __buflen;
    if (uVar3 < __buflen) {
      sVar1 = uVar3;
    }
    pvVar4 = memcpy(__buf,pcVar2,sVar1);
    pvVar4 = (void *)((long)pvVar4 + sVar1);
  }
  if (uVar3 < __buflen) {
    __n = (undefined1 *)(__buflen - uVar3);
    if (auStack_3 + -(long)__src < (undefined1 *)(__buflen - uVar3)) {
      __n = auStack_3 + -(long)__src;
    }
    memcpy(pvVar4,__src,(size_t)__n);
  }
LAB_00178350:
  if (__buflen != 0) {
    __buf[__buflen - 1] = '\0';
  }
  return __buf;
}


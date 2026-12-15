// 功能：功能未能确认；可见对 fprintf、free 的调用。
// rea decompile_all
// name: putpwent
// address: 0x19bee0
// body: available
// range: 0x19bee0-0x19c06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int putpwent(passwd *__p,FILE *__f)

{
  char *pcVar1;
  char *pcVar2;
  char *param2;
  char *pcVar3;
  long lVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  char *param4;
  void *local_8;
  
  if (__p == (passwd *)0x0 || __f == (FILE *)0x0) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar4) = 0x16;
    return -1;
  }
  if ((((__p->pw_name == (char *)0x0) || (cVar6 = FUN_001e9b20(), cVar6 == '\0')) ||
      (cVar6 = FUN_001e9b20(__p->pw_passwd), cVar6 == '\0')) ||
     ((cVar6 = FUN_001e9b20(__p->pw_dir), cVar6 == '\0' ||
      (cVar6 = FUN_001e9b20(__p->pw_shell), cVar6 == '\0')))) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar4) = 0x16;
    return -1;
  }
  param4 = (char *)FUN_001e9bc8(__p->pw_gecos,&local_8);
  if (param4 == (char *)0x0) {
    iVar7 = -1;
  }
  else {
    param2 = __p->pw_name;
    pcVar3 = __p->pw_passwd;
    if ((*param2 - 0x2bU & 0xfd) == 0) {
      pcVar1 = "";
      if (pcVar3 != (char *)0x0) {
        pcVar1 = pcVar3;
      }
      pcVar3 = "";
      if (__p->pw_dir != (char *)0x0) {
        pcVar3 = __p->pw_dir;
      }
      pcVar2 = "";
      if (__p->pw_shell != (char *)0x0) {
        pcVar2 = __p->pw_shell;
      }
      iVar7 = fprintf(__f,"%s:%s:::%s:%s:%s\n",param2,pcVar1,param4,pcVar3,pcVar2);
    }
    else {
      pcVar1 = "";
      if (pcVar3 != (char *)0x0) {
        pcVar1 = pcVar3;
      }
      pcVar3 = "";
      if (__p->pw_dir != (char *)0x0) {
        pcVar3 = __p->pw_dir;
      }
      pcVar2 = "";
      if (__p->pw_shell != (char *)0x0) {
        pcVar2 = __p->pw_shell;
      }
      iVar7 = fprintf(__f,"%s:%s:%lu:%lu:%s:%s:%s\n",param2,pcVar1,(ulong)__p->pw_uid,
                      (ulong)__p->pw_gid,param4,pcVar3,pcVar2);
    }
    free(local_8);
    if (0 < iVar7) {
      iVar7 = 0;
    }
  }
  return iVar7;
}


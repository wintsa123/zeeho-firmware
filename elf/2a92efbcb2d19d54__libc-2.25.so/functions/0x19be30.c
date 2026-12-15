// 功能：功能未能确认；可见对 sysconf、getpwuid_r 的调用。
// rea decompile_all
// name: getpw
// address: 0x19be30
// body: available
// range: 0x19be30-0x19bedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getpw(__uid_t __uid,char *__buffer)

{
  uint uVar1;
  uint uVar2;
  char *param2;
  char *param6;
  char *param3;
  char *param7;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  size_t __buflen;
  undefined8 auStack_70 [2];
  passwd *local_38;
  passwd pStack_30;
  
  if (__buffer == (char *)0x0) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x16;
    return -1;
  }
  __buflen = sysconf(0x46);
  lVar3 = -(__buflen + 0x1e & 0xfffffffffffffff0);
  iVar5 = getpwuid_r(__uid,&pStack_30,(char *)((long)auStack_70 + lVar3 + 0x10),__buflen,&local_38);
  if ((iVar5 == 0) && (local_38 != (passwd *)0x0)) {
    uVar1 = local_38->pw_uid;
    uVar2 = local_38->pw_gid;
    param2 = local_38->pw_name;
    param3 = local_38->pw_passwd;
    param6 = local_38->pw_gecos;
    param7 = local_38->pw_dir;
    *(char **)((long)auStack_70 + lVar3) = local_38->pw_shell;
    iVar5 = sprintf(__buffer,"%s:%s:%lu:%lu:%s:%s:%s",param2,param3,(ulong)uVar1,(ulong)uVar2,param6
                    ,param7,*(char **)((long)auStack_70 + lVar3));
    iVar5 = iVar5 >> 0x1f;
  }
  else {
    iVar5 = -1;
  }
  return iVar5;
}


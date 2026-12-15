// 功能：功能未能确认；可见对 fclose、sysconf 的调用。
// rea decompile_all
// name: FUN_001deb80
// address: 0x1deb80
// body: available
// range: 0x1deb80-0x1ded13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001deb80(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,char *param_5,
                undefined8 param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  __uid_t __uid;
  int iVar4;
  size_t sVar5;
  void *pvVar6;
  FILE *pFVar7;
  char *__s;
  char acStack_120 [128];
  passwd *local_38;
  passwd pStack_30;
  
  iVar4 = -1;
  if (param_3 == 0) {
    pFVar7 = (FILE *)FUN_001de528("/etc/hosts.equiv",0);
    if (pFVar7 != (FILE *)0x0) {
      iVar4 = FUN_001de728(pFVar7,param_1,param_2,param_5,param_4,param_6);
      fclose(pFVar7);
      if (iVar4 == 0) {
        return 0;
      }
    }
    if (__check_rhosts_file == 0) {
      return -1;
    }
  }
  sVar5 = sysconf(0x46);
  lVar1 = -(sVar5 + 0x1e & 0xfffffffffffffff0);
  iVar3 = getpwnam_r(param_5,&pStack_30,acStack_120 + lVar1 + 0x80,sVar5,&local_38);
  if ((iVar3 != 0) || (local_38 == (passwd *)0x0)) {
    return -1;
  }
  __s = local_38->pw_dir;
  sVar5 = strlen(__s);
  lVar2 = -(sVar5 + 0x27 & 0xfffffffffffffff0);
  pvVar6 = memcpy(acStack_120 + lVar2 + lVar1 + 0x80,__s,sVar5);
  builtin_strncpy((char *)((long)pvVar6 + sVar5),"/.rhosts",8);
  *(char *)((long)pvVar6 + sVar5 + 8) = '\0';
  __uid = geteuid();
  seteuid(local_38->pw_uid);
  pFVar7 = (FILE *)FUN_001de528(acStack_120 + lVar2 + lVar1 + 0x80,local_38->pw_uid);
  if (pFVar7 != (FILE *)0x0) {
    iVar4 = FUN_001de728(pFVar7,param_1,param_2,param_5,param_4,param_6);
    fclose(pFVar7);
  }
  seteuid(__uid);
  return iVar4;
}


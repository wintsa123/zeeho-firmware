// 功能：功能未能确认；可见对 strlen、socket 的调用。
// rea decompile_all
// name: FUN_0018c034
// address: 0x18c034
// body: available
// range: 0x18c034-0x18c22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018c034(char *param_1,int param_2,__mode_t param_3,__gid_t param_4)

{
  long lVar1;
  socklen_t __len;
  int iVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  undefined8 uVar5;
  char *pcVar6;
  sockaddr asStack_850 [128];
  
  __n = strlen(param_1);
  lVar1 = -(__n + 0x20 & 0xfffffffffffffff0);
  iVar2 = socket(1,1,0);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    (*(code *)snd_lib_error)("pcm_direct.c",0xcc,"make_local_socket",iVar2,"socket failed");
    return -iVar2;
  }
  if (param_2 != 0) {
    unlink(param_1);
  }
  memset((void *)((long)asStack_850 + lVar1 + 0x800),0,__n + 2);
  *(undefined2 *)((long)asStack_850 + lVar1 + 0x800) = 1;
  memcpy((void *)((long)asStack_850 + lVar1 + 0x802),param_1,__n);
  __len = (socklen_t)(__n + 2);
  if (param_2 == 0) {
    iVar3 = connect(iVar2,(sockaddr *)((long)asStack_850 + lVar1 + 0x800),__len);
    if (-1 < iVar3) {
      return iVar2;
    }
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    pcVar6 = "connect failed: %s";
    uVar5 = 0xf1;
  }
  else {
    iVar3 = bind(iVar2,(sockaddr *)((long)asStack_850 + lVar1 + 0x800),__len);
    if (-1 < iVar3) {
      iVar3 = chmod(param_1,param_3);
      if (-1 < iVar3) {
        chown(param_1,0xffffffff,param_4);
        return iVar2;
      }
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      (*(code *)snd_lib_error)
                ("pcm_direct.c",0xdf,"make_local_socket",iVar3,"chmod failed: %s",param_1);
      close(iVar2);
      unlink(param_1);
      goto LAB_0018c1d8;
    }
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    pcVar6 = "bind failed: %s";
    uVar5 = 0xd9;
  }
  (*(code *)snd_lib_error)("pcm_direct.c",uVar5,"make_local_socket",iVar3,pcVar6,param_1);
  close(iVar2);
LAB_0018c1d8:
  return -iVar3;
}


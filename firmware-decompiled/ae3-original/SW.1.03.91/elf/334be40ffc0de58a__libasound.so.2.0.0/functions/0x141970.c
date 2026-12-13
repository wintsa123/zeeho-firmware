// 功能：功能未能确认；可见对 dladdr、strlen 的调用。
// rea decompile_all
// name: snd_dlopen
// address: 0x141970
// body: available
// range: 0x141970-0x141aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long snd_dlopen(char *param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  char *param3;
  char acStack_e0 [128];
  char *local_20 [4];
  
  if (param_1 == (char *)0x0) {
    if ((DAT_001dcfb8 == (char *)0x0) && (iVar1 = dladdr(snd_dlopen,local_20), 0 < iVar1)) {
      DAT_001dcfb8 = local_20[0];
    }
    param_1 = DAT_001dcfb8;
    if (DAT_001dcfb8 != (char *)0x0) goto LAB_001419d4;
LAB_00141a9c:
    pcVar5 = (char *)0x0;
  }
  else {
LAB_001419d4:
    if (*param_1 == '/') goto LAB_00141a9c;
    sVar2 = strlen(param_1);
    lVar4 = -(sVar2 + 0x32 & 0xfffffffffffffff0);
    pcVar5 = acStack_e0 + lVar4 + 0x80;
    strcpy(acStack_e0 + lVar4 + 0x80,"/usr/lib/alsa-lib");
    strcat(acStack_e0 + lVar4 + 0x80,"/");
    strcat(acStack_e0 + lVar4 + 0x80,param_1);
    lVar3 = dlopen(acStack_e0 + lVar4 + 0x80,param_2);
    if (lVar3 != 0) {
      return lVar3;
    }
    iVar1 = access(acStack_e0 + lVar4 + 0x80,1);
    param3 = acStack_e0 + lVar4 + 0x80;
    if (iVar1 == 0) goto LAB_00141a54;
  }
  lVar4 = dlopen(param_1,param_2);
  param3 = pcVar5;
  if (lVar4 != 0) {
    return lVar4;
  }
LAB_00141a54:
  if (param_3 != (char *)0x0) {
    pcVar5 = (char *)dlerror();
    snprintf(param_3,param_4,"%s: %s",param3,pcVar5);
  }
  return 0;
}


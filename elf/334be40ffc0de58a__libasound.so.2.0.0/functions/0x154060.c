// 功能：功能未能确认；可见对 snd_mixer_class_get_private、getenv 的调用。
// rea decompile_all
// name: FUN_00154060
// address: 0x154060
// body: available
// range: 0x154060-0x154267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00154060(undefined8 param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  size_t sVar4;
  char *__dest;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_100 [256];
  
  lVar2 = snd_mixer_class_get_private();
  if (param_2 != (char *)0x0) {
    __s = getenv("ALSA_MIXER_SIMPLE_MODULES");
    if (__s == (char *)0x0) {
      __s = "/usr/lib/alsa-lib/smixer";
    }
    sVar3 = strlen(param_2);
    sVar4 = strlen(__s);
    __dest = malloc(sVar3 + sVar4 + 2);
    if (__dest == (char *)0x0) {
      return -0xc;
    }
    strcpy(__dest,__s);
    strcat(__dest,"/");
    strcat(__dest,param_2);
    lVar5 = snd_dlopen(__dest,2,auStack_100,0x100);
    if (lVar5 != 0) {
      *(long *)(lVar2 + 0x28) = lVar5;
      lVar2 = snd_dlsym(lVar5,"alsa_mixer_simple_event",0);
      if (lVar2 == 0) {
        iVar1 = -6;
        pcVar6 = (code *)0x0;
        (*(code *)snd_lib_error)
                  ("simple_abst.c",0x5c,"try_open",0,
                   "Symbol \'alsa_mixer_simple_event\' was not found in \'%s\'",__dest);
      }
      else {
        pcVar6 = (code *)snd_dlsym(lVar5,"alsa_mixer_simple_init",0);
        if (pcVar6 == (code *)0x0) {
          iVar1 = -6;
          (*(code *)snd_lib_error)
                    ("simple_abst.c",0x62,"try_open",0,
                     "Symbol \'alsa_mixer_simple_init\' was not found in \'%s\'",__dest);
        }
        else {
          iVar1 = 0;
        }
      }
      free(__dest);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*pcVar6)(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      snd_mixer_class_set_event(param_1,lVar2);
      return 1;
    }
    (*(code *)snd_lib_error)
              ("simple_abst.c",0x55,"try_open",0,"Unable to open library \'%s\' (%s)",__dest,
               auStack_100);
    free(__dest);
  }
  return -6;
}


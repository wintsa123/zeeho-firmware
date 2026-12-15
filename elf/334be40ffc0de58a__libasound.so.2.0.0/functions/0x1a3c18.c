// 功能：功能未能确认；可见对 snd_config_get_id、snd_config_get_type 的调用。
// rea decompile_all
// name: FUN_001a3c18
// address: 0x1a3c18
// body: available
// range: 0x1a3c18-0x1a3e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a3c18(int *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *__ptr;
  char *pcVar6;
  char *__s;
  undefined8 local_8;
  
  if (*param_1 == 0) {
    iVar1 = snd_config_get_id(param_3,&local_8);
    if (-1 < iVar1) {
      iVar1 = snd_config_get_type(param_3);
      if (iVar1 == 0x400) {
        lVar2 = snd_config_iterator_first(param_3);
        lVar3 = snd_config_iterator_next();
        do {
          lVar4 = snd_config_iterator_end(param_3);
          if (lVar2 == lVar4) {
            *param_1 = param_2;
            return 0;
          }
          uVar5 = snd_config_iterator_entry(lVar2);
          iVar1 = snd_config_get_id(uVar5,&local_8);
          if (iVar1 < 0) goto LAB_001a3cac;
          __ptr = calloc(1,0x18);
          if (__ptr == (long *)0x0) {
            return -0xc;
          }
          iVar1 = parse_string(uVar5,__ptr + 2);
          if (iVar1 < 0) {
            free(__ptr);
            return iVar1;
          }
          __s = (char *)__ptr[2];
          pcVar6 = strchr(__s,0x2e);
          if (pcVar6 != (char *)0x0) {
            if ((pcVar6[1] != '0') || (pcVar6[2] != '\0')) {
              (*(code *)snd_lib_error)
                        ("parser.c",0xc5,"strip_legacy_dev_index",0,
                         "device name %s contains a \'.\', and is not legacy foo.0 format",__s);
              free((void *)__ptr[2]);
              free(__ptr);
              goto LAB_001a3cac;
            }
            *pcVar6 = '\0';
          }
          lVar2 = *(long *)(param_1 + 2);
          *__ptr = lVar2;
          *(long **)(lVar2 + 8) = __ptr;
          __ptr[1] = (long)(param_1 + 2);
          *(long **)(param_1 + 2) = __ptr;
          lVar4 = snd_config_iterator_next(lVar3);
          lVar2 = lVar3;
          lVar3 = lVar4;
        } while( true );
      }
      (*(code *)snd_lib_error)
                ("parser.c",0xe5,"parse_device_list",0,"compound type expected for %s",local_8);
    }
LAB_001a3cac:
    iVar1 = -0x16;
  }
  else {
    iVar1 = -0x11;
    (*(code *)snd_lib_error)
              ("parser.c",0xdc,"parse_device_list",0,
               "error: multiple supported or conflicting device lists");
  }
  return iVar1;
}


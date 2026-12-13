// 功能：功能未能确认；可见对 calloc、snd_mixer_class_malloc 的调用。
// rea decompile_all
// name: snd1_mixer_simple_basic_register
// address: 0x154268
// body: available
// range: 0x154268-0x154527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_mixer_simple_basic_register(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 *__ptr;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char acStack_110 [128];
  long local_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  char *local_8;
  
  __ptr = calloc(1,0x40);
  local_18 = 0;
  if (__ptr != (undefined8 *)0x0) {
    if (*(long *)(param_2 + 8) == 0) {
      free(__ptr);
      return -0x16;
    }
    iVar3 = snd_mixer_class_malloc(&local_28);
    if (iVar3 == 0) {
      pcVar4 = strdup(*(char **)(param_2 + 8));
      *__ptr = pcVar4;
      if (pcVar4 != (char *)0x0) {
        snd_mixer_class_set_compare(local_28,snd_mixer_selem_compare);
        snd_mixer_class_set_private(local_28,__ptr);
        snd_mixer_class_set_private_free(local_28,FUN_00153dc4);
        pcVar4 = getenv("ALSA_MIXER_SIMPLE");
        if (pcVar4 == (char *)0x0) {
          pcVar5 = (char *)snd_config_topdir();
          sVar6 = strlen(pcVar5);
          lVar1 = -(sVar6 + 0x2b & 0xfffffffffffffff0);
          pcVar4 = acStack_110 + lVar1 + 0x80;
          sprintf(acStack_110 + lVar1 + 0x80,"%s/smixer.conf",pcVar5);
        }
        iVar3 = snd_config_top(&local_18);
        if (-1 < iVar3) {
          iVar3 = snd_input_stdio_open(&local_20,pcVar4,&DAT_001b25e1);
          if (iVar3 < 0) {
            pcVar5 = "unable to open simple mixer configuration file \'%s\'";
            uVar11 = 0x137;
          }
          else {
            iVar3 = snd_config_load(local_18,local_20);
            snd_input_close(local_20);
            lVar2 = local_18;
            lVar1 = local_28;
            if (-1 < iVar3) {
              uVar11 = *__ptr;
              lVar7 = snd_config_iterator_first(local_18);
              lVar8 = snd_config_iterator_next();
              while (lVar9 = snd_config_iterator_end(lVar2), lVar7 != lVar9) {
                uVar10 = snd_config_iterator_entry(lVar7);
                iVar3 = snd_config_get_id(uVar10,&local_8);
                if ((-1 < iVar3) && (iVar3 = strcmp(local_8,"_full"), iVar3 == 0)) {
                  iVar3 = snd_config_get_string(uVar10,&local_10);
                  if ((-1 < iVar3) &&
                     (iVar3 = FUN_00153e54(lVar1,param_1,local_10,uVar11), -1 < iVar3)) {
                    if (local_18 != 0) {
                      snd_config_delete();
                    }
                    if (param_3 == (long *)0x0) {
                      return 0;
                    }
                    *param_3 = local_28;
                    return 0;
                  }
                  goto LAB_001543f4;
                }
                lVar9 = snd_config_iterator_next(lVar8);
                lVar7 = lVar8;
                lVar8 = lVar9;
              }
              iVar3 = -2;
              goto LAB_001543f4;
            }
            pcVar5 = "%s may be old or corrupted: consider to remove or fix it";
            uVar11 = 0x13d;
          }
          (*(code *)snd_lib_error)
                    ("simple_abst.c",uVar11,"snd1_mixer_simple_basic_register",0,pcVar5,pcVar4);
        }
LAB_001543f4:
        if (local_18 != 0) {
          snd_config_delete();
        }
        if (local_28 == 0) {
          return iVar3;
        }
        snd_mixer_class_free();
        return iVar3;
      }
      free(__ptr);
      snd_mixer_class_free(local_28);
    }
    else {
      free(__ptr);
    }
  }
  return -0xc;
}


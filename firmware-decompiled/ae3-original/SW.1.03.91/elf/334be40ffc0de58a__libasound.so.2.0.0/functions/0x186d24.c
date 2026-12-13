// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_ladspa_open
// address: 0x186d24
// body: available
// range: 0x186d24-0x18700b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_ladspa_open
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  char *local_8;
  
  lVar7 = 0;
  lVar8 = 0;
  local_18 = 0;
  local_10 = 0;
  lVar2 = snd_config_iterator_first(param_4);
  lVar3 = snd_config_iterator_next();
  lVar10 = 0;
  lVar9 = 0;
  while (lVar4 = snd_config_iterator_end(param_4), lVar2 != lVar4) {
    lVar2 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(lVar2,&local_8);
    if ((-1 < iVar1) && (iVar1 = _snd_conf_generic_id(local_8), pcVar6 = local_8, iVar1 == 0)) {
      iVar1 = strcmp(local_8,"slave");
      if (iVar1 == 0) {
        lVar9 = lVar2;
      }
      else {
        iVar1 = strcmp(pcVar6,"path");
        if (iVar1 == 0) {
          snd_config_get_string(lVar2,&local_18);
        }
        else {
          iVar1 = strcmp(pcVar6,"channels");
          if (iVar1 == 0) {
            snd_config_get_integer(lVar2,&local_10);
            if (0x400 < (long)local_10) {
              local_10 = 0x400;
            }
            if ((long)local_10 < 0) {
              local_10 = 0;
            }
          }
          else {
            iVar1 = strcmp(pcVar6,"plugins");
            if (iVar1 == 0) {
              lVar10 = lVar2;
            }
            else {
              iVar1 = strcmp(pcVar6,"playback_plugins");
              if (iVar1 == 0) {
                lVar8 = lVar2;
              }
              else {
                iVar1 = strcmp(pcVar6,"capture_plugins");
                if (iVar1 != 0) {
                  (*(code *)snd_lib_error)
                            ("pcm_ladspa.c",0x6f3,"_snd_pcm_ladspa_open",0,"Unknown field %s",pcVar6
                            );
                  goto LAB_00186f08;
                }
                lVar7 = lVar2;
              }
            }
          }
        }
      }
    }
    lVar4 = snd_config_iterator_next(lVar3);
    lVar2 = lVar3;
    lVar3 = lVar4;
  }
  if (lVar9 == 0) {
    pcVar6 = "slave is not defined";
    uVar5 = 0x6f7;
LAB_00186dd8:
    (*(code *)snd_lib_error)("pcm_ladspa.c",uVar5,"_snd_pcm_ladspa_open",0,pcVar6);
LAB_00186f08:
    iVar1 = -0x16;
  }
  else {
    if (lVar10 != 0) {
      if (lVar8 != 0 || lVar7 != 0) {
        pcVar6 = 
        "\'plugins\' definition cannot be combined with \'playback_plugins\' or \'capture_plugins\'"
        ;
        uVar5 = 0x6fc;
        goto LAB_00186dd8;
      }
      lVar7 = lVar10;
      lVar8 = lVar10;
    }
    iVar1 = snd_pcm_slave_conf(param_3,lVar9,&local_8,0);
    if (-1 < iVar1) {
      iVar1 = snd1_pcm_open_named_slave(&local_20,0,param_3,local_8,param_5,param_6,param_4);
      snd_config_delete(local_8);
      if ((-1 < iVar1) &&
         (iVar1 = snd_pcm_ladspa_open(param_1,param_2,local_18,local_10 & 0xffffffff,lVar8,lVar7,
                                      local_20,1), iVar1 < 0)) {
        snd_pcm_close(local_20);
      }
    }
  }
  return iVar1;
}


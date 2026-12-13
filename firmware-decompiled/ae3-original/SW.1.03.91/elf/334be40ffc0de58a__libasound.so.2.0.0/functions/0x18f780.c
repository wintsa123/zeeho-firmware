// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_asym_open
// address: 0x18f780
// body: available
// range: 0x18f780-0x18f947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_asym_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      int param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *__s1;
  long lVar7;
  long lVar8;
  char *local_8;
  
  lVar3 = snd_config_iterator_first(param_4);
  lVar4 = snd_config_iterator_next();
  lVar7 = 0;
  do {
    lVar8 = lVar4;
    lVar4 = snd_config_iterator_end(param_4);
    if (lVar3 == lVar4) {
      if (lVar7 == 0) {
        pcVar6 = "%s slave is not defined";
        uVar5 = 0x6a;
        __s1 = "playback";
        if (param_5 != 0) {
          __s1 = "capture";
        }
LAB_0018f8cc:
        iVar2 = -0x16;
        (*(code *)snd_lib_error)("pcm_asym.c",uVar5,"_snd_pcm_asym_open",0,pcVar6,__s1);
      }
      else {
        iVar2 = snd_pcm_slave_conf(param_3,lVar7,&local_8,0);
        if (-1 < iVar2) {
          iVar2 = snd1_pcm_open_named_slave(param_1,param_2,param_3,local_8,param_5,param_6,param_4)
          ;
          snd_config_delete(local_8);
        }
      }
      return iVar2;
    }
    lVar4 = snd_config_iterator_entry(lVar3);
    iVar2 = snd_config_get_id(lVar4,&local_8);
    if (-1 < iVar2) {
      iVar2 = _snd_conf_generic_id(local_8);
      __s1 = local_8;
      if (iVar2 == 0) {
        iVar2 = strcmp(local_8,"playback");
        if (iVar2 == 0) {
          bVar1 = param_5 == 0;
        }
        else {
          iVar2 = strcmp(__s1,"capture");
          if (iVar2 != 0) {
            pcVar6 = "Unknown field %s";
            uVar5 = 0x65;
            goto LAB_0018f8cc;
          }
          bVar1 = param_5 == 1;
        }
        if (bVar1) {
          lVar7 = lVar4;
        }
      }
    }
    lVar4 = snd_config_iterator_next(lVar8);
    lVar3 = lVar8;
  } while( true );
}


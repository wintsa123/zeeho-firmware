// 功能：功能未能确认；可见对 snd_config_search、snd_config_evaluate 的调用。
// rea decompile_all
// name: snd_func_pcm_args_by_class
// address: 0x13fe64
// body: available
// range: 0x13fe64-0x140223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_func_pcm_args_by_class
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  int iVar5;
  int local_170;
  int local_16c;
  undefined8 local_168;
  long local_160;
  undefined8 local_158;
  undefined1 local_150 [8];
  long local_148;
  char acStack_140 [32];
  undefined1 auStack_120 [288];
  
  local_160 = 0;
  memset(auStack_120,0,0x120);
  local_170 = -1;
  iVar1 = snd_config_search(param_3,"class",&local_168);
  if (iVar1 < 0) {
    pcVar4 = "field class not found";
    uVar3 = 0x429;
  }
  else {
    iVar1 = snd_config_evaluate(local_168,param_2,param_4,0);
    if (iVar1 < 0) {
      pcVar4 = "error evaluating class";
      uVar3 = 0x42e;
    }
    else {
      iVar1 = snd_config_get_integer(local_168,local_150);
      if (iVar1 < 0) {
        pcVar4 = "field class is not an integer";
        uVar3 = 0x433;
      }
      else {
        iVar1 = snd_config_search(param_3,"index",&local_168);
        if (iVar1 < 0) {
          pcVar4 = "field index not found";
          uVar3 = 0x438;
        }
        else {
          iVar1 = snd_config_evaluate(local_168,param_2,param_4,0);
          if (iVar1 < 0) {
            pcVar4 = "error evaluating index";
            uVar3 = 0x43d;
          }
          else {
            iVar1 = snd_config_get_integer(local_168,&local_148);
            if (iVar1 < 0) {
              pcVar4 = "field index is not an integer";
              uVar3 = 0x442;
            }
            else {
              iVar5 = 0;
              while( true ) {
                iVar1 = snd_card_next(&local_170);
                if (iVar1 < 0) break;
                if (local_170 < 0) {
                  iVar1 = -0x13;
                  goto LAB_0013ff04;
                }
                iVar1 = FUN_0013e92c((long)local_170,&local_160);
                if (iVar1 < 0) {
                  pcVar4 = "could not open control for card %i";
                  uVar3 = 0x450;
LAB_00140164:
                  (*(code *)snd_lib_error)
                            ("confmisc.c",uVar3,"snd_func_pcm_args_by_class",0,pcVar4,local_170);
                  goto LAB_0013ff04;
                }
                local_16c = -1;
                while( true ) {
                  iVar1 = snd_ctl_pcm_next_device(local_160,&local_16c);
                  if (iVar1 < 0) {
                    pcVar4 = "could not get next pcm for card %i";
                    uVar3 = 0x457;
                    goto LAB_00140164;
                  }
                  if (local_16c < 0) break;
                  snd_pcm_info_set_device(auStack_120);
                  iVar1 = snd_ctl_pcm_info(local_160,auStack_120);
                  if ((-1 < iVar1) &&
                     (iVar2 = snd_pcm_info_get_class(auStack_120), iVar2 == local_150._0_4_)) {
                    if (local_148 == iVar5) goto LAB_0013ff04;
                    iVar5 = iVar5 + 1;
                  }
                }
                snd_ctl_close(local_160);
                local_160 = 0;
              }
              pcVar4 = "could not get next card";
              uVar3 = 0x449;
            }
          }
        }
      }
    }
  }
  (*(code *)snd_lib_error)("confmisc.c",uVar3,"snd_func_pcm_args_by_class",0,pcVar4);
LAB_0013ff04:
  if (local_160 != 0) {
    snd_ctl_close();
  }
  if (-1 < iVar1) {
    iVar1 = snd_config_get_id(param_3,&local_158);
    if (-1 < iVar1) {
      snprintf(acStack_140,0x20,"CARD=%i,DEV=%i",local_170,local_16c);
      iVar1 = snd_config_imake_string(param_1,local_158,acStack_140);
    }
  }
  return iVar1;
}


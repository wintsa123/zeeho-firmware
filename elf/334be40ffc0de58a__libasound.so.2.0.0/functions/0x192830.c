// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_softvol_open
// address: 0x192830
// body: available
// range: 0x192830-0x192d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_softvol_open
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  int local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  double local_60;
  double local_58;
  char *local_50;
  int local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_6c = -1;
  uStack_68 = 0xffffffff;
  local_64 = 2;
  local_60 = -51.0;
  iVar1 = 0x100;
  local_58 = 0.0;
  lVar9 = 0;
  local_40 = 0;
  uStack_38 = 0;
  lVar8 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  lVar3 = snd_config_iterator_first(param_4);
  lVar4 = snd_config_iterator_next();
  do {
    lVar5 = snd_config_iterator_end(param_4);
    if (lVar3 == lVar5) {
      if (lVar8 == 0) {
        pcVar7 = "slave is not defined";
        uVar6 = 0x451;
      }
      else if (lVar9 == 0) {
        pcVar7 = "control is not defined";
        uVar6 = 0x455;
      }
      else {
        if (local_60 < 0.0) {
          if ((local_58 <= local_60) || (90.0 < local_58)) {
            pcVar7 = "max_dB must be larger than min_dB and less than %d dB";
            iVar1 = 0x5a;
            uVar6 = 0x45e;
          }
          else {
            if (iVar1 - 2U < 0x3ff) {
              if ((param_6 >> 0x13 & 1) != 0) {
                iVar1 = snd_pcm_slave_conf(param_3,lVar8,&local_48,0);
                if (iVar1 < 0) {
                  return iVar1;
                }
                iVar1 = snd1_pcm_open_named_slave
                                  (param_1,param_2,param_3,CONCAT44(uStack_44,local_48),param_5,
                                   param_6,param_4);
                snd_config_delete(CONCAT44(uStack_44,local_48));
                return iVar1;
              }
              iVar2 = snd_pcm_slave_conf(param_3,lVar8,&local_48,1,1,0,&local_6c);
              if (iVar2 < 0) {
                return iVar2;
              }
              if ((0x21 < local_6c + 1U) ||
                 ((0x200001899U >> ((ulong)(local_6c + 1U) & 0x3f) & 1) == 0)) {
                (*(code *)snd_lib_error)
                          ("pcm_softvol.c",0x478,"_snd_pcm_softvol_open",0,
                           "only S16_LE, S16_BE, S24_LE, S24_3LE, S32_LE or S32_BE format is supported"
                          );
                snd_config_delete(CONCAT44(uStack_44,local_48));
                return -0x16;
              }
              iVar2 = snd1_pcm_open_named_slave
                                (&local_50,0,param_3,CONCAT44(uStack_44,local_48),param_5,param_6,
                                 param_4);
              snd_config_delete(CONCAT44(uStack_44,local_48));
              if (iVar2 < 0) {
                return iVar2;
              }
              iVar2 = snd_pcm_parse_control_id(lVar9,&local_40,&uStack_68,&local_64,0);
              if ((iVar2 < 0) ||
                 (iVar2 = snd_pcm_softvol_open
                                    (local_60,local_58,param_1,param_2,local_6c,uStack_68,&local_40,
                                     local_64,iVar1,local_50,1), iVar2 < 0)) {
                snd_pcm_close(local_50);
                return iVar2;
              }
              return iVar2;
            }
            pcVar7 = "Invalid resolution value %d";
            uVar6 = 0x462;
          }
          (*(code *)snd_lib_error)("pcm_softvol.c",uVar6,"_snd_pcm_softvol_open",0,pcVar7,iVar1);
          return -0x16;
        }
        pcVar7 = "min_dB must be a negative value";
        uVar6 = 0x459;
      }
      (*(code *)snd_lib_error)("pcm_softvol.c",uVar6,"_snd_pcm_softvol_open",0,pcVar7);
      return -0x16;
    }
    lVar3 = snd_config_iterator_entry(lVar3);
    iVar2 = snd_config_get_id(lVar3,&local_50);
    if ((-1 < iVar2) && (iVar2 = _snd_conf_generic_id(local_50), pcVar7 = local_50, iVar2 == 0)) {
      iVar2 = strcmp(local_50,"slave");
      if (iVar2 == 0) {
        lVar8 = lVar3;
      }
      else {
        iVar2 = strcmp(pcVar7,"control");
        if (iVar2 == 0) {
          lVar9 = lVar3;
        }
        else {
          iVar2 = strcmp(pcVar7,"resolution");
          if (iVar2 == 0) {
            iVar2 = snd_config_get_integer(lVar3,&local_48);
            if (iVar2 < 0) {
              pcVar7 = "Invalid resolution value";
              uVar6 = 0x437;
              goto LAB_001929b8;
            }
            iVar1 = local_48;
          }
          else {
            iVar2 = strcmp(pcVar7,"min_dB");
            if (iVar2 == 0) {
              iVar2 = snd_config_get_real(lVar3,&local_60);
              if (iVar2 < 0) {
                pcVar7 = "Invalid min_dB value";
                uVar6 = 0x440;
LAB_001929b8:
                (*(code *)snd_lib_error)("pcm_softvol.c",uVar6,"_snd_pcm_softvol_open",0,pcVar7);
                return iVar2;
              }
            }
            else {
              iVar2 = strcmp(pcVar7,"max_dB");
              if (iVar2 != 0) {
                (*(code *)snd_lib_error)
                          ("pcm_softvol.c",0x44d,"_snd_pcm_softvol_open",0,"Unknown field %s",pcVar7
                          );
                return -0x16;
              }
              iVar2 = snd_config_get_real(lVar3,&local_58);
              if (iVar2 < 0) {
                pcVar7 = "Invalid max_dB value";
                uVar6 = 0x448;
                goto LAB_001929b8;
              }
            }
          }
        }
      }
    }
    lVar5 = snd_config_iterator_next(lVar4);
    lVar3 = lVar4;
    lVar4 = lVar5;
  } while( true );
}


// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_meter_open
// address: 0x1812f4
// body: available
// range: 0x1812f4-0x18169f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_meter_open(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                       ,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *__s1;
  long lVar7;
  long lVar8;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  char *local_8;
  
  local_20 = -1;
  lVar2 = snd_config_iterator_first(param_4);
  lVar3 = snd_config_iterator_next();
  lVar7 = 0;
  lVar8 = 0;
  while (lVar4 = snd_config_iterator_end(param_4), lVar2 != lVar4) {
    lVar2 = snd_config_iterator_entry(lVar2);
    iVar1 = snd_config_get_id(lVar2,&local_8);
    if (-1 < iVar1) {
      iVar1 = _snd_conf_generic_id(local_8);
      __s1 = local_8;
      if (iVar1 == 0) {
        iVar1 = strcmp(local_8,"slave");
        if (iVar1 != 0) {
          iVar1 = strcmp(__s1,"frequency");
          if (iVar1 == 0) {
            iVar1 = snd_config_get_integer(lVar2,&local_20);
            if (-1 < iVar1) goto LAB_001814ec;
            pcVar6 = "Invalid type for %s";
            uVar5 = 0x30a;
            __s1 = local_8;
          }
          else {
            iVar1 = strcmp(__s1,"scopes");
            if (iVar1 == 0) {
              iVar1 = snd_config_get_type(lVar2);
              if (iVar1 == 0x400) {
                lVar7 = lVar2;
                goto LAB_001814ec;
              }
              pcVar6 = "Invalid type for %s";
              uVar5 = 0x311;
              __s1 = local_8;
            }
            else {
              pcVar6 = "Unknown field %s";
              uVar5 = 0x317;
            }
          }
          (*(code *)snd_lib_error)("pcm_meter.c",uVar5,"_snd_pcm_meter_open",0,pcVar6,__s1);
          goto LAB_00181440;
        }
        lVar8 = lVar2;
      }
    }
LAB_001814ec:
    lVar4 = snd_config_iterator_next(lVar3);
    lVar2 = lVar3;
    lVar3 = lVar4;
  }
  if (lVar8 == 0) {
    (*(code *)snd_lib_error)("pcm_meter.c",0x31b,"_snd_pcm_meter_open",0,"slave is not defined");
LAB_00181440:
    iVar1 = -0x16;
  }
  else {
    iVar1 = snd_pcm_slave_conf(param_3,lVar8,&local_28,0);
    if (-1 < iVar1) {
      iVar1 = snd1_pcm_open_named_slave(&local_30,0,param_3,local_28,param_5,param_6,param_4);
      snd_config_delete(local_28);
      if (-1 < iVar1) {
        lVar2 = local_20;
        if (local_20 < 1) {
          lVar2 = 0x32;
        }
        iVar1 = snd_pcm_meter_open(param_1,param_2,lVar2,local_30,1);
        if (iVar1 < 0) {
LAB_00181580:
          snd_pcm_close(local_30);
        }
        else {
          if (lVar7 != 0) {
            lVar2 = snd_config_iterator_first(lVar7);
            lVar8 = snd_config_iterator_next();
            while (lVar3 = snd_config_iterator_end(lVar7), lVar2 != lVar3) {
              local_18 = snd_config_iterator_entry(lVar2);
              iVar1 = snd_config_get_id(local_18,&uStack_10);
              if (-1 < iVar1) {
                iVar1 = snd_config_get_string(local_18,&local_8);
                if (iVar1 < 0) {
                  iVar1 = FUN_001809ac(*param_1,uStack_10,param_3,local_18);
LAB_00181680:
                  if (-1 < iVar1) goto LAB_001815e4;
                }
                else {
                  iVar1 = snd_config_search_definition(param_3,"pcm_scope",local_8,&local_18);
                  if (-1 < iVar1) {
                    iVar1 = FUN_001809ac(*param_1,uStack_10,param_3,local_18);
                    snd_config_delete(local_18);
                    goto LAB_00181680;
                  }
                  (*(code *)snd_lib_error)
                            ("pcm_meter.c",0x334,"_snd_pcm_meter_open",0,"unknown pcm_scope %s",
                             local_8);
                }
                local_30 = *param_1;
                goto LAB_00181580;
              }
LAB_001815e4:
              lVar3 = snd_config_iterator_next(lVar8);
              lVar2 = lVar8;
              lVar8 = lVar3;
            }
          }
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


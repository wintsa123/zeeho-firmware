// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_ctl_shm_open
// address: 0x14cf48
// body: available
// range: 0x14cf48-0x14d3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_ctl_shm_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_30;
  long local_28;
  undefined8 local_20;
  long local_18 [2];
  char *local_8;
  
  local_30 = (char *)0x0;
  local_28 = 0;
  local_18[0] = 0;
  local_18[1] = 0xffffffffffffffff;
  lVar3 = snd_config_iterator_first(param_4);
  lVar4 = snd_config_iterator_next();
  while (lVar5 = lVar4, lVar4 = snd_config_iterator_end(param_4), lVar3 != lVar4) {
    uVar6 = snd_config_iterator_entry(lVar3);
    iVar1 = snd_config_get_id(uVar6,&local_8);
    if (-1 < iVar1) {
      iVar1 = _snd_conf_generic_id(local_8);
      if ((iVar1 == 0) || (iVar1 = strcmp(local_8,"server"), iVar1 != 0)) {
        pcVar7 = local_8;
        iVar1 = strcmp(local_8,"ctl");
        if (iVar1 != 0) {
          pcVar8 = "Unknown field %s";
          uVar6 = 0x23b;
          goto LAB_0014d090;
        }
        iVar1 = snd_config_get_string(uVar6,&local_28);
        if (iVar1 < 0) {
          pcVar8 = "Invalid type for %s";
          uVar6 = 0x236;
          pcVar7 = local_8;
          goto LAB_0014d090;
        }
      }
      else {
        iVar1 = snd_config_get_string(uVar6,&local_30);
        if (iVar1 < 0) {
          pcVar8 = "Invalid type for %s";
          uVar6 = 0x22e;
          pcVar7 = local_8;
          goto LAB_0014d090;
        }
      }
    }
    lVar4 = snd_config_iterator_next(lVar5);
    lVar3 = lVar5;
  }
  if (local_28 == 0) {
    pcVar7 = "ctl is not defined";
    uVar6 = 0x23f;
  }
  else {
    if (local_30 != (char *)0x0) {
      iVar1 = snd_config_search_definition(param_3,"server",local_30,&local_20);
      if (iVar1 < 0) {
        pcVar8 = "Unknown server %s";
        uVar6 = 0x248;
        pcVar7 = local_30;
LAB_0014d090:
        (*(code *)snd_lib_error)("control_shm.c",uVar6,"_snd_ctl_shm_open",0,pcVar8,pcVar7);
        return -0x16;
      }
      iVar2 = snd_config_get_type(local_20);
      if (iVar2 == 0x400) {
        lVar4 = snd_config_iterator_first(local_20);
        lVar3 = snd_config_iterator_next();
        while (lVar5 = snd_config_iterator_end(local_20), lVar4 != lVar5) {
          uVar6 = snd_config_iterator_entry(lVar4);
          iVar2 = snd_config_get_id(uVar6,&local_8);
          if (((-1 < iVar2) && (iVar2 = _snd_conf_generic_id(local_8), pcVar7 = local_8, iVar2 == 0)
              ) && (iVar2 = strcmp(local_8,"host"), iVar2 != 0)) {
            iVar1 = strcmp(pcVar7,"socket");
            if (iVar1 == 0) {
              iVar1 = snd_config_get_string(uVar6,local_18);
              if (iVar1 < 0) {
                uVar6 = 0x25c;
LAB_0014d30c:
                (*(code *)snd_lib_error)
                          ("control_shm.c",uVar6,"_snd_ctl_shm_open",0,"Invalid type for %s",local_8
                          );
                goto LAB_0014d318;
              }
            }
            else {
              iVar1 = strcmp(pcVar7,"port");
              if (iVar1 != 0) {
                pcVar8 = "Unknown field %s";
                uVar6 = 0x269;
                goto LAB_0014d1f8;
              }
              iVar1 = snd_config_get_integer(uVar6,local_18 + 1);
              if (iVar1 < 0) {
                uVar6 = 0x264;
                goto LAB_0014d30c;
              }
            }
          }
          lVar5 = snd_config_iterator_next(lVar3);
          lVar4 = lVar3;
          lVar3 = lVar5;
        }
        if (local_18[0] == 0) {
          (*(code *)snd_lib_error)
                    ("control_shm.c",0x26f,"_snd_ctl_shm_open",0,"socket is not defined");
        }
        else {
          iVar1 = snd_ctl_shm_open(param_1,param_2,local_18[0],local_28,param_5);
        }
      }
      else {
        pcVar8 = "Invalid type for server %s definition";
        uVar6 = 0x24c;
        pcVar7 = local_30;
LAB_0014d1f8:
        iVar1 = -0x16;
        (*(code *)snd_lib_error)("control_shm.c",uVar6,"_snd_ctl_shm_open",0,pcVar8,pcVar7);
      }
LAB_0014d318:
      snd_config_delete(local_20);
      return iVar1;
    }
    pcVar7 = "server is not defined";
    uVar6 = 0x243;
  }
  (*(code *)snd_lib_error)("control_shm.c",uVar6,"_snd_ctl_shm_open",0,pcVar7);
  return -0x16;
}


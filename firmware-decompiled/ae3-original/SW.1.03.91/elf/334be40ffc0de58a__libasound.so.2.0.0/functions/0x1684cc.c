// 功能：功能未能确认；可见对 __assert_fail、snd_config_iterator_first 的调用。
// rea decompile_all
// name: snd_pcm_parse_control_id
// address: 0x1684cc
// body: available
// range: 0x1684cc-0x168aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168524 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_parse_control_id
              (undefined8 param_1,long param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  char *local_18;
  undefined8 local_10;
  char *local_8;
  
  local_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffffffffffff;
  local_20 = 0xffffffffffffffff;
  if (param_2 == 0 || param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ctl_id && cardp","pcm_misc.c",0x30f,"snd_pcm_parse_control_id");
  }
  *param_3 = -1;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 2;
  }
  lVar3 = snd_config_iterator_first(param_1);
  lVar4 = snd_config_iterator_next();
  iVar2 = 2;
  do {
    lVar5 = snd_config_iterator_end(param_1);
    if (lVar3 == lVar5) {
      if (local_38 == 0) {
        (*(code *)snd_lib_error)
                  ("pcm_misc.c",0x36f,"snd_pcm_parse_control_id",0,"Missing control name");
LAB_00168a44:
        iVar2 = -0x16;
      }
      else {
        if ((long)local_28 < 0) {
          local_28 = 0;
        }
        if ((long)local_20 < 0) {
          local_20 = 0;
        }
        snd_ctl_elem_id_set_interface(param_2,iVar2);
        iVar2 = 0;
        snd_ctl_elem_id_set_name(param_2,local_38);
        snd_ctl_elem_id_set_index(param_2,local_30 & 0xffffffff);
        snd_ctl_elem_id_set_device(param_2,local_28 & 0xffffffff);
        snd_ctl_elem_id_set_subdevice(param_2,local_20 & 0xffffffff);
      }
      return iVar2;
    }
    uVar6 = snd_config_iterator_entry(lVar3);
    iVar1 = snd_config_get_id(uVar6,&local_18);
    pcVar7 = local_18;
    if ((-1 < iVar1) && (iVar1 = strcmp(local_18,"comment"), iVar1 != 0)) {
      iVar1 = strcmp(pcVar7,"card");
      if (iVar1 == 0) {
        iVar1 = snd_config_get_integer(uVar6,&local_8);
        if (iVar1 < 0) {
          iVar1 = snd_config_get_string(uVar6,&local_10);
          if (iVar1 < 0) {
            pcVar7 = "Invalid field %s";
            uVar6 = 800;
            goto LAB_00168658;
          }
          iVar1 = snd_card_get_index(local_10);
          *param_3 = iVar1;
          if (iVar1 < 0) {
            (*(code *)snd_lib_error)
                      ("pcm_misc.c",0x325,"snd_pcm_parse_control_id",0,"Cannot get index for %s",
                       local_10);
            return *param_3;
          }
        }
        else {
          *param_3 = (int)local_8;
        }
      }
      else {
        iVar1 = strcmp(pcVar7,"iface");
        if ((iVar1 == 0) || (iVar1 = strcmp(pcVar7,"interface"), iVar1 == 0)) {
          iVar2 = snd_config_get_string(uVar6,&local_8);
          if (iVar2 < 0) {
            pcVar7 = "field %s is not a string";
            uVar6 = 0x330;
LAB_00168758:
            (*(code *)snd_lib_error)
                      ("pcm_misc.c",uVar6,"snd_pcm_parse_control_id",0,pcVar7,local_18);
            return iVar2;
          }
          iVar2 = snd_config_get_ctl_iface_ascii(local_8);
          if (iVar2 < 0) {
            pcVar7 = "Invalid value for \'%s\'";
            uVar6 = 0x334;
            goto LAB_00168758;
          }
        }
        else {
          iVar1 = strcmp(pcVar7,"name");
          if (iVar1 == 0) {
            iVar1 = snd_config_get_string(uVar6,&local_38);
            if (iVar1 < 0) {
              pcVar7 = "field %s is not a string";
              uVar6 = 0x33c;
              goto LAB_00168658;
            }
          }
          else {
            iVar1 = strcmp(pcVar7,"index");
            if (iVar1 == 0) {
              iVar1 = snd_config_get_integer(uVar6,&local_30);
              if (iVar1 < 0) {
                pcVar7 = "field %s is not an integer";
                uVar6 = 0x343;
                goto LAB_00168658;
              }
            }
            else {
              iVar1 = strcmp(pcVar7,"device");
              if (iVar1 == 0) {
                iVar1 = snd_config_get_integer(uVar6,&local_28);
                if (iVar1 < 0) {
                  pcVar7 = "field %s is not an integer";
                  uVar6 = 0x34a;
                  goto LAB_00168658;
                }
              }
              else {
                iVar1 = strcmp(pcVar7,"subdevice");
                if (iVar1 == 0) {
                  iVar1 = snd_config_get_integer(uVar6,&local_20);
                  if (iVar1 < 0) {
                    pcVar7 = "field %s is not an integer";
                    uVar6 = 0x351;
                    goto LAB_00168658;
                  }
                }
                else if ((param_4 == (undefined4 *)0x0) ||
                        (iVar1 = strcmp(pcVar7,"count"), iVar1 != 0)) {
                  if ((param_5 == (int *)0x0) || (iVar1 = strcmp(pcVar7,"hwctl"), iVar1 != 0)) {
                    (*(code *)snd_lib_error)
                              ("pcm_misc.c",0x36b,"snd_pcm_parse_control_id",0,"Unknown field %s",
                               pcVar7);
                    goto LAB_00168a44;
                  }
                  iVar1 = snd_config_get_bool(uVar6);
                  if (iVar1 < 0) {
                    pcVar7 = "The field %s must be a boolean type";
                    uVar6 = 0x365;
                    goto LAB_00168658;
                  }
                  *param_5 = iVar1;
                }
                else {
                  iVar1 = snd_config_get_integer(uVar6,&local_8);
                  if (iVar1 < 0) {
                    pcVar7 = "field %s is not an integer";
                    uVar6 = 0x359;
LAB_00168658:
                    (*(code *)snd_lib_error)
                              ("pcm_misc.c",uVar6,"snd_pcm_parse_control_id",0,pcVar7,local_18);
                    return iVar1;
                  }
                  if ((char *)0x1 < local_8 + -1) {
                    pcVar7 = "Invalid count %ld";
                    uVar6 = 0x35d;
                    local_18 = local_8;
                    goto LAB_00168658;
                  }
                  *param_4 = (int)local_8;
                }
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


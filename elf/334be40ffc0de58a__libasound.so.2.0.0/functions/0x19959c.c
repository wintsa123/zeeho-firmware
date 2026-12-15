// 功能：功能未能确认；可见对 snd_config_get_type、snd_config_search 的调用。
// rea decompile_all
// name: FUN_0019959c
// address: 0x19959c
// body: available
// range: 0x19959c-0x199b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x199a84 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019959c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint __line;
  char *pcVar7;
  char *local_260;
  undefined8 local_258;
  long local_250;
  undefined8 local_248;
  undefined8 local_240;
  char *local_238;
  undefined1 auStack_230 [48];
  char acStack_200 [256];
  char *local_100 [32];
  
  local_250 = 0;
  local_240 = 0;
  local_238 = (char *)0x0;
  iVar1 = snd_config_get_type(param_5);
  if (iVar1 != 0x400) {
    if (param_3 == 0) {
      (*(code *)snd_lib_error)
                ("rawmidi.c",0xb6,"snd_rawmidi_open_conf",0,"Invalid type for RAWMIDI definition");
    }
    else {
      (*(code *)snd_lib_error)
                ("rawmidi.c",0xb4,"snd_rawmidi_open_conf",0,"Invalid type for RAWMIDI %s definition"
                 ,param_3);
    }
    return -0x16;
  }
  iVar1 = snd_config_search(param_5,"type",&local_258);
  if (iVar1 < 0) {
    pcVar7 = "type is not defined";
    uVar6 = 0xbb;
LAB_001996b4:
    (*(code *)snd_lib_error)("rawmidi.c",uVar6,"snd_rawmidi_open_conf",0,pcVar7);
    return iVar1;
  }
  iVar1 = snd_config_get_id(local_258,&local_248);
  if (iVar1 < 0) {
    pcVar7 = "unable to get id";
    uVar6 = 0xc0;
    goto LAB_001996b4;
  }
  iVar1 = snd_config_get_string(local_258,&local_260);
  if (iVar1 < 0) {
    (*(code *)snd_lib_error)
              ("rawmidi.c",0xc5,"snd_rawmidi_open_conf",0,"Invalid type for %s",local_248);
    return iVar1;
  }
  iVar1 = snd_config_search_definition(param_4,"rawmidi_type",local_260,&local_250);
  if (iVar1 < 0) {
LAB_00199770:
    if (local_238 == (char *)0x0) {
      local_238 = acStack_200;
      snprintf(local_238,0x100,"_snd_rawmidi_%s_open",local_260);
    }
    lVar2 = snd_dlopen(local_240,2,local_100,0x100);
    if (lVar2 == 0) {
      pcVar3 = (code *)0x0;
      iVar1 = -2;
      (*(code *)snd_lib_error)
                ("rawmidi.c",0xf7,"snd_rawmidi_open_conf",0,"Cannot open shared library %s (%s)",
                 local_240,local_100);
    }
    else {
      pcVar3 = (code *)snd_dlsym(lVar2,local_238,"_dlsym_rawmidi_001");
      if (pcVar3 == (code *)0x0) {
        iVar1 = -6;
        (*(code *)snd_lib_error)
                  ("rawmidi.c",0xfa,"snd_rawmidi_open_conf",0,"symbol %s is not defined inside %s",
                   local_238,local_240);
        snd_dlclose(lVar2);
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = snd_config_get_type(local_250);
    if (iVar1 == 0x400) {
      lVar2 = snd_config_iterator_first(local_250);
      lVar4 = snd_config_iterator_next();
      while (lVar5 = snd_config_iterator_end(local_250), lVar2 != lVar5) {
        uVar6 = snd_config_iterator_entry(lVar2);
        iVar1 = snd_config_get_id(uVar6,local_100);
        pcVar7 = local_100[0];
        if ((-1 < iVar1) && (iVar1 = strcmp(local_100[0],"comment"), iVar1 != 0)) {
          iVar1 = strcmp(pcVar7,"lib");
          if (iVar1 == 0) {
            iVar1 = snd_config_get_string(uVar6,&local_240);
            if (iVar1 < 0) {
              uVar6 = 0xd9;
LAB_00199968:
              (*(code *)snd_lib_error)
                        ("rawmidi.c",uVar6,"snd_rawmidi_open_conf",0,"Invalid type for %s",
                         local_100[0]);
LAB_00199974:
              lVar2 = 0;
              pcVar3 = (code *)0x0;
              goto LAB_00199868;
            }
          }
          else {
            iVar1 = strcmp(pcVar7,"open");
            if (iVar1 != 0) {
              iVar1 = -0x16;
              (*(code *)snd_lib_error)
                        ("rawmidi.c",0xe6,"snd_rawmidi_open_conf",0,"Unknown field %s",pcVar7);
              goto LAB_00199974;
            }
            iVar1 = snd_config_get_string(uVar6,&local_238);
            if (iVar1 < 0) {
              uVar6 = 0xe1;
              goto LAB_00199968;
            }
          }
        }
        lVar5 = snd_config_iterator_next(lVar4);
        lVar2 = lVar4;
        lVar4 = lVar5;
      }
      goto LAB_00199770;
    }
    lVar2 = 0;
    pcVar3 = (code *)0x0;
    iVar1 = -0x16;
    (*(code *)snd_lib_error)
              ("rawmidi.c",0xcb,"snd_rawmidi_open_conf",0,
               "Invalid type for RAWMIDI type %s definition",local_260);
  }
LAB_00199868:
  if (local_250 != 0) {
    snd_config_delete();
  }
  if (iVar1 != 0) {
LAB_0019989c:
    if (lVar2 == 0) {
      return iVar1;
    }
    snd_dlclose(lVar2);
    return iVar1;
  }
  iVar1 = (*pcVar3)(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 < 0) goto LAB_0019989c;
  if (param_1 != (undefined8 *)0x0) {
    *(long *)*param_1 = lVar2;
    lVar2 = 0;
    FUN_00137ea4(*param_1,auStack_230);
    iVar1 = snd_rawmidi_params(*param_1,auStack_230);
    if (iVar1 < 0) {
      __line = 0x10c;
      goto LAB_00199a74;
    }
  }
  if (param_2 != (undefined8 *)0x0) {
    *(long *)*param_2 = lVar2;
    FUN_00137ea4(*param_2,auStack_230);
    iVar1 = snd_rawmidi_params(*param_2,auStack_230);
    if (iVar1 < 0) {
      __line = 0x112;
LAB_00199a74:
                    /* WARNING: Subroutine does not return */
      __assert_fail("err >= 0","rawmidi.c",__line,"snd_rawmidi_open_conf");
    }
  }
  return 0;
}


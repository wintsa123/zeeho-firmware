// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_share_open
// address: 0x17f9e8
// body: available
// range: 0x17f9e8-0x17ff57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17fef4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_share_open(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  void *__ptr;
  uint uVar11;
  long lVar12;
  uint uVar13;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  char *local_20;
  undefined8 local_18;
  char *local_10;
  char *local_8;
  
  lVar10 = 0;
  lVar9 = 0;
  local_34 = 0xffffffff;
  local_30 = -1;
  local_2c = 0xffffffff;
  uStack_28 = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = (char *)0x0;
  lVar4 = snd_config_iterator_first(param_4);
  lVar5 = snd_config_iterator_next();
  while( true ) {
    lVar12 = lVar5;
    lVar5 = snd_config_iterator_end(param_4);
    if (lVar4 == lVar5) break;
    lVar5 = snd_config_iterator_entry(lVar4);
    iVar1 = snd_config_get_id(lVar5,&local_8);
    if (-1 < iVar1) {
      iVar1 = _snd_conf_generic_id(local_8);
      pcVar6 = local_8;
      if (iVar1 == 0) {
        iVar1 = strcmp(local_8,"slave");
        if (iVar1 == 0) {
          lVar10 = lVar5;
        }
        else {
          iVar1 = strcmp(pcVar6,"bindings");
          if (iVar1 != 0) {
            pcVar8 = "Unknown field %s";
            uVar7 = 0x664;
LAB_0017fb40:
            (*(code *)snd_lib_error)("pcm_share.c",uVar7,"_snd_pcm_share_open",0,pcVar8,pcVar6);
            return -0x16;
          }
          iVar1 = snd_config_get_type(lVar5);
          if (iVar1 != 0x400) {
            pcVar8 = "Invalid type for %s";
            uVar7 = 0x65e;
            pcVar6 = local_8;
            goto LAB_0017fb40;
          }
          lVar9 = lVar5;
        }
      }
    }
    lVar5 = snd_config_iterator_next(lVar12);
    lVar4 = lVar12;
  }
  if (lVar10 == 0) {
    (*(code *)snd_lib_error)("pcm_share.c",0x668,"_snd_pcm_share_open",0,"slave is not defined");
    return -0x16;
  }
  iVar1 = snd_pcm_slave_conf(param_3,lVar10,&local_18,5,1,0,&local_34,10,0,&local_30,0xb,0,&local_2c
                             ,0xc,0,&uStack_28,0x10,0,&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = snd_config_get_string(local_18,&local_20);
  if (iVar1 < 0) {
    pcVar6 = (char *)0x0;
  }
  else {
    pcVar6 = (char *)0x0;
    if (local_20 != (char *)0x0) {
      pcVar6 = strdup(local_20);
    }
  }
  local_20 = pcVar6;
  snd_config_delete(local_18);
  if (local_20 == (char *)0x0) {
    (*(code *)snd_lib_error)
              ("pcm_share.c",0x679,"_snd_pcm_share_open",0,"slave.pcm is not a string");
    return iVar1;
  }
  if (lVar9 == 0) {
    pcVar6 = "bindings is not defined";
    uVar7 = 0x67e;
  }
  else {
    lVar5 = snd_config_iterator_first(lVar9);
    lVar10 = snd_config_iterator_next();
    uVar13 = 0;
    while( true ) {
      lVar4 = lVar10;
      lVar10 = snd_config_iterator_end(lVar9);
      if (lVar5 == lVar10) break;
      local_10 = (char *)0xffffffffffffffff;
      uVar7 = snd_config_iterator_entry(lVar5);
      iVar1 = snd_config_get_id(uVar7,&local_8);
      if (-1 < iVar1) {
        iVar1 = safe_strtol(local_8,&local_10);
        if ((iVar1 < 0) || ((long)local_10 < 0)) {
          (*(code *)snd_lib_error)
                    ("pcm_share.c",0x68a,"_snd_pcm_share_open",0,
                     "Invalid client channel in binding: %s",local_8);
          goto LAB_0017fdb4;
        }
        if (uVar13 <= (uint)local_10) {
          uVar13 = (uint)local_10 + 1;
        }
      }
      lVar10 = snd_config_iterator_next(lVar4);
      lVar5 = lVar4;
    }
    if (uVar13 != 0) {
      __ptr = calloc((ulong)uVar13,4);
      if (__ptr == (void *)0x0) {
        iVar1 = -0xc;
      }
      else {
        lVar5 = snd_config_iterator_first(lVar9);
        lVar10 = snd_config_iterator_next();
        uVar11 = 0;
        while( true ) {
          lVar4 = lVar10;
          lVar10 = snd_config_iterator_end(lVar9);
          if (lVar5 == lVar10) break;
          uVar7 = snd_config_iterator_entry(lVar5);
          local_8 = (char *)0xffffffffffffffff;
          iVar1 = snd_config_get_id(uVar7,&local_10);
          if (-1 < iVar1) {
            iVar2 = atoi(local_10);
            iVar1 = snd_config_get_integer(uVar7,&local_8);
            if (iVar1 < 0) goto LAB_0017fdbc;
            if ((long)local_8 < 0) {
              pcVar6 = "schannel >= 0";
              uVar13 = 0x6a8;
LAB_0017fef4:
                    /* WARNING: Subroutine does not return */
              __assert_fail(pcVar6,"pcm_share.c",uVar13,"_snd_pcm_share_open");
            }
            if ((0 < local_30) && ((long)local_30 <= (long)local_8)) {
              pcVar6 = "schannels <= 0 || schannel < schannels";
              uVar13 = 0x6a9;
              goto LAB_0017fef4;
            }
            uVar3 = (uint)local_8;
            *(uint *)((long)__ptr + (long)iVar2 * 4) = uVar3;
            if (uVar11 < uVar3) {
              uVar11 = uVar3;
            }
          }
          lVar10 = snd_config_iterator_next(lVar4);
          lVar5 = lVar4;
        }
        if (local_30 < 1) {
          local_30 = uVar11 + 1;
        }
        iVar1 = snd_pcm_share_open(param_1,param_2,local_20,local_34,local_2c,local_30,uStack_28,
                                   local_24,uVar13,__ptr,param_5,param_6);
      }
      goto LAB_0017fdbc;
    }
    pcVar6 = "No bindings defined";
    uVar7 = 0x692;
  }
  (*(code *)snd_lib_error)("pcm_share.c",uVar7,"_snd_pcm_share_open",0,pcVar6);
LAB_0017fdb4:
  __ptr = (void *)0x0;
  iVar1 = -0x16;
LAB_0017fdbc:
  free(__ptr);
  free(local_20);
  return iVar1;
}


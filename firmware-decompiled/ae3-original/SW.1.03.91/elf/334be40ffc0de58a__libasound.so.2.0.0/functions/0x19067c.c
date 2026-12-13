// 功能：功能未能确认；可见对 snd_config_iterator_first、snd_config_iterator_next 的调用。
// rea decompile_all
// name: _snd_pcm_iec958_open
// address: 0x19067c
// body: available
// range: 0x19067c-0x190bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _snd_pcm_iec958_open
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5,undefined4 param_6)

{
  char **ppcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined2 local_30;
  undefined1 local_2e;
  int local_2c;
  undefined8 local_28;
  char *local_20;
  char *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar10 = 0;
  lVar11 = 0;
  lVar13 = 0;
  local_30 = 0x208;
  local_2e = 4;
  lVar3 = snd_config_iterator_first(param_4);
  lVar4 = snd_config_iterator_next();
  while (lVar5 = snd_config_iterator_end(param_4), lVar3 != lVar5) {
    lVar3 = snd_config_iterator_entry(lVar3);
    iVar2 = snd_config_get_id(lVar3,&local_18);
    if ((-1 < iVar2) && (iVar2 = _snd_conf_generic_id(local_18), pcVar8 = local_18, iVar2 == 0)) {
      iVar2 = strcmp(local_18,"slave");
      if (iVar2 == 0) {
        lVar13 = lVar3;
      }
      else {
        iVar2 = strcmp(pcVar8,"status");
        if (iVar2 == 0) {
          iVar2 = snd_config_get_type(lVar3);
          if (iVar2 != 0x400) {
            pcVar9 = "Invalid type for %s";
            uVar6 = 0x26e;
            pcVar8 = local_18;
            goto LAB_00190808;
          }
          lVar10 = lVar3;
        }
        else {
          iVar2 = strcmp(pcVar8,"preamble");
          if (iVar2 != 0) {
            pcVar9 = "Unknown field %s";
            uVar6 = 0x27c;
            goto LAB_00190808;
          }
          iVar2 = snd_config_get_type(lVar3);
          if (iVar2 != 0x400) {
            pcVar9 = "Invalid type for %s";
            uVar6 = 0x276;
            pcVar8 = local_18;
            goto LAB_00190808;
          }
          lVar11 = lVar3;
        }
      }
    }
    lVar5 = snd_config_iterator_next(lVar4);
    lVar3 = lVar4;
    lVar4 = lVar5;
  }
  local_18 = (char *)0x0;
  uStack_10 = 0;
  local_8 = 0;
  if (lVar10 != 0) {
    lVar5 = snd_config_iterator_first(lVar10);
    lVar4 = snd_config_iterator_next();
    lVar3 = 0;
    while (lVar12 = lVar4, lVar4 = snd_config_iterator_end(lVar10), lVar5 != lVar4) {
      uVar6 = snd_config_iterator_entry(lVar5);
      iVar2 = snd_config_get_type();
      if (iVar2 != 0) {
        pcVar8 = "invalid IEC958 status bits";
        uVar6 = 0x287;
        goto LAB_00190914;
      }
      iVar2 = snd_config_get_integer(uVar6,&local_20);
      if (iVar2 < 0) {
        pcVar8 = "invalid IEC958 status bits";
        uVar6 = 0x28c;
        goto LAB_0019095c;
      }
      *(char *)((long)&local_18 + lVar3) = (char)local_20;
      lVar3 = lVar3 + 1;
      if (lVar3 == 0x18) break;
      lVar4 = snd_config_iterator_next(lVar12);
      lVar5 = lVar12;
    }
  }
  if (lVar11 != 0) {
    lVar3 = snd_config_iterator_first(lVar11);
    lVar4 = snd_config_iterator_next();
    while (lVar5 = snd_config_iterator_end(lVar11), lVar3 != lVar5) {
      uVar6 = snd_config_iterator_entry(lVar3);
      iVar2 = snd_config_get_id(uVar6,&local_20);
      pcVar8 = local_20;
      if (-1 < iVar2) {
        iVar2 = strcmp(local_20,"b");
        iVar7 = 0;
        if (iVar2 != 0) {
          iVar2 = strcmp(pcVar8,"z");
          iVar7 = 0;
          if (iVar2 != 0) {
            iVar2 = strcmp(pcVar8,"m");
            if ((iVar2 == 0) || (iVar2 = strcmp(pcVar8,"x"), iVar2 == 0)) {
              iVar7 = 1;
            }
            else {
              iVar2 = strcmp(pcVar8,"w");
              if ((iVar2 != 0) && (iVar2 = strcmp(pcVar8,"y"), iVar2 != 0)) {
                pcVar9 = "invalid IEC958 preamble type %s";
                uVar6 = 0x2a6;
LAB_00190808:
                (*(code *)snd_lib_error)
                          ("pcm_iec958.c",uVar6,"_snd_pcm_iec958_open",0,pcVar9,pcVar8);
                return -0x16;
              }
              iVar7 = 2;
            }
          }
        }
        iVar2 = snd_config_get_integer(uVar6,&local_28);
        if (iVar2 < 0) {
          pcVar8 = "invalid IEC958 preamble value";
          uVar6 = 0x2ab;
LAB_0019095c:
          (*(code *)snd_lib_error)("pcm_iec958.c",uVar6,"_snd_pcm_iec958_open",0,pcVar8);
          return iVar2;
        }
        *(char *)((long)&local_30 + (long)iVar7) = (char)local_28;
      }
      lVar5 = snd_config_iterator_next(lVar4);
      lVar3 = lVar4;
      lVar4 = lVar5;
    }
  }
  if (lVar13 == 0) {
    pcVar8 = "slave is not defined";
    uVar6 = 0x2b2;
  }
  else {
    iVar2 = snd_pcm_slave_conf(param_3,lVar13,&local_20,1,1,1,&local_2c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = snd_pcm_format_linear(local_2c);
    if ((iVar2 == 1) || (local_2c - 0x12U < 2)) {
      iVar2 = snd1_pcm_open_named_slave(&local_28,0,param_3,local_20,param_5,param_6,param_4);
      snd_config_delete(local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      ppcVar1 = &local_18;
      if (lVar10 == 0) {
        ppcVar1 = (char **)0x0;
      }
      iVar2 = snd_pcm_iec958_open(param_1,param_2,local_2c,local_28,1,ppcVar1,&local_30);
      if (iVar2 < 0) {
        snd_pcm_close(local_28);
        return iVar2;
      }
      return iVar2;
    }
    snd_config_delete(local_20);
    pcVar8 = "invalid slave format";
    uVar6 = 0x2bd;
  }
LAB_00190914:
  (*(code *)snd_lib_error)("pcm_iec958.c",uVar6,"_snd_pcm_iec958_open",0,pcVar8);
  return -0x16;
}


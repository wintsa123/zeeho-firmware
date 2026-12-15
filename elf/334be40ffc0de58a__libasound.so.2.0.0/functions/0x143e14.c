// 功能：功能未能确认；可见对 snd_config_update_r、snd_config_copy 的调用。
// rea decompile_all
// name: snd_device_name_hint
// address: 0x143e14
// body: available
// range: 0x143e14-0x1441b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_device_name_hint(int param_1,char *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int local_a4 [3];
  undefined8 local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70 [3];
  long local_58 [2];
  char *local_48;
  undefined4 local_40;
  undefined8 local_28;
  uint local_c;
  void *local_8;
  
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  if (param_3 == (long *)0x0) {
    return -0x16;
  }
  local_a4[0] = param_1;
  iVar1 = snd_config_update_r(&local_90,&local_80,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = snd_config_copy(&local_88,local_90);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_58[0] = 0;
  local_58[1] = 0;
  local_c = 0;
  local_8 = (void *)0x0;
  local_48 = param_2;
  iVar1 = strcmp(param_2,"card");
  if (iVar1 == 0) {
    local_40 = 0;
LAB_00143e98:
    iVar1 = snd_config_search(local_90,"defaults.namehint.showall",&local_98);
    if (-1 < iVar1) {
      iVar1 = snd_config_get_bool(local_98);
      local_c = (uint)(0 < iVar1);
    }
    lVar3 = local_88;
    if (-1 < local_a4[0]) {
      iVar1 = FUN_00143204(local_58);
      if (-1 < iVar1) {
        FUN_00143ba8(local_90,local_88,local_58,local_a4[0]);
      }
LAB_00143ef0:
      sprintf((char *)local_70,"namehint.%s",local_48);
      iVar1 = snd_config_search(local_90,local_70,&local_98);
      if (-1 < iVar1) {
        lVar3 = snd_config_iterator_first(local_98);
        lVar4 = snd_config_iterator_next();
        while (lVar5 = snd_config_iterator_end(local_98), lVar3 != lVar5) {
          uVar6 = snd_config_iterator_entry(lVar3);
          iVar1 = snd_config_get_string(uVar6,&local_78);
          if ((-1 < iVar1) && (iVar1 = FUN_00142fa0(local_58,local_78,0), iVar1 < 0))
          goto LAB_0014404c;
          lVar5 = snd_config_iterator_next(lVar4);
          lVar3 = lVar4;
          lVar4 = lVar5;
        }
      }
      if (local_58[0] == 0) {
        iVar1 = FUN_00142fa0(local_58,0,0);
        if (iVar1 < 0) goto LAB_0014404c;
      }
      else {
        iVar1 = 0;
      }
      *param_3 = local_58[0];
      goto LAB_00144054;
    }
    iVar1 = snd_config_search(local_90,local_48,&local_78);
    if (-1 < iVar1) {
      lVar4 = snd_config_iterator_first(local_78);
      lVar5 = snd_config_iterator_next();
      while (lVar2 = snd_config_iterator_end(local_78), lVar4 != lVar2) {
        uVar6 = snd_config_iterator_entry(lVar4);
        iVar1 = snd_config_get_id(uVar6,local_70);
        if (-1 < iVar1) {
          local_28 = 0xffffffffffffffff;
          iVar1 = FUN_001432a0(lVar3,local_58,local_48,local_70[0]);
          if (iVar1 == -0xc) break;
        }
        lVar2 = snd_config_iterator_next(lVar5);
        lVar4 = lVar5;
        lVar5 = lVar2;
      }
    }
    iVar1 = snd_card_next(local_a4);
    if (-1 < iVar1) {
      do {
        if (local_a4[0] < 0) goto LAB_00143ef0;
        iVar1 = FUN_00143204(local_58);
      } while (((-1 < iVar1) &&
               (iVar1 = FUN_00143ba8(local_90,local_88,local_58,local_a4[0]), -1 < iVar1)) &&
              (iVar1 = snd_card_next(local_a4), -1 < iVar1));
    }
  }
  else {
    iVar1 = strcmp(param_2,"pcm");
    if (iVar1 == 0) {
      local_40 = 3;
      goto LAB_00143e98;
    }
    iVar1 = strcmp(param_2,"rawmidi");
    if (iVar1 == 0) {
      local_40 = 4;
      goto LAB_00143e98;
    }
    iVar1 = strcmp(param_2,"timer");
    if (iVar1 == 0) {
      local_40 = 5;
      goto LAB_00143e98;
    }
    iVar1 = strcmp(param_2,"seq");
    if (iVar1 == 0) {
      local_40 = 6;
      goto LAB_00143e98;
    }
    iVar1 = strcmp(param_2,"hwdep");
    if (iVar1 == 0) {
      local_40 = 1;
      goto LAB_00143e98;
    }
    iVar1 = strcmp(param_2,"ctl");
    if (iVar1 == 0) {
      local_40 = 2;
      goto LAB_00143e98;
    }
    iVar1 = -0x16;
  }
LAB_0014404c:
  snd_device_name_free_hint(local_58[0]);
LAB_00144054:
  free(local_8);
  if (local_88 != 0) {
    snd_config_delete();
  }
  if (local_90 != 0) {
    snd_config_delete();
  }
  if (local_80 != 0) {
    snd_config_update_free();
  }
  return iVar1;
}


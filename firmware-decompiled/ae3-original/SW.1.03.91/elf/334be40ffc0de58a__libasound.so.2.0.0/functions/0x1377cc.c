// 功能：功能未能确认；可见对 snd_ctl_elem_value_get_id、snd_ctl_elem_info_get_count 的调用。
// rea decompile_all
// name: FUN_001377cc
// address: 0x1377cc
// body: available
// range: 0x1377cc-0x137c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001377cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            undefined8 param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  ulong local_58;
  uint local_50;
  int iStack_4c;
  byte *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  snd_ctl_elem_value_get_id(param_3,&local_40);
  uVar3 = snd_ctl_elem_info_get_count(param_5);
  iVar4 = snd_ctl_elem_info_get_type(param_5);
  if (uVar3 == 1) {
    switch(iVar4) {
    case 1:
      iVar5 = snd_config_get_bool(param_1);
      local_58 = (ulong)iVar5;
      if (-1 < (long)local_58) {
        snd_ctl_elem_value_set_boolean(param_3,0);
        if (param_4 != 0) {
          snd_ctl_elem_value_set_boolean(param_4,0,1);
        }
        break;
      }
      goto LAB_00137a78;
    case 2:
      iVar5 = snd_config_get_integer(param_1,&local_58);
      if (iVar5 != 0) goto LAB_00137a78;
      snd_ctl_elem_value_set_integer(param_3,0,local_58);
      if (param_4 != 0) {
        snd_ctl_elem_value_set_integer(param_4,0,0xffffffffffffffff);
        return 0;
      }
      break;
    case 3:
      iVar5 = FUN_001376c8(param_1,param_2,param_5);
      local_58 = (ulong)iVar5;
      if ((long)local_58 < 0) goto LAB_00137a78;
      snd_ctl_elem_value_set_enumerated(param_3,0,iVar5);
      if (param_4 != 0) {
        snd_ctl_elem_value_set_enumerated(param_4,0,0xffffffff);
      }
      break;
    case 4:
    case 5:
      goto switchD_00137858_caseD_4;
    default:
      (*(code *)snd_lib_error)
                ("setup.c",0x128,"snd_config_get_ctl_elem_value",0,"Unknown control type: %d",iVar4)
      ;
      goto LAB_00137970;
    }
LAB_00137880:
    uVar13 = 0;
  }
  else {
switchD_00137858_caseD_4:
    if (iVar4 != 4) {
      if (iVar4 != 5) goto LAB_00137a78;
      uVar3 = 0xb0;
    }
    iVar5 = snd_config_get_string(param_1,&local_48);
    if (iVar5 < 0) {
LAB_00137a78:
      iVar5 = snd_config_get_type(param_1);
      if (iVar5 == 0x400) {
        lVar7 = snd_config_iterator_first(param_1);
        lVar8 = snd_config_iterator_next();
        while (lVar14 = lVar8, lVar8 = snd_config_iterator_end(param_1), lVar7 != lVar8) {
          uVar9 = snd_config_iterator_entry(lVar7);
          iVar5 = snd_config_get_id(uVar9,&local_48);
          if (-1 < iVar5) {
            iVar5 = safe_strtol(local_48,&local_50);
            if (((iVar5 < 0) || (iStack_4c < 0)) || (uVar3 <= local_50)) {
              pcVar11 = "bad value index";
              uVar9 = 0x162;
              goto LAB_001379dc;
            }
            switch(iVar4) {
            case 1:
              iVar5 = snd_config_get_bool(uVar9);
              local_58 = (ulong)iVar5;
              if ((long)local_58 < 0) goto LAB_001379b4;
              snd_ctl_elem_value_set_boolean(param_3,local_50);
              if (param_4 != 0) {
                snd_ctl_elem_value_set_boolean(param_4,local_50,1);
              }
              break;
            case 2:
              iVar5 = snd_config_get_integer(uVar9,&local_58);
              if (iVar5 < 0) goto LAB_001379b4;
              snd_ctl_elem_value_set_integer(param_3,local_50,local_58);
              if (param_4 != 0) {
                snd_ctl_elem_value_set_integer(param_4,local_50,0xffffffffffffffff);
              }
              break;
            case 3:
              iVar5 = FUN_001376c8(uVar9,param_2,param_5);
              local_58 = (ulong)iVar5;
              if ((long)local_58 < 0) goto LAB_001379b4;
              snd_ctl_elem_value_set_enumerated(param_3,local_50,iVar5);
              if (param_4 != 0) {
                snd_ctl_elem_value_set_enumerated(param_4,local_50,0xffffffff);
              }
              break;
            case 4:
            case 5:
              iVar5 = snd_config_get_integer(uVar9,&local_58);
              if ((iVar5 < 0) || (0xff < local_58)) goto LAB_001379b4;
              snd_ctl_elem_value_set_byte(param_3,local_50);
              if (param_4 != 0) {
                snd_ctl_elem_value_set_byte(param_4,local_50,0xffffffff);
              }
            }
          }
          lVar8 = snd_config_iterator_next(lVar14);
          lVar7 = lVar14;
        }
        goto LAB_00137880;
      }
      pcVar11 = "bad value type";
      uVar9 = 0x157;
    }
    else {
      sVar6 = strlen((char *)local_48);
      uVar12 = (uint)sVar6 & 1;
      if (((sVar6 & 1) == 0) && ((uint)sVar6 <= uVar3 * 2)) {
        uVar3 = 0;
        while (*local_48 != 0) {
          pbVar1 = local_48 + 1;
          bVar2 = *local_48;
          uVar10 = bVar2 - 0x30;
          local_48 = pbVar1;
          if (9 < uVar10) {
            uVar10 = (uint)bVar2;
            if (bVar2 - 0x61 < 6) {
              uVar10 = uVar10 - 0x57;
            }
            else {
              if (5 < uVar10 - 0x41) goto LAB_001379b4;
              uVar10 = uVar10 - 0x37;
            }
          }
          if ((uVar12 & 1) == 0) {
            uVar3 = uVar10;
          }
          else {
            snd_ctl_elem_value_set_byte(param_3,uVar12 >> 1,uVar10 | uVar3 << 4);
            if (param_4 != 0) {
              snd_ctl_elem_value_set_byte(param_4,uVar12 >> 1,0xffffffff);
            }
          }
          uVar12 = uVar12 + 1;
        }
        goto LAB_00137880;
      }
LAB_001379b4:
      pcVar11 = "bad value content\n";
      uVar9 = 0x13a;
    }
LAB_001379dc:
    (*(code *)snd_lib_error)("setup.c",uVar9,"snd_config_get_ctl_elem_value",0,pcVar11);
LAB_00137970:
    uVar13 = 0xffffffea;
  }
  return uVar13;
}


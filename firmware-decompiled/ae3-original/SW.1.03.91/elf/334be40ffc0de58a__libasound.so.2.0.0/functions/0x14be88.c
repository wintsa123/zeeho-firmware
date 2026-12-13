// 功能：功能未能确认；可见对 snd_ctl_elem_info_get_id、snd_ctl_elem_info_get_type 的调用。
// rea decompile_all
// name: snd_ctl_ascii_value_parse
// address: 0x14be88
// body: available
// range: 0x14be88-0x14c31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_ctl_ascii_value_parse(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ushort **ppuVar14;
  long lVar15;
  size_t sVar16;
  bool bVar17;
  uint uVar18;
  ushort *puVar19;
  double dVar20;
  byte *local_50;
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
  local_50 = param_4;
  snd_ctl_elem_info_get_id(param_3,&local_40);
  uVar3 = snd_ctl_elem_info_get_type(param_3);
  uVar4 = snd_ctl_elem_info_get_count(param_3);
  snd_ctl_elem_value_set_id(param_2,&local_40);
  uVar18 = 0;
  do {
    pbVar2 = local_50;
    if ((0x7f < uVar18 || uVar4 <= uVar18) || (local_50 == (byte *)0x0)) {
      return 0;
    }
    bVar1 = *local_50;
    if (bVar1 == 0) {
      return 0;
    }
    if (bVar1 != 0x2c) {
      switch(uVar3) {
      case 1:
        iVar5 = strncasecmp((char *)local_50,"on",2);
        if ((iVar5 == 0) || (iVar5 = strncasecmp((char *)pbVar2,"up",2), iVar5 == 0)) {
          local_50 = pbVar2 + 2;
LAB_0014bfa4:
          bVar17 = true;
        }
        else {
          iVar5 = strncasecmp((char *)pbVar2,"yes",3);
          if (iVar5 == 0) {
            local_50 = pbVar2 + 3;
            goto LAB_0014bfa4;
          }
          iVar5 = strncasecmp((char *)pbVar2,"toggle",6);
          if (iVar5 == 0) {
            iVar5 = snd_ctl_elem_value_get_boolean(param_2,uVar18);
            bVar17 = iVar5 < 1;
            local_50 = local_50 + 6;
          }
          else {
            ppuVar14 = __ctype_b_loc();
            puVar19 = *ppuVar14;
            if ((puVar19[bVar1] >> 0xb & 1) == 0) {
              for (; *local_50 != 0x2c && *local_50 != 0; local_50 = local_50 + 1) {
              }
              bVar17 = false;
            }
            else {
              iVar5 = atoi((char *)pbVar2);
              bVar17 = 0 < iVar5;
              while ((puVar19[*local_50] >> 0xb & 1) != 0) {
                local_50 = local_50 + 1;
              }
            }
          }
        }
        snd_ctl_elem_value_set_boolean(param_2,uVar18,bVar17);
        break;
      case 2:
        uVar10 = snd_ctl_elem_info_get_min(param_3);
        uVar11 = snd_ctl_elem_info_get_max(param_3);
        uVar10 = FUN_0014b7e8(&local_50,uVar10,uVar11);
        snd_ctl_elem_value_set_integer(param_2,uVar18,uVar10);
        break;
      case 3:
        iVar5 = snd_ctl_elem_info_get_items(param_3);
        if (0 < iVar5) {
          iVar7 = 0;
          do {
            snd_ctl_elem_info_set_item(param_3,iVar7);
            iVar6 = snd_ctl_elem_info(param_1,param_3);
            if (iVar6 < 0) break;
            pcVar9 = (char *)snd_ctl_elem_info_get_item_name(param_3);
            sVar16 = strlen(pcVar9);
            sVar16 = (size_t)(int)sVar16;
            iVar6 = strncmp(pcVar9,(char *)pbVar2,sVar16);
            if (iVar6 == 0) {
              if ((pbVar2[sVar16] < 0x2d) &&
                 ((0x100000000401U >> ((ulong)pbVar2[sVar16] & 0x3f) & 1) != 0)) {
                local_50 = pbVar2 + sVar16;
                goto LAB_0014c294;
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar5 != iVar7);
        }
        iVar7 = -1;
LAB_0014c294:
        if (iVar7 == -1) {
          iVar5 = snd_ctl_elem_info_get_items(param_3);
          iVar7 = FUN_0014b7e8(&local_50,0,iVar5 + -1);
        }
        snd_ctl_elem_value_set_enumerated(param_2,uVar18,iVar7);
        break;
      case 4:
        uVar8 = FUN_0014b7e8(&local_50,0,0xff);
        snd_ctl_elem_value_set_byte(param_2,uVar18,uVar8);
        break;
      case 6:
        lVar12 = snd_ctl_elem_info_get_min64(param_3);
        lVar13 = snd_ctl_elem_info_get_max64(param_3);
        local_48 = local_50;
        if (*local_50 == 0x3a) {
          local_48 = local_50 + 1;
        }
        pbVar2 = local_48;
        bVar1 = *local_48;
        if ((bVar1 != 0) &&
           ((ppuVar14 = __ctype_b_loc(), ((*ppuVar14)[bVar1] >> 0xb & 1) != 0 || (bVar1 == 0x2d))))
        {
          lVar15 = strtol((char *)pbVar2,(char **)&local_48,0);
          if (*local_48 == 0x2e) {
            local_48 = local_48 + 1;
            strtol((char *)local_48,(char **)&local_48,10);
          }
          if (*local_48 == 0x25) {
            dVar20 = strtod((char *)pbVar2,(char **)0x0);
            local_48 = local_48 + 1;
            lVar15 = (long)((double)lVar12 + (double)(lVar13 - lVar12) * dVar20 * 0.01);
          }
          if ((lVar12 <= lVar15) && (lVar12 = lVar13, lVar15 < lVar13)) {
            lVar12 = lVar15;
          }
          if (*local_48 == 0x2c) {
            local_48 = local_48 + 1;
          }
        }
        local_50 = local_48;
        snd_ctl_elem_value_set_integer64(param_2,uVar18,lVar12);
      }
    }
    pcVar9 = strchr((char *)param_4,0x2c);
    if (pcVar9 == (char *)0x0) {
      local_50 = param_4;
    }
    else if (*local_50 == 0x2c) {
      local_50 = local_50 + 1;
    }
    uVar18 = uVar18 + 1;
  } while( true );
}


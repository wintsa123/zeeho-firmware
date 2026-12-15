// 功能：功能未能确认；可见对 snd_ctl_card_info_sizeof、snd_ctl_elem_list_sizeof 的调用。
// rea decompile_all
// name: FUN_00408eb0
// address: 0x408eb0
// body: available
// range: 0x408eb0-0x40928b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408eb0(int param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 auStack_100 [128];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  char acStack_20 [32];
  
  lVar4 = snd_ctl_card_info_sizeof();
  lVar4 = -(lVar4 + 0x1eU & 0xfffffffffffffff0);
  sVar5 = snd_ctl_card_info_sizeof();
  memset(auStack_100 + lVar4 + 0x80,0,sVar5);
  lVar6 = snd_ctl_elem_list_sizeof();
  lVar6 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
  sVar5 = snd_ctl_elem_list_sizeof();
  memset(auStack_100 + lVar6 + lVar4 + 0x80,0,sVar5);
  lVar7 = snd_ctl_elem_id_sizeof();
  lVar7 = -(lVar7 + 0x1eU & 0xfffffffffffffff0);
  sVar5 = snd_ctl_elem_id_sizeof();
  memset(auStack_100 + lVar7 + lVar6 + lVar4 + 0x80,0,sVar5);
  sprintf(acStack_20,"hw:%d",param_1);
  iVar1 = snd_ctl_open(&local_40,acStack_20,4);
  if (iVar1 < 0) {
    uVar8 = snd_strerror();
    FUN_0040af80("get_controls",0x237,"snd_ctl_open error: %s",uVar8);
    return iVar1;
  }
  iVar1 = snd_ctl_card_info(local_40,auStack_100 + lVar4 + 0x80);
  if (iVar1 < 0) {
    uVar8 = snd_strerror();
    pcVar10 = "snd_ctl_card_info error: %s";
    uVar9 = 0x23c;
  }
  else {
    uVar8 = snd_ctl_card_info_get_id(auStack_100 + lVar4 + 0x80);
    iVar1 = snd_config_search(param_2,"state",&local_38);
    if (iVar1 == 0) {
      iVar1 = snd_config_get_type(local_38);
      if (iVar1 == 0x400) goto LAB_0040908c;
      FUN_0040af80("get_controls",0x243,"config state node is not a compound");
LAB_0040904c:
      iVar1 = -0x16;
      goto LAB_00408fe8;
    }
    if (iVar1 < 0) {
      iVar1 = FUN_004071b8(param_2,"state",1,&local_38);
      if (iVar1 < 0) {
        uVar8 = snd_strerror();
        pcVar10 = "snd_config_compound_add: %s";
        uVar9 = 0x24a;
        goto LAB_00408fd8;
      }
    }
LAB_0040908c:
    iVar1 = snd_config_search(local_38,uVar8,&local_30);
    if (iVar1 == 0) {
      iVar1 = snd_config_get_type(local_30);
      if (iVar1 != 0x400) {
        FUN_0040af80("get_controls",0x251,"config state.%s node is not a compound",uVar8);
        goto LAB_0040904c;
      }
    }
    else if (iVar1 < 0) {
      iVar1 = FUN_004071b8(local_38,uVar8,0,&local_30);
      if (iVar1 < 0) {
        uVar8 = snd_strerror();
        pcVar10 = "snd_config_compound_add: %s";
        uVar9 = 600;
        goto LAB_00408fd8;
      }
    }
    iVar1 = snd_config_search(local_30,"control",&local_28);
    if (iVar1 == 0) {
      iVar1 = snd_config_delete(local_28);
      if (iVar1 < 0) {
        uVar8 = snd_strerror();
        pcVar10 = "snd_config_delete: %s";
        uVar9 = 0x260;
        goto LAB_00408fd8;
      }
    }
    iVar1 = snd_ctl_elem_list(local_40,auStack_100 + lVar6 + lVar4 + 0x80);
    if (iVar1 < 0) {
      uVar8 = snd_strerror();
      pcVar10 = "Cannot determine controls: %s";
      uVar9 = 0x266;
    }
    else {
      iVar2 = snd_ctl_elem_list_get_count(auStack_100 + lVar6 + lVar4 + 0x80);
      iVar1 = FUN_004071b8(local_30,"control",iVar2 != 0,&local_28);
      if (-1 < iVar1) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          snd_ctl_elem_list_set_offset(auStack_100 + lVar6 + lVar4 + 0x80,0);
          iVar3 = snd_ctl_elem_list_alloc_space(auStack_100 + lVar6 + lVar4 + 0x80,iVar2);
          if (iVar3 < 0) {
            FUN_0040af80("get_controls",0x275,"No enough memory...");
          }
          else {
            iVar1 = snd_ctl_elem_list(local_40,auStack_100 + lVar6 + lVar4 + 0x80);
            if (iVar1 < 0) {
              uVar8 = snd_strerror();
              FUN_0040af80("get_controls",0x279,"Cannot determine controls (2): %s",uVar8);
            }
            else {
              iVar3 = 0;
              do {
                snd_ctl_elem_list_get_id
                          (auStack_100 + lVar6 + lVar4 + 0x80,iVar3,
                           auStack_100 + lVar7 + lVar6 + lVar4 + 0x80);
                iVar1 = FUN_00408094(local_40,auStack_100 + lVar7 + lVar6 + lVar4 + 0x80,local_28);
                if (iVar1 < 0) goto LAB_00409238;
                iVar3 = iVar3 + 1;
              } while (iVar2 != iVar3);
              iVar1 = 0;
            }
LAB_00409238:
            snd_ctl_elem_list_free_space(auStack_100 + lVar6 + lVar4 + 0x80);
          }
        }
        goto LAB_00408fe8;
      }
      uVar8 = snd_strerror();
      pcVar10 = "snd_config_compound_add: %s";
      uVar9 = 0x26c;
    }
  }
LAB_00408fd8:
  FUN_0040af80("get_controls",uVar9,pcVar10,uVar8);
LAB_00408fe8:
  snd_ctl_close(local_40);
  return iVar1;
}


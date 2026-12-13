// 功能：功能未能确认；可见对 snd_config_top、snd_strerror 的调用。
// rea decompile_all
// name: FUN_0040a564
// address: 0x40a564
// body: available
// range: 0x40a564-0x40a957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040a564(char *param_1,undefined8 param_2,long param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  char acStack_10 [16];
  
  iVar2 = snd_config_top(&local_20);
  if (iVar2 < 0) {
    uVar4 = snd_strerror();
    FUN_0040af80("load_state",0x67a,"snd_config_top error: %s",uVar4);
    return iVar2;
  }
  iVar2 = strcmp(param_1,"-");
  if (iVar2 == 0) {
    iVar2 = snd_input_stdio_attach(&local_18,stdin,0);
    if (iVar2 < 0) goto LAB_0040a65c;
    iVar2 = snd_config_load(local_20,local_18);
    snd_input_close(local_18);
LAB_0040a91c:
    if (iVar2 < 0) {
      uVar4 = snd_strerror(iVar2);
      FUN_0040af80("load_state",0x68a,"snd_config_load error: %s",uVar4);
      goto LAB_0040a948;
    }
    if (param_3 == 0) {
      bVar1 = true;
      iVar2 = 0;
      local_24 = -1;
      while (iVar3 = snd_card_next(&local_24), -1 < iVar3) {
        if (local_24 < 0) {
          if (bVar1) {
            if (DAT_00423c6c == 0) {
              FUN_0040af80("load_state",0x6c7,"No soundcards found...");
              goto LAB_0040a7a8;
            }
            iVar2 = 0;
          }
          break;
        }
        if (param_4 != 0) {
          iVar3 = FUN_00409f30(local_24,local_20,0);
          if (iVar3 != 0) {
            sprintf(acStack_10,"%i",local_24);
            iVar3 = FUN_0040f3f4(param_2,acStack_10);
            if (iVar3 < 0) {
              FUN_0040ada0(local_24,&DAT_00410ddb,iVar3);
              iVar2 = iVar3;
            }
          }
        }
        iVar3 = FUN_00409f30(local_24,local_20,1);
        bVar1 = false;
        if (iVar3 != 0) {
          if (DAT_00423c20 == 0) {
            iVar2 = iVar3;
          }
          bVar1 = false;
          FUN_0040ada0(local_24,"restore",iVar3);
        }
      }
      goto LAB_0040a948;
    }
    uVar5 = snd_card_get_index(param_3);
    uVar6 = uVar5 & 0xffffffff;
    if (-1 < (int)uVar5) {
      if (((param_4 == 0) || (iVar2 = FUN_00409f30(uVar5,local_20,0), iVar2 == 0)) ||
         (iVar2 = FUN_0040f3f4(param_2,param_3), -1 < iVar2)) {
        iVar2 = 0;
      }
      else {
        FUN_0040ada0(uVar6,&DAT_00410ddb,iVar2);
      }
      iVar3 = FUN_00409f30(uVar6,local_20,1);
      if (iVar3 != 0) {
        FUN_0040ada0(uVar6,"restore",iVar3);
        if (DAT_00423c20 == 0) {
          iVar2 = iVar3;
        }
      }
      goto LAB_0040a948;
    }
    uVar4 = 0x6e3;
  }
  else {
    iVar3 = FUN_0040ab78(param_1,10);
    iVar2 = iVar3;
    if (-1 < iVar3) {
      iVar2 = snd_input_stdio_open(&local_18,param_1,"r");
      if (-1 < iVar2) {
        iVar2 = snd_config_load(local_20,local_18);
        snd_input_close(local_18);
        FUN_0040abd4(iVar3,param_1);
        goto LAB_0040a91c;
      }
      FUN_0040abd4(iVar3,param_1);
    }
LAB_0040a65c:
    uVar4 = snd_strerror(iVar2);
    FUN_0040af80("load_state",0x693,"Cannot open %s for reading: %s",param_1,uVar4);
    if (param_3 == 0) {
      bVar1 = true;
      local_24 = -1;
      goto LAB_0040a6c8;
    }
    local_24 = snd_card_get_index(param_3);
    if (-1 < local_24) {
      do {
        if (param_4 == 0) goto LAB_0040a948;
        sprintf(acStack_10,"%i",local_24);
        iVar3 = FUN_0040f3f4(param_2,acStack_10);
        if (iVar3 < 0) {
          FUN_0040ada0(local_24,&DAT_00410ddb,iVar3);
          iVar2 = iVar3;
        }
        FUN_0040ada0(local_24,"restore",0xfffffffe);
        if (param_3 != 0) goto LAB_0040a948;
        bVar1 = false;
LAB_0040a6c8:
        iVar3 = snd_card_next(&local_24);
      } while ((-1 < iVar3) && (-1 < local_24));
      if (bVar1) {
        iVar2 = 0;
      }
      goto LAB_0040a948;
    }
    uVar4 = 0x698;
  }
  FUN_0040af80("load_state",uVar4,"Cannot find soundcard \'%s\'...",param_3);
LAB_0040a7a8:
  iVar2 = -0x13;
LAB_0040a948:
  snd_config_delete(local_20);
  snd_config_update_free_global();
  return iVar2;
}


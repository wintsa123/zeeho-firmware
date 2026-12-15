// 功能：功能未能确认；可见对 strncmp、strtol 的调用。
// rea decompile_all
// name: FUN_0046a84c
// address: 0x46a84c
// body: available
// range: 0x46a84c-0x46b2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046a84c(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  char *__s1;
  char *__s1_00;
  char *pcVar9;
  char *param5;
  char *pcVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  code *pcVar14;
  uint uVar15;
  uint extraout_w8;
  uint extraout_w8_00;
  uint extraout_w8_01;
  char *param3;
  char *param4;
  undefined4 local_10;
  int local_c;
  undefined8 local_8;
  
  lVar1 = param_1 + 0x80;
  local_c = 0;
  local_10 = param_3;
  local_8 = param_2;
  pcVar6 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar6 == (char *)0x0) {
    return;
  }
  iVar3 = strncmp(pcVar6,"ZEPH",4);
  if (iVar3 != 0) {
    return;
  }
  pcVar7 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar7 != (char *)0x0) {
    strtol(pcVar7,(char **)0x0,0x10);
  }
  uVar15 = (uint)(pcVar7 == (char *)0x0);
  pcVar7 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  iVar3 = 0;
  if (pcVar7 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 == 0) {
    lVar8 = strtol(pcVar7,(char **)0x0,0x10);
    iVar3 = (int)lVar8;
  }
  lVar8 = FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (lVar8 == 0) {
    uVar15 = 1;
  }
  pcVar7 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar7 == (char *)0x0) {
    uVar15 = extraout_w8;
  }
  else if (uVar15 == 0) {
    strtol(pcVar7,(char **)0x0,0x10);
  }
  pcVar7 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar7 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 == 0) {
    strtol(pcVar7,(char **)0x0,0x10);
  }
  pcVar7 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar7 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 == 0) {
    strtol(pcVar7,(char **)0x0,0x10);
  }
  lVar8 = FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (lVar8 == 0) {
    uVar15 = 1;
  }
  pcVar7 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar7 == (char *)0x0) {
    uVar15 = extraout_w8_00;
  }
  else if (uVar15 != 0) {
    pcVar7 = (char *)0x0;
  }
  __s1 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (__s1 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 != 0) {
    __s1 = (char *)0x0;
  }
  __s1_00 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (__s1_00 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 != 0) {
    __s1_00 = (char *)0x0;
  }
  pcVar9 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar9 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 != 0) {
    pcVar9 = (char *)0x0;
  }
  param5 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (param5 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 != 0) {
    param5 = (char *)0x0;
  }
  lVar8 = FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (lVar8 == 0) {
    uVar15 = 1;
  }
  pcVar10 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar10 == (char *)0x0) {
    uVar15 = extraout_w8_01;
  }
  else if (uVar15 == 0) {
    strtol(pcVar10,(char **)0x0,0x10);
  }
  pcVar10 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (local_c != 0) goto LAB_0046b2a4;
  if (pcVar10 == (char *)0x0) {
    uVar15 = 1;
  }
  else if (uVar15 == 0) {
    strtol(pcVar10,(char **)0x0,0x10);
  }
  lVar8 = FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
  if (((local_c != 0) || (lVar8 == 0)) || (uVar15 != 0)) goto LAB_0046b2a4;
  (**(code **)(param_1 + 0x98))(param_1," zephyr");
  iVar4 = strncmp(pcVar6 + 4,"0.2",3);
  pcVar14 = *(code **)(param_1 + 0x98);
  if (iVar4 != 0) {
    pcVar7 = " v%s";
    __s1_00 = pcVar6 + 4;
    goto LAB_0046abc4;
  }
  uVar11 = FUN_0046c6ac(&DAT_004aa068,"type %d",iVar3);
  (*pcVar14)(param_1,&DAT_00475c00,uVar11);
  bVar2 = false;
  if (iVar3 == 5) {
    pcVar6 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
    if (local_c != 0) goto LAB_0046b2a4;
    if (pcVar6 == (char *)0x0) {
      bVar2 = true;
    }
    else {
      iVar4 = strcmp(pcVar6,"SENT");
      if (iVar4 != 0) {
        pcVar14 = *(code **)(param_1 + 0x98);
        uVar11 = FUN_0040d6e4(pcVar6);
        (*pcVar14)(param_1,&DAT_004a5b30,uVar11);
      }
    }
  }
  if (*pcVar9 != '\0') {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,pcVar9);
  }
  iVar4 = strcmp(pcVar7,"USER_LOCATE");
  if (iVar4 == 0) {
    iVar3 = strcmp(__s1_00,"USER_HIDE");
    pcVar14 = *(code **)(param_1 + 0x98);
    if (iVar3 == 0) {
      pcVar6 = " hide";
    }
    else {
      iVar3 = strcmp(__s1_00,"USER_UNHIDE");
      if (iVar3 != 0) {
        pcVar6 = " locate %s";
        goto LAB_0046ad74;
      }
      pcVar6 = " unhide";
    }
    (*pcVar14)(param_1,pcVar6);
    return;
  }
  iVar4 = strcmp(pcVar7,"ZEPHYR_ADMIN");
  if (iVar4 == 0) {
    pcVar14 = *(code **)(param_1 + 0x98);
    __s1 = (char *)FUN_0040d6e4(__s1_00);
    pcVar6 = " zephyr-admin %s";
LAB_0046ad74:
    (*pcVar14)(param_1,pcVar6,__s1);
    return;
  }
  iVar4 = strcmp(pcVar7,"ZEPHYR_CTL");
  if (iVar4 == 0) {
    iVar4 = strcmp(__s1,"CLIENT");
    if (iVar4 != 0) {
      iVar3 = strcmp(__s1,"HM");
      if (iVar3 != 0) {
        iVar3 = strcmp(__s1,"REALM");
        if (iVar3 == 0) {
          iVar3 = strcmp(__s1_00,"ADD_SUBSCRIBE");
          if (iVar3 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," realm add-subs");
          }
          iVar3 = strcmp(__s1_00,"REQ_SUBSCRIBE");
          if (iVar3 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," realm req-subs");
          }
          iVar3 = strcmp(__s1_00,"RLM_SUBSCRIBE");
          if (iVar3 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," realm rlm-sub");
          }
          iVar3 = strcmp(__s1_00,"RLM_UNSUBSCRIBE");
          if (iVar3 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," realm rlm-unsub");
            return;
          }
          return;
        }
        goto LAB_0046b0b0;
      }
      goto LAB_0046afe4;
    }
    iVar4 = strcmp(__s1_00,"SUBSCRIBE");
    iVar5 = strcmp(__s1_00,"SUBSCRIBE_NODEFS");
    pcVar14 = *(code **)(param_1 + 0x98);
    if (iVar4 == 0) {
      puVar13 = &DAT_004a83e6;
      if (iVar5 == 0) goto LAB_0046af44;
      pcVar6 = "";
    }
    else if (iVar5 == 0) {
      puVar13 = &DAT_004a703d;
LAB_0046af44:
      pcVar6 = "-nodefs";
    }
    else {
      iVar4 = strcmp(__s1_00,"UNSUBSCRIBE");
      if (iVar4 != 0) {
        iVar3 = strcmp(__s1_00,"GIMME");
        if (iVar3 == 0) {
          pcVar6 = " ret";
        }
        else {
          iVar3 = strcmp(__s1_00,"GIMMEDEFS");
          if (iVar3 == 0) {
            pcVar6 = " gimme-defs";
          }
          else {
            iVar3 = strcmp(__s1_00,"CLEARSUB");
            if (iVar3 != 0) {
              uVar11 = FUN_0040d6e4(__s1_00);
              (*pcVar14)(param_1,&DAT_00475c00,uVar11);
              return;
            }
            pcVar6 = " clear-subs";
          }
        }
        (*pcVar14)(param_1,pcVar6);
        return;
      }
      puVar13 = &DAT_004a703d;
      pcVar6 = "";
    }
    (*pcVar14)(param_1," %ssub%s",puVar13,pcVar6);
    if (iVar3 == 5) {
      return;
    }
    lVar8 = FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
    if (local_c != 0) {
LAB_0046b2a4:
      (**(code **)(param_1 + 0x98))(param_1," [|zephyr] (%d)",param_3);
      return;
    }
    if (lVar8 == 0) {
      bVar2 = true;
    }
    else if (bVar2) {
      lVar8 = 0;
    }
    lVar8 = FUN_0046a7f8(lVar8,lVar1,&local_8,&local_10,&local_c);
    if (local_c != 0) goto LAB_0046b2a4;
    if (lVar8 == 0) {
      bVar2 = true;
    }
    pcVar6 = (char *)FUN_0046a7f8(lVar1,&local_8,&local_10,&local_c);
    if (local_c != 0) goto LAB_0046b2a4;
    if (pcVar6 == (char *)0x0) {
      return;
    }
    if (bVar2) {
      return;
    }
    pcVar14 = *(code **)(param_1 + 0x98);
    if (*pcVar6 == '\0') {
      pcVar6 = "*";
    }
    snprintf(&DAT_0061c9d4,0x100,"<%s,%s,%s>",param3,param4,pcVar6);
    DAT_0061cad3 = 0;
    puVar12 = &DAT_0061c9d4;
  }
  else {
LAB_0046b0b0:
    iVar3 = strcmp(pcVar7,"HM_CTL");
    pcVar14 = *(code **)(param_1 + 0x98);
    if (iVar3 == 0) {
      uVar11 = FUN_0040d6e4(__s1);
      pcVar6 = " hm_ctl %s";
    }
    else {
      iVar3 = strcmp(pcVar7,"HM_STAT");
      if (((iVar3 == 0) && (iVar3 = strcmp(__s1,"HMST_CLIENT"), iVar3 == 0)) &&
         (iVar3 = strcmp(__s1_00,"GIMMESTATS"), iVar3 == 0)) {
        pcVar6 = " get-client-stats";
LAB_0046b12c:
        (*pcVar14)(param_1,pcVar6);
        return;
      }
      iVar3 = strcmp(pcVar7,"WG_CTL");
      if (iVar3 != 0) {
        iVar3 = strcmp(pcVar7,"LOGIN");
        if (iVar3 == 0) {
          iVar3 = strcmp(__s1_00,"USER_FLUSH");
          if (iVar3 == 0) {
            pcVar6 = " flush_locs";
            goto LAB_0046b12c;
          }
          iVar3 = strcmp(__s1_00,"NONE");
          if (((iVar3 == 0) || (iVar3 = strcmp(__s1_00,"OPSTAFF"), iVar3 == 0)) ||
             ((iVar3 = strcmp(__s1_00,"REALM-VISIBLE"), iVar3 == 0 ||
              (((iVar3 = strcmp(__s1_00,"REALM-ANNOUNCED"), iVar3 == 0 ||
                (iVar3 = strcmp(__s1_00,"NET-VISIBLE"), iVar3 == 0)) ||
               (iVar3 = strcmp(__s1_00,"NET-ANNOUNCED"), iVar3 == 0)))))) {
            puVar12 = (undefined1 *)FUN_0040d6e4(__s1_00);
            pcVar6 = " set-exposure %s";
            goto LAB_0046af30;
          }
        }
        if (*param5 == '\0') {
          param5 = "*";
        }
        if (*param5 == '\0') {
          param5 = "*";
        }
        snprintf(&DAT_0061c9d4,0x100,"<%s,%s,%s>",pcVar7,__s1,param5);
        DAT_0061cad3 = 0;
        (*pcVar14)(param_1," to %s",&DAT_0061c9d4);
        if (*__s1_00 == '\0') {
          return;
        }
        pcVar7 = " op %s";
        pcVar14 = *(code **)(param_1 + 0x98);
LAB_0046abc4:
        (*pcVar14)(param_1,pcVar7,__s1_00);
        return;
      }
      uVar11 = FUN_0040d6e4(__s1);
      pcVar6 = " wg_ctl %s";
    }
    (*pcVar14)(param_1,pcVar6,uVar11);
LAB_0046afe4:
    pcVar14 = *(code **)(param_1 + 0x98);
    puVar12 = (undefined1 *)FUN_0040d6e4(__s1_00);
  }
  pcVar6 = " %s";
LAB_0046af30:
  (*pcVar14)(param_1,pcVar6,puVar12);
  return;
}


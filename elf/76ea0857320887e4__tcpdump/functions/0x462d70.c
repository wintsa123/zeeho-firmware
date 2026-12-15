// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00462d70
// address: 0x462d70
// body: available
// range: 0x462d70-0x463683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00462d70(long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  uint *puVar14;
  code *pcVar15;
  int local_48 [2];
  uint local_40;
  undefined4 uStack_3c;
  char local_34;
  uint local_30 [2];
  uint local_28;
  undefined4 uStack_24;
  char local_1c;
  uint local_18 [2];
  undefined4 local_10;
  undefined4 uStack_c;
  char local_4;
  
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
  uVar7 = FUN_00462230(param_1,param_2,param_3,local_48);
  if ((int)uVar7 < 0) {
    return;
  }
  if (local_34 != '\a') {
    pcVar15 = *(code **)(param_1 + 0x98);
    pcVar13 = "[!init SEQ]";
LAB_00462dd0:
    (*pcVar15)(param_1,pcVar13);
    FUN_004628e8(param_1,local_48);
    return;
  }
  if (uVar7 < param_3) {
    (**(code **)(param_1 + 0x98))(param_1,"[%d extra after iSEQ]",param_3 - uVar7);
  }
  lVar1 = CONCAT44(uStack_3c,local_40);
  iVar8 = FUN_00462230(param_1,lVar1,local_48[0],local_48);
  if (iVar8 < 0) {
    return;
  }
  if (local_34 != '\x04') {
    pcVar13 = "[version!=INT]";
    pcVar15 = *(code **)(param_1 + 0x98);
    goto LAB_00462dd0;
  }
  if ((3 < local_40) || ((1L << ((ulong)local_40 & 0x3f) & 0xbU) == 0)) {
    (**(code **)(param_1 + 0x98))(param_1,"SNMP [version = %d]");
    return;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,"{ %s ",(&PTR_s_SNMPv1_004a5a78)[(int)local_40]);
  }
  iVar12 = local_48[0] - iVar8;
  lVar1 = lVar1 + iVar8;
  if ((int)local_40 < 0) {
LAB_00462ec4:
    pcVar13 = "[version = %d]";
    pcVar15 = *(code **)(param_1 + 0x98);
    uVar7 = local_40;
LAB_00463678:
    (*pcVar15)(param_1,pcVar13,uVar7);
    goto LAB_00462fac;
  }
  if ((int)local_40 < 2) {
    iVar8 = FUN_00462230(param_1,lVar1,iVar12,local_18);
    if (iVar8 < 0) goto LAB_00462fac;
    if (local_4 == '\x06') {
      if ((local_18[0] != 6) ||
         (iVar10 = strncmp((char *)CONCAT44(uStack_c,local_10),"public",6), iVar10 != 0)) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a5db5);
        iVar10 = FUN_00462714(param_1,local_18);
        if (iVar10 == -1) goto LAB_00462fac;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      }
      FUN_0040cd5c(param_1,lVar1 + iVar8,iVar12 - iVar8,local_40);
      goto LAB_00462fac;
    }
    (**(code **)(param_1 + 0x98))(param_1,"[comm!=STR]");
    puVar14 = local_18;
LAB_00462f30:
    FUN_004628e8(param_1,puVar14);
    goto LAB_00462fac;
  }
  if (local_40 != 3) goto LAB_00462ec4;
  iVar8 = FUN_00462230(param_1,lVar1,iVar12,local_30);
  uVar7 = local_30[0];
  if (iVar8 < 0) goto LAB_00462fac;
  if (local_1c != '\a') {
    pcVar15 = *(code **)(param_1 + 0x98);
    pcVar13 = "[!message]";
LAB_00462ffc:
    (*pcVar15)(param_1,pcVar13);
LAB_004630dc:
    puVar14 = local_30;
    goto LAB_00462f30;
  }
  lVar2 = CONCAT44(uStack_24,local_28);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00479c72);
  }
  iVar8 = FUN_00462230(param_1,lVar2,uVar7,local_30);
  if (iVar8 < 0) goto LAB_00462fac;
  if (local_1c != '\x04') {
    pcVar13 = "[msgID!=INT]";
    pcVar15 = *(code **)(param_1 + 0x98);
    goto LAB_00462ffc;
  }
  iVar10 = uVar7 - iVar8;
  lVar2 = lVar2 + iVar8;
  iVar8 = FUN_00462230(param_1,lVar2,iVar10,local_30);
  if (iVar8 < 0) goto LAB_00462fac;
  if (local_1c != '\x04') {
    pcVar13 = "[msgMaxSize!=INT]";
    pcVar15 = *(code **)(param_1 + 0x98);
    goto LAB_00462ffc;
  }
  iVar10 = iVar10 - iVar8;
  lVar2 = lVar2 + iVar8;
  iVar8 = FUN_00462230(param_1,lVar2,iVar10,local_30);
  if (iVar8 < 0) goto LAB_00462fac;
  pcVar15 = *(code **)(param_1 + 0x98);
  if (local_1c != '\x06') {
    (*pcVar15)(param_1,"[msgFlags!=STR]");
    goto LAB_004630dc;
  }
  if (local_30[0] == 1) {
    bVar5 = *(byte *)CONCAT44(uStack_24,local_28);
    if ((bVar5 < 8) && ((0xbbUL >> ((ulong)bVar5 & 0x3f) & 1) != 0)) {
      iVar10 = iVar10 - iVar8;
      lVar2 = lVar2 + iVar8;
      puVar3 = &DAT_004a83e6;
      if ((bVar5 & 1) != 0) {
        puVar3 = &DAT_00473e88;
      }
      puVar4 = &DAT_004a83e6;
      if ((bVar5 & 2) != 0) {
        puVar4 = &DAT_004a71a2;
      }
      pcVar13 = "";
      if ((bVar5 & 4) != 0) {
        pcVar13 = "r";
      }
      (*pcVar15)(param_1,&DAT_004a5e17,puVar3,puVar4,pcVar13);
      uVar9 = FUN_00462230(param_1,lVar2,iVar10,local_30);
      uVar7 = local_28;
      if ((int)uVar9 < 0) goto LAB_00462fac;
      if (local_1c != '\x04') {
        pcVar13 = "[msgSecurityModel!=INT]";
        pcVar15 = *(code **)(param_1 + 0x98);
        goto LAB_00462ffc;
      }
      uVar6 = iVar10 - uVar9;
      lVar2 = lVar2 + (int)uVar9;
      if (uVar9 < uVar6) {
        (**(code **)(param_1 + 0x98))(param_1,"[%d extra after message SEQ]",uVar6 - uVar9);
      }
      if (*(int *)(param_1 + 0x28) == 0) {
        if (uVar7 != 3) goto LAB_00463668;
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a5d54);
        if (uVar7 != 3) {
LAB_00463668:
          pcVar15 = *(code **)(param_1 + 0x98);
          pcVar13 = "[security model %d]";
          goto LAB_00463678;
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,"{ USM ");
        }
      }
      iVar12 = iVar12 - ((int)lVar2 - (int)lVar1);
      iVar8 = FUN_00462230(param_1,lVar2,iVar12,local_30);
      if (iVar8 < 0) goto LAB_00462fac;
      if (local_1c != '\x06') {
        pcVar13 = "[msgSecurityParameters!=STR]";
        pcVar15 = *(code **)(param_1 + 0x98);
        goto LAB_00462ffc;
      }
      iVar10 = FUN_00462230(param_1,CONCAT44(uStack_24,local_28),local_30[0],local_18);
      uVar7 = local_18[0];
      if (-1 < iVar10) {
        if (local_4 == '\a') {
          lVar1 = CONCAT44(uStack_c,local_10);
          iVar10 = FUN_00462230(param_1,lVar1,local_18[0],local_18);
          if (-1 < iVar10) {
            if (local_4 != '\x06') {
              pcVar13 = "[msgAuthoritativeEngineID!=STR]";
              pcVar15 = *(code **)(param_1 + 0x98);
              goto LAB_00463294;
            }
            lVar1 = lVar1 + iVar10;
            iVar11 = FUN_00462230(param_1,lVar1,uVar7 - iVar10,local_18);
            if (-1 < iVar11) {
              if (local_4 != '\x04') {
                pcVar13 = "[msgAuthoritativeEngineBoots!=INT]";
                pcVar15 = *(code **)(param_1 + 0x98);
                goto LAB_00463294;
              }
              if (*(int *)(param_1 + 0x28) != 0) {
                (**(code **)(param_1 + 0x98))(param_1,"B=%d ",local_10);
              }
              iVar10 = (uVar7 - iVar10) - iVar11;
              lVar1 = lVar1 + iVar11;
              iVar11 = FUN_00462230(param_1,lVar1,iVar10,local_18);
              if (-1 < iVar11) {
                if (local_4 != '\x04') {
                  pcVar13 = "[msgAuthoritativeEngineTime!=INT]";
                  pcVar15 = *(code **)(param_1 + 0x98);
                  goto LAB_00463294;
                }
                if (*(int *)(param_1 + 0x28) != 0) {
                  (**(code **)(param_1 + 0x98))(param_1,"T=%d ",local_10);
                }
                iVar10 = iVar10 - iVar11;
                lVar1 = lVar1 + iVar11;
                iVar11 = FUN_00462230(param_1,lVar1,iVar10,local_18);
                if (-1 < iVar11) {
                  pcVar15 = *(code **)(param_1 + 0x98);
                  if (local_4 != '\x06') {
                    pcVar13 = "[msgUserName!=STR]";
                    goto LAB_00463294;
                  }
                  iVar10 = iVar10 - iVar11;
                  lVar1 = lVar1 + iVar11;
                  (*pcVar15)(param_1,&DAT_004a4d8a);
                  iVar11 = FUN_00462714(param_1,local_18);
                  if (iVar11 != -1) {
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                    iVar11 = FUN_00462230(param_1,lVar1,iVar10,local_18);
                    if (-1 < iVar11) {
                      if (local_4 != '\x06') {
                        pcVar13 = "[msgAuthenticationParameters!=STR]";
                        pcVar15 = *(code **)(param_1 + 0x98);
                        goto LAB_00463294;
                      }
                      iVar10 = iVar10 - iVar11;
                      uVar7 = FUN_00462230(param_1,lVar1 + iVar11,iVar10,local_18);
                      if (-1 < (int)uVar7) {
                        if (local_4 != '\x06') {
                          pcVar13 = "[msgPrivacyParameters!=STR]";
                          pcVar15 = *(code **)(param_1 + 0x98);
                          goto LAB_00463294;
                        }
                        uVar9 = iVar10 - uVar7;
                        if (uVar7 < uVar9) {
                          (**(code **)(param_1 + 0x98))
                                    (param_1,"[%d extra after usm SEQ]",uVar9 - uVar7);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pcVar15 = *(code **)(param_1 + 0x98);
          pcVar13 = "[!usm]";
LAB_00463294:
          (*pcVar15)(param_1,pcVar13);
          FUN_004628e8(param_1,local_18);
        }
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a5d54);
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"{ ScopedPDU ");
      }
      iVar8 = FUN_00462230(param_1,lVar2 + iVar8,iVar12 - iVar8,local_18);
      if (-1 < iVar8) {
        if (local_4 == '\a') {
          iVar8 = FUN_00462230(param_1,CONCAT44(uStack_c,local_10),local_18[0],local_18);
          if (-1 < iVar8) {
            pcVar15 = *(code **)(param_1 + 0x98);
            if (local_4 != '\x06') {
              pcVar13 = "[contextEngineID!=STR]";
LAB_00463588:
              (*pcVar15)(param_1,pcVar13);
              goto LAB_00463318;
            }
            lVar1 = CONCAT44(uStack_c,local_10) + (long)iVar8;
            (*pcVar15)(param_1,&DAT_004a5fa3);
            iVar12 = FUN_0046284c(param_1,local_18);
            if (iVar12 != -1) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
              iVar12 = FUN_00462230(param_1,lVar1,local_18[0] - iVar8,local_18);
              if (-1 < iVar12) {
                pcVar15 = *(code **)(param_1 + 0x98);
                if (local_4 != '\x06') {
                  pcVar13 = "[contextName!=STR]";
                  goto LAB_00463588;
                }
                (*pcVar15)(param_1,&DAT_004a5db5);
                iVar10 = FUN_00462714(param_1,local_18);
                if (iVar10 != -1) {
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                  FUN_0040cd5c(param_1,lVar1 + iVar12,(local_18[0] - iVar8) - iVar12,3);
                }
              }
            }
          }
        }
        else {
          (**(code **)(param_1 + 0x98))(param_1,"[!scoped PDU]");
LAB_00463318:
          FUN_004628e8(param_1,local_18);
        }
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a5d54);
      }
      goto LAB_00462fac;
    }
    pcVar13 = "[msgFlags=0x%02X]";
    local_30[0] = (uint)bVar5;
  }
  else {
    pcVar13 = "[msgFlags size %d]";
  }
  (*pcVar15)(param_1,pcVar13,local_30[0]);
LAB_00462fac:
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004a5d54);
  return;
}


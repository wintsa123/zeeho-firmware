// 功能：功能未能确认；可见对 asn1_find_node、asn1_delete_structure 的调用。
// rea decompile_all
// name: asn1_write_value
// address: 0x107c74
// body: available
// range: 0x107c74-0x1083b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 asn1_write_value(undefined8 param_1,undefined8 param_2,byte *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  char *pcVar9;
  void *pvVar10;
  ushort **ppuVar11;
  ushort *puVar12;
  size_t sVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  char *pcVar17;
  char *pcVar18;
  byte *__s2;
  int local_24 [4];
  int local_14;
  long local_10;
  char *local_8;
  
  local_24[0] = param_4;
  lVar7 = asn1_find_node();
  if (lVar7 == 0) {
    return 2;
  }
  uVar1 = *(uint *)(lVar7 + 0x48);
  local_10 = lVar7;
  if (((uVar1 >> 0xe & 1) != 0) && (local_24[0] == 0 && param_3 == (byte *)0x0)) {
    asn1_delete_structure(&local_10);
    return 0;
  }
  if (((uVar1 & 0xfb) == 0xb) && (local_24[0] == 0 && param_3 == (byte *)0x0)) {
    for (lVar7 = *(long *)(lVar7 + 0x60); (*(uint *)(lVar7 + 0x48) & 0xfd) == 8;
        lVar7 = *(long *)(lVar7 + 0x68)) {
    }
    while (*(long *)(lVar7 + 0x68) != 0) {
      asn1_delete_structure(lVar7 + 0x68);
    }
    return 0;
  }
  if (param_3 == (byte *)0x0) {
    return 7;
  }
  switch(uVar1 & 0xff) {
  case 3:
  case 0x15:
    if (local_24[0] == 0) {
      ppuVar11 = __ctype_b_loc();
      if ((((*ppuVar11)[*param_3] >> 0xb & 1) == 0) && (*param_3 != 0x2d)) {
        if ((uVar1 >> 0x12 & 1) == 0) {
          return 7;
        }
        pcVar17 = *(char **)(lVar7 + 0x60);
        while( true ) {
          if (pcVar17 == (char *)0x0) {
            return 7;
          }
          if ((pcVar17[0x48] == '\x01') && (iVar5 = strcmp(pcVar17,(char *)param_3), iVar5 == 0))
          break;
          pcVar17 = *(char **)(pcVar17 + 0x68);
        }
        pcVar9 = malloc(8);
        if (pcVar9 == (char *)0x0) {
          return 0xd;
        }
        param_3 = *(byte **)(pcVar17 + 0x50);
      }
      else {
        pcVar9 = malloc(8);
        if (pcVar9 == (char *)0x0) {
          return 0xd;
        }
      }
      FUN_00107a7c(param_3,pcVar9,8,local_24);
    }
    else {
      pcVar9 = malloc((long)local_24[0]);
      if (pcVar9 == (char *)0x0) {
        return 0xd;
      }
      memcpy(pcVar9,param_3,(long)local_24[0]);
    }
    if (*pcVar9 < '\0') {
      bVar4 = true;
      if (*(char *)(local_10 + 0x48) == '\x15') goto LAB_00107ee4;
    }
    else {
      bVar4 = false;
    }
    lVar7 = 0;
    while( true ) {
      iVar5 = (int)lVar7;
      cVar2 = pcVar9[lVar7];
      if (local_24[0] + -1 <= iVar5) break;
      if (bVar4) {
        if (cVar2 != -1) goto LAB_00107fa0;
      }
      else if (cVar2 != '\0') goto LAB_00107f88;
      lVar7 = lVar7 + 1;
    }
    if (bVar4) {
LAB_00107fa0:
      if (-1 < cVar2) goto LAB_00107f8c;
    }
    else {
LAB_00107f88:
      if (cVar2 < '\0') {
LAB_00107f8c:
        iVar5 = iVar5 + -1;
      }
    }
    FUN_00108df8(local_10,pcVar9 + iVar5,local_24[0] - iVar5);
    uVar1 = *(uint *)(local_10 + 0x48);
    if ((uVar1 >> 0xf & 1) != 0) {
      pcVar18 = *(char **)(local_10 + 0x60);
      for (pcVar17 = pcVar18; pcVar17[0x48] != '\t'; pcVar17 = *(char **)(pcVar17 + 0x68)) {
      }
      ppuVar11 = __ctype_b_loc();
      __s2 = *(byte **)(pcVar17 + 0x50);
      if ((((*ppuVar11)[*__s2] >> 0xb & 1) == 0) && (*__s2 != 0x2d)) {
        if ((uVar1 >> 0x12 & 1) == 0) {
LAB_00107ee4:
          free(pcVar9);
          return 7;
        }
        local_8 = pcVar18;
        while (pcVar17 = local_8, local_8 != (char *)0x0) {
          if ((local_8[0x48] == '\x01') && (iVar6 = strcmp(local_8,(char *)__s2), iVar6 == 0)) {
            pvVar10 = malloc(8);
            if (pvVar10 == (void *)0x0) goto LAB_00108008;
            FUN_00107a7c(*(undefined8 *)(pcVar17 + 0x50),pvVar10,8,&local_14);
            goto LAB_001080d0;
          }
          local_8 = *(char **)(pcVar17 + 0x68);
        }
        pvVar10 = (void *)0x0;
LAB_001080d0:
        if (local_8 == (char *)0x0) goto LAB_00107ee4;
      }
      else {
        pvVar10 = malloc(8);
        if (pvVar10 == (void *)0x0) {
LAB_00108008:
          free(pcVar9);
          return 0xd;
        }
        FUN_00107a7c(__s2,pvVar10,8,&local_14);
      }
      iVar6 = local_24[0] - iVar5;
      if (iVar6 == local_14) {
        lVar7 = 0;
        do {
          if (iVar6 <= (int)lVar7) {
            if (iVar6 == (int)lVar7) {
              FUN_00108cfc(local_10,0,0);
            }
            break;
          }
          pcVar18 = pcVar9 + iVar5 + lVar7;
          pcVar17 = (char *)((long)pvVar10 + lVar7);
          lVar7 = lVar7 + 1;
        } while (*pcVar17 == *pcVar18);
      }
      free(pvVar10);
    }
    free(pcVar9);
    return 0;
  case 4:
    iVar5 = strcmp((char *)param_3,"TRUE");
    if (iVar5 == 0) {
      if ((uVar1 >> 0xf & 1) != 0) {
        for (lVar14 = *(long *)(lVar7 + 0x60); (*(uint *)(lVar14 + 0x48) & 0xff) != 9;
            lVar14 = *(long *)(lVar14 + 0x68)) {
        }
        if ((*(uint *)(lVar14 + 0x48) >> 0x10 & 1) != 0) goto LAB_00107de4;
      }
      pcVar17 = "T";
      uVar15 = 1;
    }
    else {
      iVar5 = strcmp((char *)param_3,"FALSE");
      if (iVar5 != 0) {
        return 7;
      }
      if ((uVar1 >> 0xf & 1) != 0) {
        for (lVar14 = *(long *)(lVar7 + 0x60); (*(uint *)(lVar14 + 0x48) & 0xff) != 9;
            lVar14 = *(long *)(lVar14 + 0x68)) {
        }
        if ((*(uint *)(lVar14 + 0x48) >> 0x11 & 1) != 0) {
LAB_00107de4:
          uVar15 = 0;
          pcVar17 = (char *)0x0;
          goto LAB_00107e04;
        }
      }
      pcVar17 = "F";
      uVar15 = 1;
    }
LAB_00107e04:
    FUN_00108cfc(lVar7,pcVar17,uVar15);
    return 0;
  default:
    return 2;
  case 6:
    if (local_24[0] == 0) {
      sVar13 = strlen((char *)param_3);
      local_24[0] = (int)sVar13;
    }
    asn1_length_der((long)((local_24[0] >> 3) + 2),0,&local_14);
    pvVar10 = malloc((long)((local_24[0] >> 3) + 2 + local_14));
    if (pvVar10 == (void *)0x0) {
      return 0xd;
    }
    asn1_bit_der(param_3,local_24[0],pvVar10,&local_14);
    FUN_00108d98(local_10,pvVar10,local_14);
    return 0;
  case 7:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    if (local_24[0] == 0) {
      sVar13 = strlen((char *)param_3);
      local_24[0] = (int)sVar13;
    }
  case 0xd:
    FUN_00108df8(lVar7,param_3,local_24[0]);
    return 0;
  case 0xb:
  case 0xf:
    iVar5 = strcmp((char *)param_3,"NEW");
    if (iVar5 == 0) {
      FUN_00107b64(lVar7,0);
      return 0;
    }
    return 7;
  case 0xc:
    sVar8 = strlen((char *)param_3);
    for (sVar13 = 0; sVar8 != sVar13; sVar13 = sVar13 + 1) {
      ppuVar11 = __ctype_b_loc();
      bVar3 = param_3[sVar13];
      if (((((*ppuVar11)[bVar3] >> 0xb & 1) == 0) && (bVar3 != 0x2e)) && (bVar3 != 0x2b)) {
        return 7;
      }
    }
    if ((uVar1 >> 0xf & 1) != 0) {
      for (lVar14 = *(long *)(lVar7 + 0x60); *(char *)(lVar14 + 0x48) != '\t';
          lVar14 = *(long *)(lVar14 + 0x68)) {
      }
      iVar5 = strcmp((char *)param_3,*(char **)(lVar14 + 0x50));
      if (iVar5 == 0) goto LAB_00107de4;
    }
    uVar16 = (ulong)((int)sVar13 + 1);
    goto LAB_00107da0;
  case 0x12:
    pcVar9 = *(char **)(lVar7 + 0x60);
    pcVar17 = pcVar9;
    while( true ) {
      if (pcVar17 == (char *)0x0) {
        return 2;
      }
      iVar5 = strcmp(pcVar17,(char *)param_3);
      if (iVar5 == 0) break;
      pcVar17 = *(char **)(pcVar17 + 0x68);
    }
    local_8 = pcVar9;
    while (local_8 != (char *)0x0) {
      if (local_8 == pcVar17) {
        local_8 = *(char **)(pcVar17 + 0x68);
      }
      else {
        asn1_delete_structure(&local_8);
        local_8 = *(char **)(local_10 + 0x60);
      }
    }
    return 0;
  case 0x24:
    sVar13 = strlen((char *)param_3);
    iVar5 = (int)sVar13;
    if (iVar5 < 0xb) {
      return 7;
    }
    local_24[0] = iVar5;
    ppuVar11 = __ctype_b_loc();
    puVar12 = *ppuVar11;
    lVar14 = 0;
    do {
      if ((puVar12[param_3[lVar14]] >> 0xb & 1) == 0) {
        return 7;
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 10);
    break;
  case 0x25:
    sVar13 = strlen((char *)param_3);
    uVar16 = sVar13 & 0xffffffff;
    local_24[0] = (int)sVar13;
    goto LAB_00107da0;
  }
  switch(iVar5) {
  case 0xb:
    bVar3 = param_3[10];
    goto LAB_001081b0;
  default:
    return 5;
  case 0xd:
    if ((puVar12[param_3[10]] >> 0xb & 1) == 0) {
      return 7;
    }
    if ((puVar12[param_3[0xb]] >> 0xb & 1) == 0) {
      return 7;
    }
    bVar3 = param_3[0xc];
LAB_001081b0:
    if (bVar3 != 0x5a) {
      return 7;
    }
    break;
  case 0xf:
    if (param_3[10] != 0x2b && param_3[10] != 0x2d) {
      return 7;
    }
    lVar14 = 0xb;
    do {
      if ((puVar12[param_3[lVar14]] >> 0xb & 1) == 0) {
        return 7;
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0xf);
    break;
  case 0x11:
    if ((puVar12[param_3[10]] >> 0xb & 1) == 0) {
      return 7;
    }
    if ((puVar12[param_3[0xb]] >> 0xb & 1) == 0) {
      return 7;
    }
    if (param_3[0xc] != 0x2b && param_3[0xc] != 0x2d) {
      return 7;
    }
    lVar14 = 0xd;
    do {
      if ((puVar12[param_3[lVar14]] >> 0xb & 1) == 0) {
        return 7;
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0x11);
  }
  uVar16 = sVar13 & 0xffffffff;
LAB_00107da0:
  FUN_00108cfc(lVar7,param_3,uVar16);
  return 0;
}


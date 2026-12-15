// 功能：功能未能确认；可见对 asn1_find_node、__ctype_b_loc 的调用。
// rea decompile_all
// name: asn1_read_value_type
// address: 0x1083b4
// body: available
// range: 0x1083b4-0x1087eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
asn1_read_value_type(undefined8 param_1,undefined8 param_2,char *param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  ushort **ppuVar7;
  undefined8 uVar8;
  size_t sVar9;
  long lVar10;
  char *__s1;
  byte *__s2;
  char *pcVar11;
  int local_8;
  int local_4;
  
  iVar2 = *param_4;
  lVar6 = asn1_find_node();
  if (lVar6 == 0) {
LAB_0010845c:
    return 2;
  }
  uVar1 = *(uint *)(lVar6 + 0x48) & 0xff;
  if (((uVar1 != 0x14 && uVar1 != 0x12) && ((*(uint *)(lVar6 + 0x48) & 0x10008000) == 0)) &&
     (*(long *)(lVar6 + 0x50) == 0)) {
    return 5;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar1;
  }
  switch(uVar1) {
  case 3:
  case 0x15:
    lVar10 = *(long *)(lVar6 + 0x50);
    if (((*(uint *)(lVar6 + 0x48) >> 0xf & 1) != 0) && (lVar10 == 0)) {
      __s1 = *(char **)(lVar6 + 0x60);
      for (pcVar11 = __s1; pcVar11[0x48] != '\t'; pcVar11 = *(char **)(pcVar11 + 0x68)) {
      }
      ppuVar7 = __ctype_b_loc();
      __s2 = *(byte **)(pcVar11 + 0x50);
      bVar4 = *__s2;
      if (((((*ppuVar7)[bVar4] >> 0xb & 1) == 0) && (bVar4 != 0x2d)) && (bVar4 != 0x2b)) {
        while( true ) {
          if (__s1 == (char *)0x0) {
            return 0;
          }
          if ((__s1[0x48] == '\x01') && (iVar5 = strcmp(__s1,(char *)__s2), iVar5 == 0)) break;
          __s1 = *(char **)(__s1 + 0x68);
        }
        __s2 = *(byte **)(__s1 + 0x50);
      }
      uVar8 = FUN_00107a7c(__s2,param_3,iVar2,param_4);
      return uVar8;
    }
    uVar3 = *(undefined4 *)(lVar6 + 0x58);
    goto LAB_001085c8;
  case 4:
    if (((*(uint *)(lVar6 + 0x48) >> 0xf & 1) == 0) || (*(char **)(lVar6 + 0x50) != (char *)0x0)) {
      if (**(char **)(lVar6 + 0x50) != 'T') goto LAB_001084e4;
    }
    else {
      for (lVar6 = *(long *)(lVar6 + 0x60); (*(uint *)(lVar6 + 0x48) & 0xff) != 9;
          lVar6 = *(long *)(lVar6 + 0x68)) {
      }
      if ((*(uint *)(lVar6 + 0x48) >> 0x10 & 1) == 0) {
LAB_001084e4:
        *param_4 = 6;
        if (iVar2 < 6) {
          return 0xc;
        }
        if (param_3 == (char *)0x0) {
          return 0;
        }
        pcVar11 = "FALSE";
        goto LAB_0010847c;
      }
    }
    *param_4 = 5;
    if (iVar2 < 5) {
      return 0xc;
    }
    if (param_3 == (char *)0x0) {
      return 0;
    }
    pcVar11 = "TRUE";
    goto LAB_0010847c;
  default:
    goto LAB_0010845c;
  case 6:
    local_8 = -1;
    uVar8 = asn1_get_bit_der(*(undefined8 *)(lVar6 + 0x50),*(undefined4 *)(lVar6 + 0x58),&local_8,
                             param_3,iVar2,param_4);
    return uVar8;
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
    uVar3 = *(undefined4 *)(lVar6 + 0x58);
    lVar10 = *(long *)(lVar6 + 0x50);
LAB_001085c8:
    local_8 = -1;
    uVar8 = asn1_get_octet_der(lVar10,uVar3,&local_8,param_3,iVar2,param_4);
    return uVar8;
  case 0xc:
    if ((*(uint *)(lVar6 + 0x48) >> 0x1c & 1) != 0) {
      *param_4 = 0;
      if (param_3 != (char *)0x0) {
        *param_3 = '\0';
      }
      lVar6 = *(long *)(lVar6 + 0x60);
      do {
        iVar5 = *param_4;
        if (lVar6 == 0) {
          *param_4 = iVar5 + 1;
          return 0;
        }
        if (*(char *)(lVar6 + 0x48) == '\x01') {
          pcVar11 = *(char **)(lVar6 + 0x50);
          sVar9 = strlen(pcVar11);
          iVar5 = iVar5 + (int)sVar9;
          *param_4 = iVar5;
          if (iVar2 < iVar5) {
LAB_0010862c:
            *param_4 = iVar5 + 1;
            return 0xc;
          }
          if (param_3 != (char *)0x0) {
            strcat(param_3,pcVar11);
          }
          if (*(long *)(lVar6 + 0x68) != 0) {
            iVar5 = *param_4 + 1;
            *param_4 = iVar5;
            if (iVar2 < iVar5) goto LAB_0010862c;
            if (param_3 != (char *)0x0) {
              strcat(param_3,".");
            }
          }
        }
        lVar6 = *(long *)(lVar6 + 0x68);
      } while( true );
    }
    pcVar11 = *(char **)(lVar6 + 0x50);
    if (((*(uint *)(lVar6 + 0x48) >> 0xf & 1) == 0) || (pcVar11 != (char *)0x0)) {
      sVar9 = strlen(pcVar11);
      iVar5 = (int)sVar9 + 1;
      *param_4 = iVar5;
      if (iVar2 < iVar5) {
        return 0xc;
      }
      if (param_3 == (char *)0x0) {
        return 0;
      }
      goto LAB_0010847c;
    }
    for (lVar6 = *(long *)(lVar6 + 0x60); *(char *)(lVar6 + 0x48) != '\t';
        lVar6 = *(long *)(lVar6 + 0x68)) {
    }
    pcVar11 = *(char **)(lVar6 + 0x50);
    break;
  case 0xd:
    local_4 = -1;
    local_8 = asn1_get_length_der(*(undefined8 *)(lVar6 + 0x50),*(undefined4 *)(lVar6 + 0x58));
    if (local_8 < 0) {
      return 4;
    }
    *param_4 = local_8;
    if (iVar2 < local_8) {
      return 0xc;
    }
    if (param_3 == (char *)0x0) {
      return 0;
    }
    if (local_8 < 1) {
      return 0;
    }
    memcpy(param_3,(void *)(*(long *)(lVar6 + 0x50) + (long)local_4),(long)local_8);
    return 0;
  case 0x12:
    pcVar11 = *(char **)(lVar6 + 0x60);
    break;
  case 0x14:
    *param_4 = 5;
    if (iVar2 < 5) {
      return 0xc;
    }
    if (param_3 == (char *)0x0) {
      return 0;
    }
    pcVar11 = "NULL";
    goto LAB_0010847c;
  case 0x24:
  case 0x25:
    iVar5 = *(int *)(lVar6 + 0x58) + 1;
    *param_4 = iVar5;
    if (iVar2 < iVar5) {
      return 0xc;
    }
    if (param_3 == (char *)0x0) {
      return 0;
    }
    if (0 < *(int *)(lVar6 + 0x58)) {
      memcpy(param_3,*(void **)(lVar6 + 0x50),(long)*(int *)(lVar6 + 0x58));
    }
    param_3[*(int *)(lVar6 + 0x58)] = '\0';
    return 0;
  }
  sVar9 = strlen(pcVar11);
  iVar5 = (int)sVar9 + 1;
  *param_4 = iVar5;
  if (iVar2 < iVar5) {
    return 0xc;
  }
  if (param_3 == (char *)0x0) {
    return 0;
  }
LAB_0010847c:
  strcpy(param_3,pcVar11);
  return 0;
}


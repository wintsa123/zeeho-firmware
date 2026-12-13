// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: nvlstGetParams
// address: 0x455bec
// body: available
// range: 0x455bec-0x4563af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * nvlstGetParams(long param_1,short *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  void *pvVar9;
  int *piVar10;
  ushort **ppuVar11;
  undefined8 uVar12;
  undefined **ppuVar13;
  uint *puVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  char *pcVar21;
  char *local_20;
  long local_8;
  
  if (*param_2 == 1) {
    if (param_3 == (long *)0x0) {
      param_3 = calloc((ulong)(ushort)param_2[1],0x18);
      if (param_3 == (long *)0x0) {
        return (long *)0x0;
      }
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    local_20 = "parameter \'%s\' required but not specified - fix config";
    bVar3 = false;
    local_8 = 0;
    plVar15 = param_3;
LAB_00455ca0:
    if ((int)local_8 < (int)(uint)(ushort)param_2[1]) {
      lVar17 = *(long *)(param_2 + 4);
      lVar16 = local_8 * 0x10;
      lVar8 = lVar17 + lVar16;
      pcVar21 = *(char **)(lVar17 + lVar16);
      uVar7 = strlen(pcVar21);
      plVar19 = (long *)param_1;
LAB_00455cf8:
      uVar7 = uVar7 & 0xffffffff;
      if (plVar19 != (long *)0x0) {
        iVar5 = es_strcasebufcmp(plVar19[1],pcVar21,uVar7);
        if (iVar5 != 0) goto LAB_00455d50;
        if ((*(uint *)(lVar8 + 0xc) >> 1 & 1) != 0) {
          parser_errmsg("parameter \'%s\' deprecated but accepted, consider removing or replacing it"
                        ,*(undefined8 *)(lVar17 + lVar16));
        }
        if ((char)plVar15[2] != '\0') {
          uVar12 = *(undefined8 *)(lVar17 + lVar16);
          pcVar21 = 
          "parameter \'%s\' specified more than once - one instance is ignored. Fix config";
LAB_00455d48:
          parser_errmsg(pcVar21,uVar12);
          goto LAB_00455f1c;
        }
        if (Debug != 0) {
          dbgprintf("nvlstGetParam: name \'%s\', type %d, valnode->bUsed %d\n",
                    *(undefined8 *)(lVar17 + lVar16),*(undefined4 *)(lVar8 + 8),
                    *(undefined1 *)(plVar19 + 4));
        }
        if ((*(char *)(plVar19 + 3) != 'S') && (*(int *)(lVar8 + 8) != 0xf)) {
          uVar12 = *(undefined8 *)(lVar17 + lVar16);
          pcVar21 = "parameter \'%s\' is not a string, which is not permitted";
          goto LAB_004563a4;
        }
        *(undefined1 *)(plVar19 + 4) = 1;
        *(undefined1 *)(plVar15 + 2) = 1;
        switch(*(undefined4 *)(lVar8 + 8)) {
        case 2:
          uVar6 = FUN_004509ac(plVar19[2],lVar8,plVar15);
          break;
        case 3:
          uVar6 = FUN_00450a68(plVar19[2],lVar8,plVar15);
          break;
        case 4:
          *(undefined1 *)(plVar15 + 1) = 0x4e;
          iVar5 = es_strbufcmp(plVar19[2],"on",2);
          if (iVar5 == 0) {
            lVar8 = 1;
            goto LAB_00455ef8;
          }
          iVar5 = es_strbufcmp(plVar19[2],&DAT_00461735,3);
          if (iVar5 == 0) {
            *plVar15 = 0;
            goto LAB_00455f1c;
          }
          parser_errmsg("parameter \'%s\' must be \"on\" or \"off\" but is neither. Results unpredictable."
                        ,*(undefined8 *)(lVar17 + lVar16));
          *plVar15 = 0;
          goto LAB_004563a8;
        case 5:
          piVar10 = (int *)plVar19[2];
          if ((((*piVar10 == 4) && ((char)piVar10[2] == '0')) &&
              ((byte)(*(char *)((long)piVar10 + 9) - 0x30U) < 8)) &&
             (((byte)(*(char *)((long)piVar10 + 10) - 0x30U) < 8 &&
              ((byte)(*(char *)((long)piVar10 + 0xb) - 0x30U) < 8)))) {
            *(undefined1 *)(plVar15 + 1) = 0x4e;
            lVar8 = (long)(int)((uint)*(byte *)((long)piVar10 + 0xb) +
                                ((uint)*(byte *)((long)piVar10 + 10) +
                                (uint)*(byte *)((long)piVar10 + 9) * 8) * 8 + -0xdb0);
            goto LAB_00455ef8;
          }
          pvVar9 = (void *)es_str2cstr(piVar10,0);
          parser_errmsg("file modes need to be specified as 4-digit octal numbers starting with \'0\' -parameter \'%s=\"%s\"\' is not a file mode"
                        ,*(undefined8 *)(lVar17 + lVar16),pvVar9);
          free(pvVar9);
          goto LAB_004563a8;
        case 6:
          uVar6 = FUN_00450b24(plVar19[2],lVar8,plVar15);
          break;
        case 7:
          iVar5 = FUN_00450b24(plVar19[2],lVar8,plVar15);
          if (iVar5 == 0) goto LAB_004563a8;
          if (*plVar15 < 0) {
            uVar12 = *(undefined8 *)(lVar17 + lVar16);
            pcVar21 = "parameter \'%s\' cannot be less than zero (was %lld)";
            goto LAB_00456030;
          }
          goto LAB_00455f1c;
        case 8:
          iVar5 = FUN_00450b24(plVar19[2],lVar8,plVar15);
          if (iVar5 == 0) goto LAB_004563a8;
          if (0 < *plVar15) goto LAB_00455f1c;
          pcVar21 = "parameter \'%s\' cannot be less than one (was %lld)";
          uVar12 = *(undefined8 *)(lVar17 + lVar16);
LAB_00456030:
          parser_errmsg(pcVar21,uVar12);
          goto LAB_004563a8;
        case 9:
          puVar14 = (uint *)plVar19[2];
          lVar18 = 0;
          uVar6 = *puVar14;
          lVar8 = 0;
          goto LAB_00456078;
        case 10:
          iVar5 = *(int *)plVar19[2];
          if (iVar5 != 1) {
            parser_errmsg("parameter \'%s\' must contain exactly one character but contains %d - cannot be processed"
                          ,*(undefined8 *)(lVar17 + lVar16));
          }
          uVar6 = (uint)(iVar5 == 1);
          *(undefined1 *)(plVar15 + 1) = 0x53;
          lVar8 = FUN_00450954(plVar19[2]);
          *plVar15 = lVar8;
          break;
        case 0xb:
          pvVar9 = (void *)es_str2cstr(plVar19[2],0);
          *(undefined1 *)(plVar15 + 1) = 0x4e;
          ppuVar13 = &syslogFacNames;
          goto LAB_0045624c;
        case 0xc:
          pvVar9 = (void *)es_str2cstr(plVar19[2],0);
          *(undefined1 *)(plVar15 + 1) = 0x4e;
          ppuVar13 = &syslogPriNames;
LAB_0045624c:
          iVar5 = decodeSyslogName(pvVar9,ppuVar13);
          *plVar15 = (long)iVar5;
          free(pvVar9);
          goto LAB_00455f1c;
        case 0xd:
          *(undefined1 *)(plVar15 + 1) = 0x53;
          lVar8 = es_newStr(0x20);
          *plVar15 = lVar8;
          uVar6 = 0;
          lVar8 = plVar19[2];
          goto LAB_004562b4;
        case 0xe:
          *(undefined1 *)(plVar15 + 1) = 0x53;
          lVar8 = FUN_00450954(plVar19[2]);
          goto LAB_00455ef8;
        case 0xf:
          if (*(char *)(plVar19 + 3) == 'A') {
            *(undefined1 *)(plVar15 + 1) = 0x41;
            lVar8 = cnfarrayDup(plVar19[2]);
          }
          else {
            if (*(char *)(plVar19 + 3) != 'S') {
              pcVar21 = "parameter \'%s\' must be an array, but is a different datatype";
              uVar12 = *(undefined8 *)(lVar17 + lVar16);
              goto LAB_004563a4;
            }
            *(undefined1 *)(plVar15 + 1) = 0x41;
            FUN_00450954(plVar19[2]);
            lVar8 = cnfarrayNew();
          }
LAB_00455ef8:
          *plVar15 = lVar8;
          goto LAB_00455f1c;
        case 0x10:
          iVar5 = es_strcasebufcmp(plVar19[2],"fixedarray",10);
          if (iVar5 == 0) {
            *plVar15 = 0;
LAB_00455dfc:
            uVar6 = 1;
          }
          else {
            iVar5 = es_strcasebufcmp(plVar19[2],"linkedlist",10);
            if (iVar5 != 0) {
              iVar5 = es_strcasebufcmp(plVar19[2],&DAT_00458631,4);
              if (iVar5 == 0) {
                lVar8 = 2;
              }
              else {
                iVar5 = es_strcasebufcmp(plVar19[2],"direct",6);
                if (iVar5 != 0) {
                  pvVar9 = (void *)es_str2cstr(plVar19[2],0);
                  parser_errmsg("param \'%s\': unknown queue type: \'%s\'",
                                *(undefined8 *)(lVar17 + lVar16),pvVar9);
                  free(pvVar9);
                  uVar6 = 0;
                  goto LAB_00455e24;
                }
                lVar8 = 3;
              }
              *plVar15 = lVar8;
              goto LAB_00455dfc;
            }
            uVar6 = 1;
            *plVar15 = 1;
          }
LAB_00455e24:
          *(undefined1 *)(plVar15 + 1) = 0x4e;
          break;
        case 0x11:
          pcVar21 = "parameter \'%s\' is no longer supported";
          uVar12 = *(undefined8 *)(lVar17 + lVar16);
          goto LAB_00455d48;
        default:
          if (Debug != 0) {
            dbgprintf("error: invalid param type\n");
          }
          goto LAB_004563a8;
        }
        if (uVar6 != 0) goto LAB_00455f1c;
        goto LAB_004563a8;
      }
      if ((*(uint *)(lVar8 + 0xc) & 1) != 0) {
        uVar12 = *(undefined8 *)(lVar17 + lVar16);
        pcVar21 = local_20;
        goto LAB_004563a4;
      }
      goto LAB_00455f1c;
    }
    if (!bVar3) {
      return param_3;
    }
    if (bVar4) {
      cnfparamvalsDestruct(param_3,param_2);
    }
  }
  else if (Debug != 0) {
    dbgprintf("nvlstGetParams: invalid param block version %d, expected %d\n",*param_2,1);
  }
  return (long *)0x0;
LAB_00455d50:
  plVar19 = (long *)*plVar19;
  goto LAB_00455cf8;
LAB_004562b4:
  if (*(uint *)plVar19[2] <= uVar6) goto LAB_00456300;
  ppuVar11 = __ctype_b_loc();
  if (((*ppuVar11)[*(byte *)(lVar8 + (ulong)uVar6 + 8)] >> 0xd & 1) != 0) goto LAB_004562e0;
  uVar6 = uVar6 + 1;
  es_addChar(param_3 + local_8 * 3);
  goto LAB_004562b4;
LAB_00456300:
  if (uVar6 == *(uint *)plVar19[2]) goto LAB_00455f1c;
LAB_004562e0:
  pcVar21 = "parameter \'%s\' contains whitespace, which is not permitted";
  uVar12 = *(undefined8 *)(lVar17 + lVar16);
  goto LAB_004563a4;
LAB_00456078:
  uVar20 = (uint)lVar8;
  if (uVar6 <= uVar20) goto LAB_00456160;
  ppuVar11 = __ctype_b_loc();
  uVar1 = uVar20 + 1;
  bVar2 = *(byte *)((long)puVar14 + lVar8 + 8);
  if (((*ppuVar11)[bVar2] >> 0xb & 1) == 0) {
    if (bVar2 == 0x54) {
      lVar8 = 1000000000000;
    }
    else {
      if (0x54 < bVar2) {
        if (bVar2 == 0x6b) {
          lVar18 = lVar18 << 10;
          uVar20 = uVar1;
          goto LAB_00456160;
        }
        if (bVar2 < 0x6c) {
          if (bVar2 == 0x65) {
            lVar18 = lVar18 << 0x3c;
            uVar20 = uVar1;
            goto LAB_00456160;
          }
          if (bVar2 == 0x67) {
            lVar18 = lVar18 << 0x1e;
            uVar20 = uVar1;
            goto LAB_00456160;
          }
        }
        else {
          if (bVar2 == 0x70) {
            lVar18 = lVar18 << 0x32;
            uVar20 = uVar1;
            goto LAB_00456160;
          }
          if (bVar2 == 0x74) {
            lVar18 = lVar18 << 0x28;
            uVar20 = uVar1;
            goto LAB_00456160;
          }
          if (bVar2 == 0x6d) {
            lVar18 = lVar18 << 0x14;
            uVar20 = uVar1;
            goto LAB_00456160;
          }
        }
LAB_004560dc:
        goto LAB_00456160;
      }
      if (bVar2 == 0x4b) {
        lVar8 = 1000;
      }
      else if (bVar2 < 0x4c) {
        if (bVar2 == 0x45) {
          lVar8 = 1000000000000000000;
        }
        else {
          if (bVar2 != 0x47) goto LAB_004560dc;
          lVar8 = 1000000000;
        }
      }
      else if (bVar2 == 0x4d) {
        lVar8 = 1000000;
      }
      else {
        if (bVar2 != 0x50) goto LAB_004560dc;
        lVar8 = 1000000000000000;
      }
    }
    lVar18 = lVar18 * lVar8;
    uVar20 = uVar1;
    goto LAB_00456160;
  }
  lVar18 = (ulong)bVar2 + lVar18 * 10 + -0x30;
  lVar8 = lVar8 + 1;
  goto LAB_00456078;
LAB_00456160:
  if (uVar6 == uVar20) {
    *plVar15 = lVar18;
    *(undefined1 *)(plVar15 + 1) = 0x4e;
    goto LAB_00455f1c;
  }
  pcVar21 = "parameter \'%s\' does not contain a valid size";
  uVar12 = *(undefined8 *)(lVar17 + lVar16);
LAB_004563a4:
  parser_errmsg(pcVar21,uVar12);
LAB_004563a8:
  bVar3 = true;
LAB_00455f1c:
  plVar15 = plVar15 + 3;
  local_8 = local_8 + 1;
  goto LAB_00455ca0;
}


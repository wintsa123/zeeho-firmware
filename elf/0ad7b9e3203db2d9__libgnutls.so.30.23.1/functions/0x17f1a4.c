// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: FUN_0017f1a4
// address: 0x17f1a4
// body: available
// range: 0x17f1a4-0x17fce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f408 to 0x12fca0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0017f1a4(void *param_1,ulong *param_2,void *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  size_t sVar9;
  void *pvVar10;
  char *__format;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  ulong __n;
  size_t sVar18;
  char *pcVar19;
  char *pcVar20;
  undefined8 *puVar21;
  char acStack_4e0 [128];
  long local_3d8;
  char *local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  int local_38c;
  uint local_388 [2];
  undefined1 auStack_380 [8];
  undefined1 *local_378;
  undefined1 auStack_370 [232];
  long local_288;
  undefined8 *local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 auStack_268 [77];
  
  iVar6 = FUN_0017e734(param_3,&local_288,auStack_380);
  if (iVar6 < 0) {
    return (void *)0x0;
  }
  local_3b0 = *param_4;
  uStack_3a8 = param_4[1];
  local_3a0 = param_4[2];
  uStack_398 = param_4[3];
  iVar6 = FUN_0017e46c(&local_3b0,auStack_380);
  if (iVar6 < 0) {
    if (local_280 != auStack_268) {
      free(local_280);
    }
    if (local_378 != auStack_370) {
      free(local_378);
    }
    piVar8 = __errno_location();
    iVar6 = 0x16;
    goto LAB_0017f250;
  }
  sVar9 = FUN_0017e324(7,local_278,uStack_270,6);
  if (sVar9 < 4000) {
    local_3c0 = (char *)0x0;
    __format = acStack_4e0 + (0x80 - (sVar9 + 0x1e & 0xfffffffffffffff0));
LAB_0017f284:
    if (param_1 == (void *)0x0) {
      sVar9 = 0;
    }
    else {
      sVar9 = *param_2;
    }
    __n = 0;
    local_3d8 = 0;
    puVar21 = local_280;
    pvVar14 = param_1;
    while( true ) {
      if ((void *)*puVar21 != param_3) {
        sVar18 = (long)*puVar21 - (long)param_3;
        uVar11 = __n + sVar18;
        if (uVar11 < __n) {
          uVar11 = 0xffffffffffffffff;
        }
        if (sVar9 < uVar11) {
          if (sVar9 == 0) {
            sVar9 = 0xc;
          }
          else {
            if ((long)sVar9 < 0) goto LAB_0017f328;
            sVar9 = sVar9 << 1;
          }
          if (sVar9 < uVar11) {
            sVar9 = uVar11;
          }
          if (sVar9 == 0xffffffffffffffff) goto LAB_0017f328;
          if (pvVar14 == (void *)0x0 || pvVar14 == param_1) {
            pvVar10 = malloc(sVar9);
            if (pvVar10 == (void *)0x0) goto LAB_0017f328;
            if (__n != 0 && pvVar14 == param_1) {
              memcpy(pvVar10,pvVar14,__n);
            }
          }
          else {
            pvVar10 = realloc(pvVar14,sVar9);
            if (pvVar10 == (void *)0x0) goto LAB_0017f328;
          }
        }
        else {
          pvVar10 = pvVar14;
        }
        memcpy((void *)((long)pvVar10 + __n),param_3,sVar18);
        __n = uVar11;
        pvVar14 = pvVar10;
      }
      puVar4 = local_378;
      if (local_288 == local_3d8) break;
      lVar17 = puVar21[10];
      if (*(char *)(puVar21 + 9) == '%') {
        if (lVar17 != -1) goto switchD_0017f534_default;
        uVar11 = 0xffffffffffffffff;
        if (__n <= __n + 1) {
          uVar11 = __n + 1;
        }
        if (sVar9 < uVar11) {
          if (sVar9 == 0) {
            sVar9 = 0xc;
          }
          else {
            if ((long)sVar9 < 0) goto LAB_0017f328;
            sVar9 = sVar9 << 1;
          }
          if (sVar9 < uVar11) {
            sVar9 = uVar11;
          }
          if (sVar9 == 0xffffffffffffffff) goto LAB_0017f328;
          if (pvVar14 != (void *)0x0 && pvVar14 != param_1) {
            pvVar10 = realloc(pvVar14,sVar9);
            if (pvVar10 == (void *)0x0) goto LAB_0017f328;
          }
          else {
            pvVar10 = malloc(sVar9);
            if (pvVar10 == (void *)0x0) goto LAB_0017f328;
            if (__n != 0 && pvVar14 == param_1) {
              memcpy(pvVar10,pvVar14,__n);
            }
          }
        }
        else {
          pvVar10 = pvVar14;
        }
        *(undefined1 *)((long)pvVar10 + __n) = 0x25;
        __n = uVar11;
        pvVar14 = pvVar10;
      }
      else {
        if (lVar17 == -1) goto switchD_0017f534_default;
        lVar17 = lVar17 * 0x20;
        uVar3 = *(uint *)(local_378 + lVar17);
        if (*(char *)(puVar21 + 9) == 'n') {
          switch(uVar3) {
          case 0x12:
            **(undefined1 **)(local_378 + lVar17 + 0x10) = (char)__n;
            break;
          case 0x13:
            **(undefined2 **)(local_378 + lVar17 + 0x10) = (short)__n;
            break;
          case 0x14:
            **(undefined4 **)(local_378 + lVar17 + 0x10) = (int)__n;
            break;
          case 0x15:
          case 0x16:
            **(size_t **)(local_378 + lVar17 + 0x10) = __n;
            break;
          default:
            goto switchD_0017f534_default;
          }
          goto LAB_0017f4d4;
        }
        uVar1 = *(uint *)(puVar21 + 2);
        *__format = '%';
        if ((uVar1 & 1) == 0) {
          pcVar20 = __format + 1;
        }
        else {
          pcVar20 = __format + 2;
          __format[1] = '\'';
        }
        pcVar19 = pcVar20;
        if ((uVar1 >> 1 & 1) != 0) {
          pcVar19 = pcVar20 + 1;
          *pcVar20 = '-';
        }
        pcVar20 = pcVar19;
        if ((uVar1 >> 2 & 1) != 0) {
          pcVar20 = pcVar19 + 1;
          *pcVar19 = '+';
        }
        pcVar19 = pcVar20;
        if ((uVar1 >> 3 & 1) != 0) {
          pcVar19 = pcVar20 + 1;
          *pcVar20 = ' ';
        }
        pcVar20 = pcVar19;
        if ((uVar1 >> 4 & 1) != 0) {
          pcVar20 = pcVar19 + 1;
          *pcVar19 = '#';
        }
        pcVar19 = pcVar20;
        if ((uVar1 >> 6 & 1) != 0) {
          pcVar19 = pcVar20 + 1;
          *pcVar20 = 'I';
        }
        pcVar20 = pcVar19;
        if ((uVar1 >> 5 & 1) != 0) {
          pcVar20 = pcVar19 + 1;
          *pcVar19 = '0';
        }
        pvVar10 = (void *)puVar21[3];
        pcVar19 = pcVar20;
        if (pvVar10 != (void *)puVar21[4]) {
          sVar18 = (long)puVar21[4] - (long)pvVar10;
          pcVar19 = pcVar20 + sVar18;
          memcpy(pcVar20,pvVar10,sVar18);
        }
        pvVar10 = (void *)puVar21[6];
        pcVar20 = pcVar19;
        if (pvVar10 != (void *)puVar21[7]) {
          sVar18 = (long)puVar21[7] - (long)pvVar10;
          pcVar20 = pcVar19 + sVar18;
          memcpy(pcVar19,pvVar10,sVar18);
        }
        if (uVar3 < 0x11) {
          uVar11 = 1L << ((ulong)uVar3 & 0x3f);
          pcVar19 = pcVar20;
          if ((uVar11 & 0x14180) == 0) {
            if (((uint)uVar11 >> 0xc & 1) == 0) {
              if ((uVar11 & 0x600) == 0) goto LAB_0017f660;
              pcVar19 = pcVar20 + 1;
              *pcVar20 = 'l';
              goto LAB_0017f654;
            }
            cVar5 = 'L';
          }
          else {
LAB_0017f654:
            cVar5 = 'l';
            pcVar20 = pcVar19;
          }
          *pcVar20 = cVar5;
          pcVar20 = pcVar20 + 1;
        }
LAB_0017f660:
        *pcVar20 = *(char *)(puVar21 + 9);
        pcVar20[1] = '\0';
        if (puVar21[5] == -1) {
          lVar17 = 0;
        }
        else {
          lVar17 = puVar21[5] * 0x20;
          if (*(int *)(puVar4 + lVar17) != 5) goto switchD_0017f534_default;
          local_388[0] = *(uint *)(puVar4 + lVar17 + 0x10);
          lVar17 = 1;
        }
        iVar6 = (int)lVar17;
        if (puVar21[8] != -1) {
          lVar12 = puVar21[8] * 0x20;
          if (*(int *)(puVar4 + lVar12) != 5) {
switchD_0017f534_default:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          local_388[lVar17] = *(uint *)(puVar4 + lVar12 + 0x10);
          iVar6 = iVar6 + 1;
        }
        uVar11 = __n + 2;
        uVar13 = uVar11;
        if (uVar11 < __n) {
          uVar13 = 0xffffffffffffffff;
        }
        if (sVar9 < uVar13) {
          if (sVar9 == 0) {
            if (0xc < uVar13) goto LAB_0017f6f4;
            sVar9 = 0xc;
          }
          else {
            if ((long)sVar9 < 0) goto LAB_0017f328;
            sVar9 = sVar9 << 1;
            if (sVar9 < uVar13) {
LAB_0017f6f4:
              if ((uVar11 < __n) || (__n == 0xfffffffffffffffd)) goto LAB_0017f328;
              sVar9 = uVar11;
            }
          }
          if (pvVar14 == (void *)0x0 || pvVar14 == param_1) {
            pvVar10 = malloc(sVar9);
            if (pvVar10 == (void *)0x0) goto LAB_0017f328;
            if (__n != 0 && pvVar14 == param_1) {
              memcpy(pvVar10,pvVar14,__n);
            }
          }
          else {
            pvVar10 = realloc(pvVar14,sVar9);
            if (pvVar10 == (void *)0x0) goto LAB_0017f328;
          }
        }
        else {
          pvVar10 = pvVar14;
        }
        *(undefined1 *)((long)pvVar10 + __n) = 0;
        piVar8 = __errno_location();
        iVar2 = *piVar8;
        pvVar14 = pvVar10;
LAB_0017f7a4:
        local_38c = -1;
        uVar13 = sVar9 - __n;
        uVar11 = uVar13;
        if (0x7fffffff < uVar13) {
          uVar11 = 0x7fffffff;
        }
        *piVar8 = 0;
        if (0x10 < uVar3 - 1) goto switchD_0017f534_default;
        pcVar19 = (char *)((long)pvVar14 + __n);
        lVar17 = puVar21[10];
        switch(uVar3) {
        case 1:
          uVar15 = (ulong)(char)local_378[lVar17 * 0x20 + 0x10];
          break;
        case 2:
          uVar15 = (ulong)(byte)local_378[lVar17 * 0x20 + 0x10];
          break;
        case 3:
          uVar15 = (ulong)*(short *)(local_378 + lVar17 * 0x20 + 0x10);
          break;
        case 4:
          uVar15 = (ulong)*(ushort *)(local_378 + lVar17 * 0x20 + 0x10);
          break;
        case 5:
        case 6:
        case 0xd:
        case 0xe:
          uVar15 = (ulong)*(uint *)(local_378 + lVar17 * 0x20 + 0x10);
          break;
        default:
          uVar16 = *(undefined8 *)(local_378 + lVar17 * 0x20 + 0x10);
          if (iVar6 == 1) {
            iVar7 = snprintf(pcVar19,uVar11,__format,(ulong)local_388[0],uVar16,&local_38c);
          }
          else if (iVar6 == 2) {
            iVar7 = snprintf(pcVar19,uVar11,__format,(ulong)local_388[0],(ulong)local_388[1],uVar16,
                             &local_38c);
          }
          else {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,&local_38c);
          }
          goto LAB_0017f864;
        case 0xb:
          uVar16 = *(undefined8 *)(local_378 + lVar17 * 0x20 + 0x10);
          if (iVar6 == 1) {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,(ulong)local_388[0],&local_38c);
          }
          else if (iVar6 == 2) {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,(ulong)local_388[0],(ulong)local_388[1],
                             &local_38c);
          }
          else {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,&local_38c);
          }
          goto LAB_0017f864;
        case 0xc:
          uVar16 = *(undefined8 *)(local_378 + lVar17 * 0x20 + 0x10);
          if (iVar6 == 1) {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,(ulong)local_388[0],&local_38c);
          }
          else if (iVar6 == 2) {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,(ulong)local_388[0],(ulong)local_388[1],
                             &local_38c);
          }
          else {
            iVar7 = snprintf(pcVar19,uVar11,__format,uVar16,&local_38c);
          }
          goto LAB_0017f864;
        }
        if (iVar6 == 1) {
          iVar7 = snprintf(pcVar19,uVar11,__format,(ulong)local_388[0],uVar15 & 0xffffffff,
                           &local_38c);
        }
        else if (iVar6 == 2) {
          iVar7 = snprintf(pcVar19,uVar11,__format,(ulong)local_388[0],(ulong)local_388[1],
                           uVar15 & 0xffffffff,&local_38c);
        }
        else {
          iVar7 = snprintf(pcVar19,uVar11,__format,uVar15,&local_38c);
        }
LAB_0017f864:
        if (local_38c < 0) {
          if (pcVar20[1] == '\0') {
            if (-1 < iVar7) goto LAB_0017f88c;
            goto LAB_0017f9d0;
          }
          pcVar20[1] = '\0';
          goto LAB_0017f7a4;
        }
        if (((ulong)(long)local_38c < uVar11) &&
           (*(char *)((long)pvVar14 + __n + (long)local_38c) != '\0'))
        goto switchD_0017f534_default;
        if (local_38c < iVar7) {
LAB_0017f88c:
          local_38c = iVar7;
        }
LAB_0017f9d0:
        if (local_38c < 0) {
          iVar6 = *piVar8;
          if ((iVar6 == 0) && (iVar6 = 0x16, (*(byte *)(puVar21 + 9) & 0xef) == 99)) {
            iVar6 = 0x54;
          }
          if (pvVar14 != (void *)0x0 && pvVar14 != param_1) {
            free(pvVar14);
          }
          if (local_3c0 != (char *)0x0) {
            free(local_3c0);
          }
          if (local_280 != auStack_268) {
            free(local_280);
          }
          if (local_378 != auStack_370) {
            free(local_378);
          }
          *piVar8 = iVar6;
          return (void *)0x0;
        }
        if (uVar11 <= local_38c + 1) {
          if (0x7ffffffe < uVar13) {
            if (pvVar14 != (void *)0x0 && pvVar14 != param_1) {
              free(pvVar14);
            }
            if (local_3c0 != (char *)0x0) {
              free(local_3c0);
            }
            if (local_280 != auStack_268) {
              free(local_280);
            }
            if (local_378 != auStack_370) {
              free(local_378);
            }
            *piVar8 = 0x4b;
            return (void *)0x0;
          }
          uVar11 = (local_38c + 2) + __n;
          uVar13 = sVar9 << 1;
          if (uVar11 < __n) {
            uVar11 = 0xffffffffffffffff;
          }
          uVar15 = uVar13;
          if ((long)sVar9 < 0) {
            uVar15 = 0xffffffffffffffff;
          }
          if (uVar15 < uVar11) {
            uVar15 = uVar11;
          }
          if (sVar9 < uVar15) {
            if ((long)sVar9 < 0) goto LAB_0017f328;
            sVar9 = uVar13;
            if (uVar13 < uVar15) {
              sVar9 = uVar15;
            }
            if (sVar9 == 0xffffffffffffffff) goto LAB_0017f328;
            if (pvVar14 == (void *)0x0 || pvVar14 == param_1) {
              pvVar10 = malloc(sVar9);
              if (pvVar10 == (void *)0x0) goto LAB_0017f328;
              if (__n != 0 && pvVar14 == param_1) {
                memcpy(pvVar10,pvVar14,__n);
              }
              pvVar14 = pvVar10;
            }
            else {
              pvVar10 = realloc(pvVar14,sVar9);
              if (pvVar10 == (void *)0x0) goto LAB_0017f328;
              pvVar14 = pvVar10;
            }
          }
          goto LAB_0017f7a4;
        }
        __n = __n + (long)local_38c;
        *piVar8 = iVar2;
      }
LAB_0017f4d4:
      param_3 = (void *)puVar21[1];
      local_3d8 = local_3d8 + 1;
      puVar21 = puVar21 + 0xb;
    }
    sVar18 = __n + 1;
    uVar11 = sVar18;
    if (sVar18 < __n) {
      uVar11 = 0xffffffffffffffff;
    }
    if (uVar11 <= sVar9) {
      pvVar10 = pvVar14;
      goto LAB_0017fc28;
    }
    if (sVar9 == 0) {
      if (0xc < uVar11) goto LAB_0017fbbc;
      sVar9 = 0xc;
LAB_0017fbd0:
      if (pvVar14 != (void *)0x0 && pvVar14 != param_1) {
        pvVar10 = realloc(pvVar14,sVar9);
        if (pvVar10 != (void *)0x0) goto LAB_0017fc28;
      }
      else {
        pvVar10 = malloc(sVar9);
        if (pvVar10 != (void *)0x0) {
          if (__n != 0 && pvVar14 == param_1) {
            memcpy(pvVar10,pvVar14,__n);
          }
LAB_0017fc28:
          *(undefined1 *)((long)pvVar10 + __n) = 0;
          if ((pvVar10 != param_1) && (sVar18 < sVar9)) {
            pvVar14 = realloc(pvVar10,sVar18);
            if (pvVar14 != (void *)0x0) {
              pvVar10 = pvVar14;
            }
          }
          if (local_3c0 != (char *)0x0) {
            free(local_3c0);
          }
          if (local_280 != auStack_268) {
            free(local_280);
          }
          if (local_378 != auStack_370) {
            free(local_378);
          }
          *param_2 = __n;
          return pvVar10;
        }
      }
    }
    else if (-1 < (long)sVar9) {
      sVar9 = sVar9 << 1;
      if (sVar9 < uVar11) {
LAB_0017fbbc:
        if ((sVar18 < __n) || (__n == 0xfffffffffffffffe)) goto LAB_0017f328;
        sVar9 = sVar18;
      }
      goto LAB_0017fbd0;
    }
LAB_0017f328:
    if (pvVar14 != (void *)0x0 && pvVar14 != param_1) {
      free(pvVar14);
    }
    if (local_3c0 != (char *)0x0) {
      free(local_3c0);
    }
  }
  else if ((sVar9 != 0xffffffffffffffff) && (__format = malloc(sVar9), __format != (char *)0x0)) {
    local_3c0 = __format;
    goto LAB_0017f284;
  }
  if (local_280 != auStack_268) {
    free(local_280);
  }
  if (local_378 != auStack_370) {
    free(local_378);
  }
  piVar8 = __errno_location();
  iVar6 = 0xc;
LAB_0017f250:
  *piVar8 = iVar6;
  return (void *)0x0;
}


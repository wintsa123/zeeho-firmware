// 功能：功能未能确认；可见对 sqlite3_malloc、memcmp 的调用。
// rea decompile_all
// name: FUN_00164c08
// address: 0x164c08
// body: available
// range: 0x164c08-0x16555f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00164c08(long param_1,int param_2,byte *param_3,undefined8 *param_4,undefined8 *param_5)

{
  ulong *puVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong *puVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int *piVar23;
  void *pvVar24;
  int *piVar25;
  int *piVar26;
  byte *pbVar27;
  byte *__s1;
  int *local_88;
  byte *local_60;
  byte *local_38;
  int local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  *param_4 = 0;
  *param_5 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  puVar11 = (ulong *)sqlite3_malloc(0x978);
  if (puVar11 == (ulong *)0x0) {
    return 7;
  }
  puVar1 = puVar11 + 2;
  *puVar11 = (ulong)puVar1;
  puVar11[0x12e] = (ulong)(puVar11 + 299);
  *(undefined2 *)(puVar11 + 2) = 0;
  local_60 = param_3;
  local_28 = param_1;
  do {
    __s1 = local_60;
    while( true ) {
      bVar3 = *__s1;
      if ((0x20 < bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) break;
      __s1 = __s1 + 1;
    }
    if (bVar3 == 0x2b) {
      iVar6 = 1;
      uVar9 = 0xe;
LAB_00164d68:
      local_60 = __s1 + iVar6;
    }
    else {
      if (0x2b < bVar3) {
        if (bVar3 == 0x3a) {
          iVar6 = 1;
          uVar9 = 5;
        }
        else if (bVar3 < 0x3b) {
          if (bVar3 == 0x2c) {
            iVar6 = 1;
            uVar9 = 0xd;
          }
          else {
            if (bVar3 != 0x2d) goto LAB_00164cc8;
            iVar6 = 1;
            uVar9 = 6;
          }
        }
        else if (bVar3 == 0x7b) {
          iVar6 = 1;
          uVar9 = 7;
        }
        else if (bVar3 == 0x7d) {
          iVar6 = 1;
          uVar9 = 8;
        }
        else {
          if (bVar3 != 0x5e) goto LAB_00164cc8;
          iVar6 = 1;
          uVar9 = 0xc;
        }
        goto LAB_00164d68;
      }
      if (bVar3 == 0x28) {
        iVar6 = 1;
        uVar9 = 10;
        goto LAB_00164d68;
      }
      if (0x28 < bVar3) {
        if (bVar3 == 0x29) {
          iVar6 = 1;
          uVar9 = 0xb;
        }
        else {
          if (bVar3 != 0x2a) goto LAB_00164cc8;
          iVar6 = 1;
          uVar9 = 0xf;
        }
        goto LAB_00164d68;
      }
      if (bVar3 == 0) {
        iVar6 = 1;
        uVar9 = 0;
        goto LAB_00164d68;
      }
      pbVar27 = __s1;
      if (bVar3 == 0x22) {
        do {
          pbVar12 = pbVar27 + 1;
          if ((*pbVar12 == 0x22) && (pbVar12 = pbVar27 + 2, pbVar27[2] != 0x22)) {
            iVar6 = (int)pbVar12 - (int)__s1;
            goto LAB_00164f54;
          }
          pbVar27 = pbVar12;
        } while (*pbVar12 != 0);
        iVar6 = 1;
        uVar9 = 0;
        FUN_00152348(&local_28,"unterminated string");
      }
      else {
LAB_00164cc8:
        iVar6 = FUN_00118414();
        pbVar27 = __s1;
        if (iVar6 != 0) {
          do {
            pbVar27 = pbVar27 + 1;
            iVar6 = FUN_00118414(*pbVar27);
          } while (iVar6 != 0);
          iVar6 = (int)pbVar27 - (int)__s1;
          if (iVar6 == 2) {
            iVar8 = memcmp(__s1,"OR",2);
            uVar9 = 9;
            if (iVar8 == 0) {
              uVar9 = 1;
            }
          }
          else if (iVar6 == 3) {
            iVar8 = memcmp(__s1,&DAT_001b2eb1,3);
            uVar9 = 3;
            if (iVar8 != 0) {
              uVar9 = 9;
            }
            iVar8 = memcmp(__s1,&DAT_001b2ead,3);
            if (iVar8 == 0) {
              uVar9 = 2;
            }
          }
          else {
LAB_00164f54:
            uVar9 = 9;
          }
          goto LAB_00164d68;
        }
        iVar6 = 1;
        FUN_00152348(&local_28,"fts5: syntax error near \"%.1s\"",__s1);
        uVar9 = 0;
      }
    }
    puVar11[1] = (ulong)&local_28;
    uVar13 = (ulong)*(byte *)*puVar11;
    do {
      if ((uint)uVar13 < 0x23) {
        uVar7 = uVar9 + (byte)(&DAT_001ade17)[uVar13];
        if ((uVar7 < 0x79) && ((byte)(&DAT_001ade3a)[(int)uVar7] == uVar9)) {
          uVar13 = (ulong)(byte)(&DAT_001aded6)[(int)uVar7];
        }
        else {
          uVar13 = (ulong)(byte)(&DAT_001adeb3)[uVar13];
        }
      }
      uVar7 = (uint)uVar13;
      if (uVar7 < 0x53) {
        if (uVar7 < 0x50) {
          uVar13 = *puVar11;
          *puVar11 = uVar13 + 0x18;
          if (puVar11[0x12e] < uVar13 + 0x18) {
            *puVar11 = uVar13;
            FUN_001648f4(puVar11);
          }
          else {
            if (0x22 < uVar7) {
              uVar7 = uVar7 + 0x1f & 0xff;
            }
            *(char *)(uVar13 + 0x18) = (char)uVar7;
            *(char *)(uVar13 + 0x19) = (char)uVar9;
            *(byte **)(uVar13 + 0x20) = __s1;
            *(int *)(uVar13 + 0x28) = iVar6;
          }
        }
        else if (uVar7 == 0x51) {
          *puVar11 = *puVar11 - 0x18;
        }
        else {
          uVar13 = puVar11[1];
          local_38 = __s1;
          local_30 = iVar6;
          FUN_00152348(uVar13,"fts5: syntax error near \"%.*s\"",iVar6,__s1);
          puVar11[1] = uVar13;
          FUN_001648a8(uVar9,&local_38);
        }
        break;
      }
      uVar20 = (ulong)(uVar7 - 0x53);
      uVar2 = *puVar11;
      uVar13 = puVar11[1];
      cVar5 = (&DAT_001adf40)[uVar20 * 2];
      if ((cVar5 == 0) && (puVar11[0x12e] <= uVar2)) {
        FUN_001648f4(puVar11);
        uVar13 = 0;
        goto LAB_00164e90;
      }
      switch(uVar20) {
      case 0:
        *(undefined8 *)(uVar13 + 0x20) = *(undefined8 *)(uVar2 + 8);
        break;
      case 1:
        uVar17 = FUN_001300ec(uVar13,*(undefined8 *)(uVar2 - 0x10));
        goto LAB_00165094;
      case 2:
      case 0xb:
        uVar17 = *(undefined8 *)(uVar2 - 0x10);
        goto LAB_00165108;
      case 3:
      case 6:
        uVar17 = FUN_001523e0(uVar13,0,uVar2 + 8);
        goto LAB_001650e8;
      case 4:
        uVar17 = FUN_001523e0(uVar13,0,uVar2 + 8);
        *(undefined8 *)(uVar2 - 0x10) = uVar17;
        uVar17 = FUN_001300ec(uVar13,uVar17);
        goto LAB_001650bc;
      case 5:
        uVar17 = FUN_001523e0(uVar13,*(undefined8 *)(uVar2 - 0x10),uVar2 + 8);
        goto LAB_001650bc;
      case 7:
        uVar21 = *(undefined8 *)(uVar2 - 0x28);
        uVar22 = *(undefined8 *)(uVar2 + 8);
        uVar17 = 2;
        goto LAB_00165100;
      case 8:
        uVar17 = 1;
        uVar21 = *(undefined8 *)(uVar2 - 0x28);
        uVar22 = *(undefined8 *)(uVar2 + 8);
        goto LAB_00165100;
      case 9:
        uVar17 = 3;
        uVar21 = *(undefined8 *)(uVar2 - 0x28);
        uVar22 = *(undefined8 *)(uVar2 + 8);
LAB_00165100:
        uVar17 = FUN_0016464c(uVar13,uVar17,uVar21,uVar22,0);
LAB_00165108:
        *(undefined8 *)(uVar2 - 0x28) = uVar17;
        break;
      case 10:
        FUN_00154fe0(uVar13,*(undefined8 *)(uVar2 - 0x10),*(undefined8 *)(uVar2 - 0x58));
        uVar17 = *(undefined8 *)(uVar2 - 0x10);
        goto LAB_0016514c;
      case 0xe:
        piVar26 = *(int **)(uVar2 - 0x10);
        piVar23 = *(int **)(uVar2 + 8);
        if (*(int *)(uVar13 + 0x10) == 0) {
          if (*piVar26 == 2) {
            piVar25 = *(int **)(piVar26 + (long)(piVar26[10] + -1) * 2 + 0xc);
          }
          else {
            piVar25 = piVar26;
          }
          if (*piVar23 == 0) {
            FUN_001645bc(piVar23);
            *(int *)(uVar13 + 0x14) = *(int *)(uVar13 + 0x14) + -1;
          }
          else if (*piVar25 == 0) {
            if (piVar26 == piVar25) {
              piVar26 = piVar23;
            }
            else {
              *(int **)(piVar26 + (long)(piVar26[10] + -1) * 2 + 0xc) = piVar23;
            }
            uVar7 = *(uint *)(*(long *)(piVar23 + 8) + 0x10);
            pvVar24 = (void *)(*(long *)(uVar13 + 0x18) +
                              (long)(int)((*(int *)(uVar13 + 0x14) + -1) - uVar7) * 8);
            memmove(pvVar24,(void *)((long)pvVar24 + 8),
                    -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
            *(int *)(uVar13 + 0x14) = *(int *)(uVar13 + 0x14) + -1;
            FUN_001645bc(piVar25);
          }
          else {
            piVar26 = (int *)FUN_0016464c(uVar13,2,piVar26,piVar23,0);
          }
        }
        else {
          FUN_001645bc(piVar26);
          FUN_001645bc(piVar23);
          piVar26 = (int *)0x0;
        }
        *(int **)(uVar2 - 0x10) = piVar26;
        break;
      case 0xf:
        uVar17 = FUN_0016464c(uVar13,9,0,0,*(undefined8 *)(uVar2 + 8));
        goto LAB_001650e8;
      case 0x10:
        uVar17 = FUN_0016464c(uVar13,9,0,0,*(undefined8 *)(uVar2 + 8));
        FUN_00154fe0(uVar13,uVar17,*(undefined8 *)(uVar2 - 0x28));
        *(undefined8 *)(uVar2 - 0x28) = uVar17;
        break;
      case 0x11:
      case 0x14:
        uVar17 = FUN_00164958(uVar13,0,*(undefined8 *)(uVar2 + 8));
LAB_001650e8:
        *(undefined8 *)(uVar2 + 8) = uVar17;
        break;
      case 0x12:
        lVar18 = *(long *)(uVar2 + 8);
        if ((lVar18 != 0) && (*(int *)(lVar18 + 0x18) != 0)) {
          *(undefined1 *)(lVar18 + 0x21) = 1;
        }
        uVar17 = 0;
        goto LAB_001652dc;
      case 0x13:
        iVar8 = *(int *)(uVar2 - 0x50);
        pvVar24 = *(void **)(uVar2 - 0x58);
        if ((iVar8 != 4) || (iVar10 = memcmp(&DAT_001b32a5,pvVar24,4), iVar10 != 0)) {
          FUN_00152348(uVar13,"fts5: syntax error near \"%.*s\"",iVar8,pvVar24);
        }
        if (*(int **)(uVar2 - 0x28) != (int *)0x0) {
          if (*(int *)(uVar2 - 8) == 0) {
            iVar8 = 10;
          }
          else {
            lVar18 = 0;
            iVar8 = 0;
            while ((int)lVar18 < *(int *)(uVar2 - 8)) {
              pbVar27 = (byte *)(*(long *)(uVar2 - 0x10) + lVar18);
              lVar18 = lVar18 + 1;
              uVar7 = *pbVar27 - 0x30;
              if (9 < (uVar7 & 0xff)) {
                FUN_00152348(uVar13,"expected integer, got \"%.*s\"");
                goto LAB_00165388;
              }
              iVar8 = uVar7 + iVar8 * 10;
            }
          }
          **(int **)(uVar2 - 0x28) = iVar8;
        }
LAB_00165388:
        uVar17 = *(undefined8 *)(uVar2 - 0x28);
LAB_0016514c:
        *(undefined8 *)(uVar2 - 0x58) = uVar17;
        break;
      case 0x15:
        uVar17 = *(undefined8 *)(uVar2 - 0x10);
        lVar18 = *(long *)(uVar2 + 8);
LAB_001652dc:
        uVar17 = FUN_00164958(uVar13,uVar17,lVar18);
        goto LAB_001650bc;
      case 0x16:
        *(undefined8 *)(uVar2 + 0x20) = 0;
        *(undefined4 *)(uVar2 + 0x28) = 0;
        break;
      case 0x17:
        uVar17 = *(undefined8 *)(uVar2 + 0x10);
        *(undefined8 *)(uVar2 - 0x10) = *(undefined8 *)(uVar2 + 8);
        *(undefined8 *)(uVar2 - 8) = uVar17;
        break;
      case 0x18:
        uVar17 = FUN_00164aa8(uVar13,*(undefined8 *)(uVar2 - 0x40),uVar2 - 0x10,
                              *(undefined4 *)(uVar2 + 8));
LAB_00165094:
        *(undefined8 *)(uVar2 - 0x40) = uVar17;
        break;
      case 0x19:
        uVar17 = FUN_00164aa8(uVar13,0,uVar2 - 0x10,*(undefined4 *)(uVar2 + 8));
LAB_001650bc:
        *(undefined8 *)(uVar2 - 0x10) = uVar17;
        break;
      case 0x1a:
        *(undefined4 *)(uVar2 + 8) = 1;
        break;
      case 0x1b:
        *(undefined4 *)(uVar2 + 0x20) = 0;
      }
      bVar3 = (&DAT_001adf3f)[uVar20 * 2];
      lVar19 = (long)(int)cVar5 * 0x18;
      lVar18 = lVar19 + 0x18;
      bVar4 = (&DAT_001aded6)
              [(int)((uint)bVar3 + (int)(char)(&DAT_001adf77)[*(byte *)(uVar2 + lVar19)])];
      uVar13 = (ulong)bVar4;
      uVar20 = uVar2 + lVar18;
      *puVar11 = uVar20;
      *(byte *)(uVar2 + lVar18) = bVar4;
      *(byte *)(uVar20 + 1) = bVar3;
LAB_00164e90:
    } while (puVar1 < (ulong *)*puVar11);
  } while (((int)local_18 == 0) && (uVar9 != 0));
  while (puVar14 = (ulong *)*puVar11, puVar1 < puVar14) {
    *puVar11 = (ulong)(puVar14 + -3);
    FUN_001648a8(*(undefined1 *)((long)puVar14 + 1),puVar14 + 1);
  }
  sqlite3_free(puVar11);
  if ((param_2 < *(int *)(param_1 + 0x18)) && (local_8 != 0)) {
    if ((int)local_18 == 0) {
      puVar15 = (undefined4 *)FUN_0012fe84(&local_18,8);
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = 1;
        puVar15[1] = param_2;
        FUN_00154fe0(&local_28,local_8,puVar15);
      }
      goto LAB_00164f14;
    }
  }
  else {
LAB_00164f14:
    if ((int)local_18 == 0) {
      puVar16 = (undefined8 *)sqlite3_malloc(0x28);
      *param_4 = puVar16;
      if (puVar16 != (undefined8 *)0x0) {
        if (local_8 == 0) {
          lVar18 = FUN_0012fe84(&local_18,0x38);
          puVar16[2] = lVar18;
          if (lVar18 != 0) {
            *(undefined4 *)(lVar18 + 4) = 1;
          }
        }
        else {
          puVar16[2] = local_8;
        }
        puVar16[4] = local_10;
        *puVar16 = 0;
        puVar16[1] = param_1;
        *(undefined4 *)((long)puVar16 + 0x1c) = local_18._4_4_;
        local_10 = 0;
        goto LAB_0016551c;
      }
      local_18 = CONCAT44(local_18._4_4_,7);
    }
  }
  FUN_001645bc(local_8);
LAB_0016551c:
  sqlite3_free(local_10);
  *param_5 = local_20;
  return local_18 & 0xffffffff;
}


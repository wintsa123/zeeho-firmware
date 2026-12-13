// 功能：功能未能确认；可见对 fread、ferror_unlocked 的调用。
// rea decompile_all
// name: FUN_0047ada4
// address: 0x47ada4
// body: available
// range: 0x47ada4-0x47b3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0047ada4(long param_1,undefined8 param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  size_t sVar11;
  undefined1 uVar12;
  ulong uVar13;
  byte *pbVar14;
  double *pdVar15;
  byte *pbVar16;
  long *plVar17;
  long *plVar18;
  double *pdVar19;
  size_t sVar20;
  void *__s1;
  undefined8 *puVar21;
  int iVar22;
  int iVar23;
  double *__s1_00;
  undefined1 uVar24;
  double dVar25;
  double dStack_8;
  
  iVar22 = 0;
  plVar17 = *(long **)(param_1 + 0x10);
  for (plVar18 = plVar17; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
    iVar4 = FUN_0047ac04(plVar18[1]);
    *(int *)(plVar18 + 2) = iVar4;
    if (iVar22 < iVar4) {
      iVar22 = iVar4;
    }
  }
  *(int *)(param_1 + 0x40) = iVar22;
  for (; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
    FUN_0047a644(param_1,plVar17);
  }
  uVar24 = 0;
  *(undefined8 *)(param_1 + 0x18) = param_2;
  while( true ) {
    lVar7 = *(long *)(param_1 + 0x50);
    iVar22 = *(int *)(param_1 + 0x40);
    sVar20 = (size_t)iVar22;
    if (lVar7 == 0) {
      *(undefined8 *)(param_1 + 0x38) = 0;
      uVar8 = FUN_00408b4c(sVar20);
      *(undefined8 *)(param_1 + 0x50) = uVar8;
      uVar8 = FUN_00408b94(sVar20);
      *(undefined8 *)(param_1 + 0x58) = uVar8;
    }
    else {
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x58);
      *(long *)(param_1 + 0x58) = lVar7;
      lVar7 = sVar20 + *(long *)(param_1 + 0x28);
      *(long *)(param_1 + 0x28) = lVar7;
      *(long *)(param_1 + 0x38) = lVar7;
    }
    iVar4 = 0;
    iVar23 = iVar22;
    while ((*(int *)(param_1 + 8) != 0 &&
           ((*(int *)(param_1 + 0x4c) == 0 || (iVar6 = FUN_0047aac8(param_1), iVar6 != 0))))) {
      iVar6 = *(int *)(param_1 + 8);
      if (iVar6 == -1) {
        iVar6 = iVar23;
      }
      else if (iVar23 < iVar6) {
        iVar6 = iVar23;
      }
      sVar11 = fread((void *)(*(long *)(param_1 + 0x50) + (long)iVar4),1,(long)iVar6,stdin);
      iVar6 = (int)sVar11;
      if (iVar6 == 0) {
        iVar6 = ferror_unlocked(stdin);
        if (iVar6 != 0) {
          FUN_00408150(*(undefined8 *)(*(long *)(param_1 + 0x18) + -8));
        }
        *(undefined4 *)(param_1 + 0x4c) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        if (*(int *)(param_1 + 8) != -1) {
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar6;
        }
        iVar23 = iVar23 - iVar6;
        if (iVar23 == 0) {
          uVar5 = *(uint *)(param_1 + 0xc);
          __s1_00 = *(double **)(param_1 + 0x50);
          if (((uVar5 & 0xfffffffd) == 0) ||
             (iVar4 = memcmp(__s1_00,*(void **)(param_1 + 0x58),sVar20), iVar4 != 0)) {
            if (uVar5 - 1 < 2) {
              *(undefined4 *)(param_1 + 0xc) = 3;
            }
            goto LAB_0047b294;
          }
          if (uVar5 == 3) {
            puts("*");
          }
          *(undefined4 *)(param_1 + 0xc) = 1;
          lVar7 = sVar20 + *(long *)(param_1 + 0x28);
          *(long *)(param_1 + 0x28) = lVar7;
          *(long *)(param_1 + 0x38) = lVar7;
          iVar4 = 0;
          iVar23 = iVar22;
        }
        else {
          iVar4 = iVar4 + iVar6;
        }
      }
    }
    if (iVar22 == iVar23) goto LAB_0047ae78;
    iVar22 = *(int *)(param_1 + 0xc);
    sVar20 = (size_t)iVar4;
    __s1 = *(void **)(param_1 + 0x50);
    if ((iVar22 != 0) && (iVar4 = memcmp(__s1,*(void **)(param_1 + 0x58),sVar20), iVar4 == 0))
    break;
    memset((void *)((long)__s1 + sVar20),0,(long)iVar23);
    __s1_00 = *(double **)(param_1 + 0x50);
    *(size_t *)(param_1 + 0x30) = *(long *)(param_1 + 0x38) + sVar20;
LAB_0047b294:
    if (__s1_00 == (double *)0x0) goto LAB_0047ae78;
    plVar18 = *(long **)(param_1 + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x38);
    while (plVar18 != (long *)0x0) {
      pdVar19 = __s1_00;
      for (puVar21 = (undefined8 *)plVar18[1];
          (puVar21 != (undefined8 *)0x0 && ((*(uint *)(puVar21 + 2) & 1) == 0));
          puVar21 = (undefined8 *)*puVar21) {
        for (iVar22 = *(int *)((long)puVar21 + 0x14); iVar22 != 0; iVar22 = iVar22 + -1) {
          plVar17 = (long *)puVar21[1];
LAB_0047af10:
          if (plVar17 != (long *)0x0) {
            if (((*(long *)(param_1 + 0x30) != 0) &&
                (*(long *)(param_1 + 0x30) <= *(long *)(param_1 + 0x38))) &&
               ((*(uint *)(plVar17 + 1) & 0x402) == 0)) {
              *(undefined4 *)(plVar17 + 1) = 2;
              *(undefined1 *)plVar17[2] = 0x73;
              pbVar14 = (byte *)plVar17[3];
              while (pbVar2 = pbVar14 + 1, *pbVar14 != 0x25) {
                pbVar14 = pbVar2;
              }
              for (pbVar16 = pbVar2; *pbVar16 != 0; pbVar16 = pbVar16 + 1) {
                pcVar9 = strchr(" -0+#",(uint)*pbVar16);
                lVar7 = 0;
                if (pcVar9 == (char *)0x0) goto LAB_0047af90;
                if (plVar17[4] != 0) {
                  plVar17[4] = plVar17[4] + -1;
                }
              }
              pbVar14[1] = 0;
            }
            goto LAB_0047afa0;
          }
        }
      }
      plVar18 = (long *)*plVar18;
      *(undefined8 *)(param_1 + 0x38) = uVar8;
    }
  }
  if (iVar22 != 1) {
    puts("*");
  }
LAB_0047ae78:
  if (*(long *)(param_1 + 0x20) != 0) {
    if (*(long *)(param_1 + 0x30) == 0) {
      if (*(long *)(param_1 + 0x38) == 0) goto LAB_0047ae9c;
      *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x38);
    }
    for (plVar18 = *(long **)(*(long *)(param_1 + 0x20) + 8); plVar18 != (long *)0x0;
        plVar18 = (long *)*plVar18) {
      if (*(int *)(plVar18 + 1) == 1) {
        printf((char *)plVar18[3],(ulong)*(uint *)(param_1 + 0x30));
      }
      else if (*(int *)(plVar18 + 1) == 0x400) {
        printf((char *)plVar18[3]);
      }
    }
  }
LAB_0047ae9c:
  return *(undefined4 *)(param_1 + 0x44);
LAB_0047af90:
  do {
    bVar3 = pbVar16[lVar7];
    pbVar2[lVar7] = bVar3;
    lVar7 = lVar7 + 1;
  } while (bVar3 != 0);
LAB_0047afa0:
  if ((iVar22 == 1) && (puVar10 = (undefined1 *)plVar17[4], puVar10 != (undefined1 *)0x0)) {
    uVar24 = *puVar10;
    *puVar10 = 0;
  }
  uVar5 = *(uint *)(plVar17 + 1);
  if (uVar5 == 0x20) {
    iVar4 = *(int *)((long)plVar17 + 0xc);
    if (iVar4 == 2) {
      uVar13 = (ulong)*(short *)pdVar19;
    }
    else {
LAB_0047b150:
      if (iVar4 != 4) {
        if (iVar4 != 1) goto LAB_0047afe4;
        goto LAB_0047b110;
      }
      uVar13 = (ulong)*(uint *)pdVar19;
    }
    goto LAB_0047b0a4;
  }
  if (uVar5 < 0x21) {
    if (uVar5 == 4) {
      pbVar14 = &DAT_004abd00;
      do {
        if ((uint)*pbVar14 == (uint)*(byte *)pdVar19) {
          pdVar15 = (double *)(pbVar14 + 1);
          goto LAB_0047b0e0;
        }
        pbVar14 = pbVar14 + 4;
      } while (*pbVar14 != 0);
      if (*(byte *)pdVar19 - 0x20 < 0x5f) {
        puVar10 = (undefined1 *)plVar17[2];
LAB_0047b108:
        uVar12 = 99;
LAB_0047b10c:
        *puVar10 = uVar12;
        goto LAB_0047b110;
      }
      sprintf((char *)&dStack_8,"%03o");
      pdVar15 = &dStack_8;
LAB_0047b0e0:
      *(undefined1 *)plVar17[2] = 0x73;
    }
    else {
      if (4 < uVar5) {
        if (uVar5 != 8) {
          if (uVar5 == 0x10) {
            if (*(int *)((long)plVar17 + 0xc) == 4) {
              dVar25 = (double)*(float *)pdVar19;
            }
            else {
              if (*(int *)((long)plVar17 + 0xc) != 8) goto LAB_0047afe4;
              dVar25 = *pdVar19;
            }
            printf((char *)plVar17[3],dVar25);
          }
          goto LAB_0047afe4;
        }
LAB_0047b110:
        uVar13 = (ulong)*(byte *)pdVar19;
        goto LAB_0047b0a4;
      }
      if (uVar5 == 1) {
        uVar13 = (ulong)*(uint *)(param_1 + 0x38);
        goto LAB_0047b0a4;
      }
      if (uVar5 != 2) goto LAB_0047afe4;
      pdVar15 = (double *)&DAT_004abdba;
    }
LAB_0047b0b8:
    printf((char *)plVar17[3],pdVar15);
  }
  else {
    if (uVar5 == 0x100) {
      bVar3 = *(byte *)pdVar19;
      puVar10 = (undefined1 *)plVar17[2];
      if (bVar3 < 0x20) {
        *puVar10 = 0x73;
        pdVar15 = (double *)(&UNK_004abd38 + (ulong)*(byte *)pdVar19 * 4);
      }
      else {
        if (bVar3 != 0x7f) {
          if (bVar3 < 0x7f) goto LAB_0047b108;
          uVar12 = 0x78;
          goto LAB_0047b10c;
        }
        *puVar10 = 0x73;
        pdVar15 = (double *)&DAT_004a94a4;
      }
      goto LAB_0047b0b8;
    }
    if (uVar5 < 0x101) {
      if (uVar5 != 0x40) {
        if (uVar5 != 0x80) goto LAB_0047afe4;
        pdVar15 = pdVar19;
        goto LAB_0047b0b8;
      }
      uVar5 = (uint)*(byte *)pdVar19;
      if (0x5e < uVar5 - 0x20) {
        uVar5 = 0x2e;
      }
      uVar13 = (ulong)uVar5;
    }
    else {
      if (uVar5 != 0x200) {
        if (uVar5 == 0x400) {
          printf((char *)plVar17[3]);
        }
        goto LAB_0047afe4;
      }
      iVar4 = *(int *)((long)plVar17 + 0xc);
      if (iVar4 != 2) goto LAB_0047b150;
      uVar13 = (ulong)*(ushort *)pdVar19;
    }
LAB_0047b0a4:
    printf((char *)plVar17[3],uVar13);
  }
LAB_0047afe4:
  if ((iVar22 == 1) && ((undefined1 *)plVar17[4] != (undefined1 *)0x0)) {
    *(undefined1 *)plVar17[4] = uVar24;
  }
  piVar1 = (int *)((long)plVar17 + 0xc);
  plVar17 = (long *)*plVar17;
  pdVar19 = (double *)((long)pdVar19 + (long)*piVar1);
  *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + (long)*piVar1;
  goto LAB_0047af10;
}


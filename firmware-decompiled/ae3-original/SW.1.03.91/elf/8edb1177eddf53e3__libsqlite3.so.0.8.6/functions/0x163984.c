// 功能：功能未能确认；可见对 sqlite3_randomness、sqlite3_snprintf 的调用。
// rea decompile_all
// name: FUN_00163984
// address: 0x163984
// body: available
// range: 0x163984-0x16421b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00163984(long *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  long *plVar10;
  undefined8 *puVar11;
  char *pcVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int local_8;
  uint local_4;
  
  if (*(int *)((long)param_1 + 0x24) == 0x2df20da3) {
    plVar10 = (long *)*param_1;
    if (*(char *)((long)plVar10 + 0x61) != '\0') {
      *(undefined4 *)(param_1 + 7) = 7;
    }
    lVar5 = param_1[0x1f];
    if (lVar5 != 0) {
      do {
        lVar5 = *(long *)(lVar5 + 8);
      } while (lVar5 != 0);
      FUN_0016344c();
      param_1[0x1f] = 0;
      *(undefined4 *)(param_1 + 0x21) = 0;
    }
    FUN_001633e4(param_1);
    if (param_1[0xe] != 0) {
      FUN_00127e34(param_1[0xe],(int)param_1[5]);
    }
    while (puVar11 = (undefined8 *)param_1[0x20], puVar11 != (undefined8 *)0x0) {
      iVar13 = *(int *)(puVar11 + 0xc);
      lVar5 = 0;
      param_1[0x20] = puVar11[1];
      while (iVar2 = (int)lVar5, lVar5 = lVar5 + 1, iVar2 < *(int *)((long)puVar11 + 100)) {
        FUN_00163330(*puVar11,puVar11[lVar5 + (long)iVar13 * 7 + 0xd]);
      }
      FUN_00127e34(puVar11 + 0xe,*(undefined4 *)(puVar11 + 0xc));
      FUN_00126b64(*(undefined8 *)*puVar11,puVar11 + 9,0xffffffff,0);
      FUN_001269e8(*(undefined8 *)*puVar11,puVar11);
    }
    if (param_1[0x23] != 0) {
      FUN_00126b64(*param_1,param_1 + 0x23,0xffffffff,0);
    }
    if ((-1 < *(int *)((long)param_1 + 0x34)) && ((*(byte *)((long)param_1 + 0xc2) >> 1 & 1) != 0))
    {
      FUN_00129db0(param_1);
      bVar1 = *(byte *)(param_1 + 7);
      if ((bVar1 < 0xe) && ((0x2680UL >> ((ulong)bVar1 & 0x3f) & 1) != 0)) {
        if (((*(byte *)((long)param_1 + 0xc2) & 1) != 0) && (bVar1 == 9)) {
LAB_00163a88:
          bVar9 = true;
          goto LAB_00163b2c;
        }
        if ((bVar1 != 7 && bVar1 != 0xd) || (-1 < *(char *)((long)param_1 + 0xc1))) {
          FUN_0015ee78(plVar10,0x204);
          FUN_00126d68(plVar10);
          *(undefined1 *)((long)plVar10 + 0x5f) = 1;
          *(undefined4 *)((long)param_1 + 0x3c) = 0;
          goto LAB_00163a88;
        }
        bVar9 = true;
        iVar13 = 2;
      }
      else {
        bVar9 = false;
LAB_00163b2c:
        iVar13 = 0;
      }
      if ((int)param_1[7] == 0) {
        FUN_00149c14(param_1,0);
      }
      if ((((*(int *)((long)plVar10 + 0x1bc) < 1) || (plVar10[0x3c] != 0)) &&
          (*(char *)((long)plVar10 + 0x5f) != '\0')) &&
         (*(uint *)(plVar10 + 0x18) == (~(uint)*(byte *)((long)param_1 + 0xc2) & 1))) {
        if (((int)param_1[7] == 0) || ((*(char *)((long)param_1 + 0xbe) == '\x03' && (!bVar9)))) {
          iVar2 = FUN_00149c14(param_1,1);
          if (iVar2 == 0) {
            lVar15 = plVar10[0x3c];
            plVar10[0x3c] = 0;
            for (lVar5 = 0; (int)lVar5 < *(int *)((long)plVar10 + 0x1bc); lVar5 = lVar5 + 1) {
              plVar14 = *(long **)(*(long *)(lVar15 + lVar5 * 8) + 0x10);
              if ((plVar14 != (long *)0x0) && (*(code **)(*plVar14 + 0x78) != (code *)0x0)) {
                iVar2 = (**(code **)(*plVar14 + 0x78))(plVar14);
                FUN_001272b4(param_1,plVar14 + 2);
                if (iVar2 != 0) goto LAB_00163c40;
              }
            }
            iVar2 = 0;
LAB_00163c40:
            plVar10[0x3c] = lVar15;
            bVar9 = false;
            lVar5 = 0;
            iVar4 = 0;
            while (iVar2 == 0) {
              if ((int)plVar10[5] <= (int)lVar5) {
                if (((bVar9) && ((code *)plVar10[0x20] != (code *)0x0)) &&
                   (iVar2 = (*(code *)plVar10[0x20])(plVar10[0x1f]), iVar2 != 0)) {
                  iVar2 = 0x213;
                  goto LAB_001640bc;
                }
                lVar5 = **(long **)(*(long *)(plVar10[4] + 8) + 8);
                if (*(char *)(lVar5 + 0x13) == '\0') {
                  pcVar12 = *(char **)(lVar5 + 0xd0);
                }
                else {
                  pcVar12 = "";
                }
                iVar3 = FUN_0011a6a4(pcVar12);
                if ((iVar3 == 0) || (iVar4 < 2)) {
                  lVar5 = 0;
                  goto LAB_00163e34;
                }
                lVar15 = *plVar10;
                lVar5 = FUN_00149c7c(plVar10,"%s-mjXXXXXX9XXz",pcVar12);
                if (lVar5 != 0) {
                  iVar4 = 0;
                  goto LAB_00163ce4;
                }
                iVar2 = 7;
                goto LAB_001640bc;
              }
              lVar15 = *(long *)(plVar10[4] + lVar5 * 0x20 + 8);
              if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\x02')) {
                FUN_001299f4(lVar15);
                lVar6 = **(long **)(lVar15 + 8);
                if ((*(char *)(plVar10[4] + lVar5 * 0x20 + 0x10) != '\x01') &&
                   (((&DAT_001ade11)[*(byte *)(lVar6 + 9)] != '\0' &&
                    (*(char *)(lVar6 + 0x10) == '\0')))) {
                  iVar4 = iVar4 + 1;
                }
                iVar2 = *(int *)(lVar6 + 0x2c);
                if ((iVar2 == 0) && (*(long *)(lVar6 + 0x120) == 0)) {
                  iVar2 = FUN_0012abc8(lVar6,4);
                }
                FUN_0011d968(lVar15);
                bVar9 = true;
              }
              lVar5 = lVar5 + 1;
            }
            goto LAB_00163e90;
          }
          if ((*(byte *)((long)param_1 + 0xc2) & 1) != 0) {
            FUN_0011da5c(param_1);
            return 1;
          }
          iVar2 = 0x313;
          goto LAB_001640bc;
        }
        goto LAB_001640c0;
      }
      if (iVar13 != 0) goto LAB_001640d8;
      if (((int)param_1[7] == 0) || (*(char *)((long)param_1 + 0xbe) == '\x03')) {
        iVar13 = 1;
        goto LAB_001640d8;
      }
      if (*(char *)((long)param_1 + 0xbe) == '\x02') {
        iVar13 = 2;
        goto LAB_001640d8;
      }
      goto LAB_00164150;
    }
    goto LAB_0016419c;
  }
  goto LAB_001641fc;
LAB_00163e34:
  if ((int)plVar10[5] <= (int)lVar5) goto code_r0x00163e40;
  lVar15 = *(long *)(plVar10[4] + lVar5 * 0x20 + 8);
  if ((lVar15 != 0) && (iVar2 = FUN_00160c30(lVar15,0), iVar2 != 0)) goto LAB_00163e90;
  lVar5 = lVar5 + 1;
  goto LAB_00163e34;
code_r0x00163e40:
  lVar5 = 0;
  do {
    while( true ) {
      if ((int)plVar10[5] <= (int)lVar5) goto LAB_00163e50;
      lVar15 = *(long *)(plVar10[4] + lVar5 * 0x20 + 8);
      if (lVar15 != 0) break;
      lVar5 = lVar5 + 1;
    }
    iVar2 = FUN_0015994c(lVar15,0);
    lVar5 = lVar5 + 1;
  } while (iVar2 == 0);
  goto LAB_00163e90;
LAB_00163fd0:
  if ((int)plVar10[5] <= (int)lVar16) goto code_r0x00163fdc;
  lVar7 = *(long *)(plVar10[4] + lVar16 * 0x20 + 8);
  if (((lVar7 != 0) && (*(char *)(lVar7 + 0x10) == '\x02')) &&
     (lVar7 = *(long *)(**(long **)(lVar7 + 8) + 0xd8), lVar7 != 0)) {
    iVar2 = FUN_0011a6a4(lVar7);
    iVar2 = FUN_00112b1c(lVar6,lVar7,iVar2 + 1,lVar17);
    iVar4 = FUN_0011a6a4(lVar7);
    lVar17 = lVar17 + (iVar4 + 1);
    if (iVar2 != 0) goto LAB_00163fa4;
  }
  lVar16 = lVar16 + 1;
  goto LAB_00163fd0;
code_r0x00163fdc:
  uVar8 = FUN_00112b84(lVar6);
  if (((uVar8 & 0x400) == 0) && (iVar2 = FUN_00112b34(lVar6,2), iVar2 != 0)) {
LAB_00163fa4:
    FUN_0011bb2c(lVar6);
    FUN_00112bbc(lVar15,lVar5,0);
LAB_00163fbc:
    FUN_001269e8(plVar10,lVar5);
    goto LAB_00163e90;
  }
  for (lVar17 = 0; (int)lVar17 < (int)plVar10[5]; lVar17 = lVar17 + 1) {
    lVar16 = *(long *)(plVar10[4] + lVar17 * 0x20 + 8);
    if ((lVar16 != 0) && (iVar2 = FUN_00160c30(lVar16,lVar5), iVar2 != 0)) goto LAB_0016404c;
  }
  iVar2 = 0;
LAB_0016404c:
  FUN_0011bb2c(lVar6);
  if (iVar2 != 0) goto LAB_00163fbc;
  iVar2 = FUN_00112bbc(lVar15,lVar5,1);
  FUN_001269e8(plVar10,lVar5);
  if (iVar2 != 0) goto LAB_00163e90;
  FUN_00112c90();
  for (lVar5 = 0; (int)lVar5 < (int)plVar10[5]; lVar5 = lVar5 + 1) {
    lVar15 = *(long *)(plVar10[4] + lVar5 * 0x20 + 8);
    if (lVar15 != 0) {
      FUN_0015994c(lVar15,1);
    }
  }
  FUN_00112ca4();
LAB_00163e50:
  FUN_00126cdc(plVar10,0x80);
  plVar10[0x52] = 0;
  plVar10[0x53] = 0;
  *(uint *)(plVar10 + 6) = *(uint *)(plVar10 + 6) & 0xfff7ffff;
  *(uint *)((long)plVar10 + 0x2c) = *(uint *)((long)plVar10 + 0x2c) & 0xfffffffe;
  goto LAB_001640d0;
LAB_00163ce4:
  iVar4 = iVar4 + 1;
  sqlite3_randomness(4,&local_4);
  sqlite3_snprintf(0xd,lVar5 + iVar3,"-mj%06X9%02X",local_4 >> 8,local_4 & 0xff);
  iVar2 = FUN_00112bc4(lVar15,lVar5,0,&local_8);
  if (iVar2 == 0) {
    if (local_8 == 0) {
LAB_00163d60:
      lVar6 = FUN_001260a0((long)*(int *)(lVar15 + 4));
      if (lVar6 == 0) {
        iVar2 = 7;
      }
      else {
        iVar2 = FUN_00112ba8(lVar15,lVar5,lVar6,0x4016,0);
        if (iVar2 == 0) {
          lVar16 = 0;
          lVar17 = 0;
          goto LAB_00163fd0;
        }
        sqlite3_free(lVar6);
      }
      goto LAB_00163f30;
    }
    if (100 < iVar4) {
      sqlite3_log(0xd,"MJ delete: %s",lVar5);
      FUN_00112bbc(lVar15,lVar5,0);
      goto LAB_00163d60;
    }
    if (iVar4 == 1) {
      sqlite3_log(0xd,"MJ collide: %s",lVar5);
    }
    goto LAB_00163ce4;
  }
LAB_00163f30:
  FUN_001269e8(plVar10,lVar5);
LAB_00163e90:
  if ((iVar2 == 5) && ((*(byte *)((long)param_1 + 0xc2) & 1) != 0)) {
    FUN_0011da5c(param_1);
    iVar13 = 5;
  }
  else {
LAB_001640bc:
    *(int *)(param_1 + 7) = iVar2;
LAB_001640c0:
    FUN_0015ee78(plVar10,0);
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
LAB_001640d0:
    *(undefined4 *)(plVar10 + 0x51) = 0;
    if (iVar13 != 0) {
LAB_001640d8:
      if (((*(int *)(*param_1 + 0x288) != 0) && ((int)param_1[8] != 0)) &&
         (iVar2 = FUN_0015e868(param_1,iVar13), iVar2 != 0)) {
        if ((*(uint *)(param_1 + 7) == 0) || ((*(uint *)(param_1 + 7) & 0xff) == 0x13)) {
          *(int *)(param_1 + 7) = iVar2;
          FUN_001269e8(plVar10,param_1[0x12]);
          param_1[0x12] = 0;
        }
LAB_00164150:
        FUN_0015ee78(plVar10,0x204);
        FUN_00126d68(plVar10);
        *(undefined1 *)((long)plVar10 + 0x5f) = 1;
        *(undefined4 *)((long)param_1 + 0x3c) = 0;
      }
    }
    if ((*(byte *)((long)param_1 + 0xc1) >> 5 & 1) != 0) {
      if (iVar13 == 2) {
        *(undefined4 *)((long)plVar10 + 0x74) = 0;
      }
      else {
        iVar13 = *(int *)((long)param_1 + 0x3c);
        *(int *)((long)plVar10 + 0x74) = iVar13;
        *(int *)(plVar10 + 0xf) = (int)plVar10[0xf] + iVar13;
      }
      *(undefined4 *)((long)param_1 + 0x3c) = 0;
    }
    FUN_0011da5c(param_1);
LAB_0016419c:
    if (-1 < *(int *)((long)param_1 + 0x34)) {
      bVar1 = *(byte *)((long)param_1 + 0xc2);
      *(int *)(plVar10 + 0x17) = (int)plVar10[0x17] + -1;
      if ((bVar1 & 1) == 0) {
        *(int *)(plVar10 + 0x18) = (int)plVar10[0x18] + -1;
      }
      if ((bVar1 >> 1 & 1) != 0) {
        *(int *)((long)plVar10 + 0xbc) = *(int *)((long)plVar10 + 0xbc) + -1;
      }
    }
    *(undefined4 *)((long)param_1 + 0x24) = 0x319c2973;
    if (*(char *)((long)plVar10 + 0x61) != '\0') {
      *(undefined4 *)(param_1 + 7) = 7;
    }
    iVar13 = (int)param_1[7];
    if (iVar13 != 5) {
LAB_001641fc:
      iVar13 = 0;
    }
  }
  return iVar13;
}


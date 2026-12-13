// 功能：功能未能确认；可见对 strlen、memchr 的调用。
// rea decompile_all
// name: FUN_004081f4
// address: 0x4081f4
// body: available
// range: 0x4081f4-0x40880b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004081f4(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  size_t sVar8;
  char *__s;
  undefined8 uVar9;
  undefined1 *puVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  undefined1 *puVar17;
  char *__s_00;
  int iVar18;
  char acStack_100 [128];
  char acStack_80 [128];
  
  puVar17 = DAT_00424320;
  FUN_00405cfc();
  do {
    iVar18 = DAT_00423398;
    if ((DAT_00423398 == 0) || ((*(uint *)(puVar17 + 0xcc) >> 4 & 1) != 0)) {
      lVar12 = 0;
      *(undefined4 *)(puVar17 + 0x160) = 0;
      *(undefined4 *)(puVar17 + 0x184) = 0;
      do {
        if ((char)puVar17[lVar12 + 0xf0] < '\0') {
          iVar5 = *(int *)(puVar17 + 0x160);
          bVar3 = (puVar17[lVar12 + 0xf0] & 0x7f) - 0x25;
          if (((*(uint *)(puVar17 + 0xcc) >> 9 & 1) == 0) ||
             ((uint)bVar3 != *(uint *)(puVar17 + 200))) {
            *(int *)(puVar17 + 0x160) = iVar5 + 1;
            puVar17[iVar5] = bVar3;
          }
          else {
            puVar17[iVar5] = 0x3b;
            puVar17[iVar5 + 1] = bVar3;
            *(int *)(puVar17 + 0x160) = iVar5 + 3;
            puVar17[iVar5 + 2] = 0x3c;
          }
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x3a);
      if (*(int *)(puVar17 + 0x160) == 0) {
        *puVar17 = 0;
        *(undefined4 *)(puVar17 + 0x160) = 1;
      }
      *(undefined4 *)(puVar17 + 0x174) = 0;
      __s = puVar17 + 0x32e;
      puVar17[0x32e] = 0;
      if (iVar18 == 0) {
        pcVar7 = __s;
      }
      else {
        pcVar7 = (char *)FUN_00404038(__s,&DAT_0040f899);
      }
      lVar12 = 0;
      iVar18 = 0;
      while( true ) {
        iVar5 = (int)lVar12;
        iVar4 = (int)__s;
        if (*(int *)(puVar17 + 0x160) <= *(int *)(puVar17 + 0x164) + iVar5) break;
        bVar3 = puVar17[*(int *)(puVar17 + 0x164) + iVar5];
        puVar17[lVar12 + 100] = bVar3;
        if (bVar3 < 0x3a) {
          __s_00 = (char *)(&DAT_0044bcd8)[bVar3];
          iVar2 = (&DAT_004237e8)[(ulong)bVar3 * 8];
          iVar1 = iVar2;
          if (iVar2 == -1) {
            sVar8 = strlen(__s_00);
            iVar1 = (int)sVar8;
          }
          iVar1 = iVar1 + 1;
          if (DAT_00425568 < iVar1 + ((int)pcVar7 - iVar4)) break;
          if (iVar2 == -1) {
            sVar8 = strlen(__s_00);
            iVar18 = iVar18 + 1;
            *(int *)(puVar17 + 0x174) = *(int *)(puVar17 + 0x174) + (int)sVar8;
          }
          uVar9 = FUN_004044ac("%*.*s",iVar1,iVar1,__s_00);
          pcVar7 = (char *)FUN_00404038(pcVar7,uVar9);
        }
        lVar12 = lVar12 + 1;
      }
      if (iVar5 != 0) {
        if (puVar17[(long)(iVar5 + -1) + 100] == ';') {
          iVar5 = iVar5 + -1;
        }
      }
      *(int *)(puVar17 + 0x15c) = iVar5;
      sVar8 = strlen(__s);
      puVar16 = &DAT_00425000;
      iVar1 = (*(int *)(puVar17 + 0x174) + DAT_00425568) - (int)sVar8;
      iVar5 = iVar1;
      if ((iVar18 != 0) && (iVar5 = 0, iVar18 != 0)) {
        iVar5 = iVar1 / iVar18;
      }
      *(int *)(puVar17 + 0x174) = iVar5;
      iVar18 = DAT_00423398;
      puVar17[0x32e] = 0;
      if (iVar18 != 0) {
        __s = (char *)FUN_00404038(__s,&DAT_0040f899);
      }
      *(undefined4 *)(puVar17 + 0x168) = 0;
      for (lVar12 = (long)(*(int *)(puVar17 + 0x160) + -1); iVar18 = (int)lVar12, -1 < iVar18;
          lVar12 = lVar12 + -1) {
        bVar3 = puVar17[lVar12];
        if (bVar3 < 0x3a) {
          pcVar7 = (char *)(&DAT_0044bcd8)[bVar3];
          iVar5 = (&DAT_004237e8)[(ulong)bVar3 * 8];
          if (iVar5 == -1) {
            sVar8 = strlen(pcVar7);
            iVar5 = (int)sVar8;
          }
          iVar5 = iVar5 + 1;
          if (*(int *)(puVar16 + 0x568) < iVar5 + ((int)__s - iVar4)) break;
          uVar9 = FUN_004044ac("%*.*s",iVar5,iVar5,pcVar7);
          __s = (char *)FUN_00404038(__s,uVar9);
          *(int *)(puVar17 + 0x168) = iVar18;
        }
        else {
          *(int *)(puVar17 + 0x168) = iVar18;
        }
      }
      if (puVar17[*(int *)(puVar17 + 0x168)] == '<') {
        *(int *)(puVar17 + 0x168) = *(int *)(puVar17 + 0x168) + 1;
      }
      if (DAT_00423398 != 0) goto LAB_00408470;
    }
    else {
LAB_00408470:
      puVar17 = *(undefined1 **)(puVar17 + 0x5a8);
    }
  } while (DAT_00424320 != puVar17);
  DAT_004259c4 = 0;
  puVar17 = DAT_00424320;
  do {
    iVar18 = DAT_00423398;
    if ((DAT_00423398 == 0) || ((*(uint *)(puVar17 + 0xcc) >> 4 & 1) != 0)) {
      puVar10 = puVar17 + 0x32e;
      memset(puVar10,0,0x200);
      if (iVar18 != 0) {
        uVar9 = FUN_004044ac("%d",*(undefined4 *)(puVar17 + 0x154));
        puVar10 = (undefined1 *)FUN_00404038(puVar10,uVar9);
      }
      for (lVar12 = 0; uVar6 = *(uint *)(puVar17 + 0xcc), (int)lVar12 < *(int *)(puVar17 + 0x15c);
          lVar12 = lVar12 + 1) {
        bVar3 = puVar17[lVar12 + 100];
        uVar13 = (ulong)bVar3;
        if (bVar3 < 0x3a) {
          if ((bVar3 == 0x20) && ((uVar6 >> 7 & 1) != 0)) {
            DAT_004259c4 = DAT_004259c4 | 0x20100;
          }
          iVar18 = (&DAT_004237e8)[uVar13 * 8];
          DAT_004259c4 = *(uint *)(&DAT_00423800 + uVar13 * 0x20) | DAT_004259c4;
          if (iVar18 == -1) {
            iVar18 = *(int *)(puVar17 + 0x174);
          }
          uVar9 = FUN_00408150((&DAT_0044bcd8)[uVar13],iVar18,uVar6 & (&DAT_004237f0)[uVar13 * 8]);
          puVar10 = (undefined1 *)FUN_00404038(puVar10,uVar9);
        }
      }
      if ((uVar6 >> 1 & 1) != 0) {
        DAT_004259c4 = DAT_004259c4 | 0x40;
      }
      if ((uVar6 >> 5 & 1) == 0) {
        DAT_004259c4 = DAT_004259c4 | 0x40;
      }
      DAT_004259c4 = *(uint *)(&DAT_00423800 + ((ulong)*(uint *)(puVar17 + 200) & 0xff) * 0x20) |
                     DAT_004259c4;
      if (((*(uint *)(puVar17 + 200) & 0xff) == 0x20) && ((uVar6 >> 7 & 1) != 0)) {
        DAT_004259c4 = DAT_004259c4 | 0x20100;
      }
      if (*(int *)(puVar17 + 0x17c) == 0x55) {
        DAT_004259c4 = DAT_004259c4 | 0x20;
      }
      if (DAT_00423398 != 0) goto LAB_004086c0;
    }
    else {
LAB_004086c0:
      puVar17 = *(undefined1 **)(puVar17 + 0x5a8);
    }
    puVar10 = DAT_00424320;
    if (DAT_00424320 == puVar17) {
      if (((DAT_004259c4 >> 0x19 & 1) != 0) && ((DAT_004259c4 & 0x60) == 0)) {
        DAT_004259c4 = DAT_004259c4 | 0x40;
      }
      if (DAT_004259c4 == 0) {
        DAT_004259c4 = 0x40;
      }
      if (DAT_00425550 != 0) {
        DAT_004259c4 = DAT_004259c4 | 0x1000;
      }
      uVar6 = *(uint *)(DAT_00424320 + 0xcc);
      if ((uVar6 >> 0x13 & 1) != 0) {
        iVar18 = *(int *)(DAT_00424320 + 0x164);
        uVar14 = *(uint *)(DAT_00424320 + 0x160);
        uVar15 = iVar18 + 1;
        if ((uVar6 >> 9 & 1) != 0) {
          uVar6 = uVar14 - 2;
          pvVar11 = memchr(DAT_00424320,*(int *)(DAT_00424320 + 200),(long)(int)uVar14);
          uVar14 = uVar6;
          if ((int)pvVar11 - (int)puVar10 < iVar18) {
            uVar15 = iVar18 - 1;
          }
        }
        if ((int)uVar14 < 1) {
          uVar14 = 1;
        }
        if ((int)uVar15 < 1) {
          uVar15 = 1;
        }
        snprintf(acStack_100,0x80,DAT_0044b9f0,(ulong)(*(int *)(puVar10 + 0x16c) + 1),(ulong)uVar15,
                 (ulong)uVar14);
        strcpy(acStack_80,acStack_100);
        if (*(int *)(DAT_00424320 + 0x170) != 0) {
          snprintf(acStack_80,0x80,"%s + %d",acStack_100,*(int *)(DAT_00424320 + 0x170));
        }
        uVar6 = snprintf(&DAT_00425f78,0x80,"%s  %.*s%s",&DAT_0042556c,DAT_00425568 + -3,acStack_80,
                         &DAT_0042558e);
      }
      return uVar6;
    }
  } while( true );
}


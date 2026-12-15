// 功能：功能未能确认；可见将 0x802c0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0048e040
// address: 0x48e040
// body: available
// range: 0x48e040-0x48e11b inclusive
// range: 0x48e120-0x48e273 inclusive
// range: 0x48e278-0x48e29b inclusive
// range: 0x48e2a0-0x48e41b inclusive
// range: 0x48e420-0x48e4f3 inclusive
// range: 0x48e4f8-0x48e78b inclusive
// range: 0x48e790-0x48e7c3 inclusive
// range: 0x48e7c8-0x48e8f3 inclusive
// range: 0x48e8f8-0x48e9e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048e040(undefined4 *param_1,int param_2)

{
  undefined8 *puVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  undefined2 *puVar14;
  long lVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined8 *puVar18;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  ulong uVar23;
  byte *pbVar24;
  byte *pbVar25;
  int local_2030;
  int local_2028;
  undefined4 local_2020 [2];
  char *local_2018;
  char local_2010;
  byte bStack_200f;
  undefined2 uStack_200e;
  undefined4 uStack_200c;
  undefined8 uStack_2008;
  char local_2000 [6];
  char local_1ffa;
  char local_1ff9 [8185];
  
  *(undefined8 *)(param_1 + 0x8c) = DAT_00529f00;
  if (param_2 == 0) {
    *param_1 = 5;
    param_1[1] = 2;
    *(undefined8 *)(param_1 + 2) = 0x802c0;
    uVar8 = FUN_00445f90();
    *(undefined2 *)(param_1 + 0x11) = uVar8;
  }
  *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xf0 | 1;
  *(undefined2 *)((long)param_1 + 0x216) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x85) = 0;
  *(undefined2 *)((long)param_1 + 0x202) = 3;
  *(undefined2 *)(param_1 + 0x81) = 3;
  *(undefined2 *)((long)param_1 + 0x206) = 3;
  param_1[4] = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7a) = 0;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7e] = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  lVar11 = FUN_0041a800("LOCALDOMAIN");
  if (lVar11 == 0) {
    bVar7 = false;
    bVar5 = false;
  }
  else {
    pbVar24 = (byte *)(param_1 + 0x20);
    FUN_0043a160(pbVar24,lVar11,0xff);
    *(undefined1 *)((long)param_1 + 0x17f) = 0;
    bVar22 = *(byte *)(param_1 + 0x20);
    puVar18 = (undefined8 *)(param_1 + 0x14);
    *(byte **)(param_1 + 0x12) = pbVar24;
    if (bVar22 == 0) {
      bVar5 = false;
    }
    else {
      puVar1 = (undefined8 *)(param_1 + 0x1e);
      bVar5 = false;
      if (bVar22 != 10 && puVar18 < puVar1) {
        bVar7 = false;
        pbVar25 = pbVar24;
        do {
          if (bVar22 == 0x20 || bVar22 == 9) {
            *pbVar25 = 0;
            bVar7 = true;
LAB_0048e128:
            bVar22 = pbVar25[1];
            bVar6 = bVar22 == 10 || puVar1 <= puVar18;
          }
          else {
            if (!bVar7) goto LAB_0048e128;
            *puVar18 = pbVar25;
            puVar18 = puVar18 + 1;
            bVar7 = false;
            bVar5 = true;
            bVar22 = pbVar25[1];
            bVar6 = bVar22 == 10 || puVar1 <= puVar18;
          }
          pbVar24 = pbVar25 + 1;
          if (bVar22 == 0) goto LAB_0048e170;
          pbVar24 = pbVar25 + 1;
          pbVar25 = pbVar24;
        } while (!bVar6);
      }
      bVar7 = (bVar22 & 0xdf) != 0;
      if ((bVar7 && bVar22 != 9) && (!bVar7 || bVar22 != 10)) {
        do {
          pbVar24 = pbVar24 + 1;
        } while (1 < (byte)(*pbVar24 - 9) && (*pbVar24 & 0xdf) != 0);
      }
    }
LAB_0048e170:
    *pbVar24 = 0;
    *puVar18 = 0;
    bVar7 = true;
  }
  puVar12 = (uint *)FUN_0042a8d8("/etc/resolv.conf",&DAT_004eca28);
  if (puVar12 != (uint *)0x0) {
    lVar11 = tpidr_el0;
    uVar21 = 0;
    local_2030 = 0;
    *puVar12 = *puVar12 | 0x8000;
    local_2028 = 0;
LAB_0048e1c4:
    lVar13 = FUN_0042eea8(local_2000,0x2000,puVar12);
    if (lVar13 != 0) {
LAB_0048e1d8:
      if (local_2000[0] == ';' || local_2000[0] == '#') goto LAB_0048e1c4;
      iVar9 = FUN_0040141c(local_2000,"domain",6);
      if (iVar9 == 0) {
        if (local_1ffa == ' ' || local_1ffa == '\t') {
          if (!bVar7) {
            pcVar17 = &local_1ffa;
            do {
              pcVar17 = pcVar17 + 1;
              cVar2 = *pcVar17;
            } while (cVar2 == ' ' || cVar2 == '\t');
            if (cVar2 != '\0' && cVar2 != '\n') {
              pcVar19 = (char *)(param_1 + 0x20);
              FUN_0043a160(pcVar19,pcVar17,0xff);
              *(undefined1 *)((long)param_1 + 0x17f) = 0;
              cVar2 = *(char *)(param_1 + 0x20);
              if (cVar2 == '\0') {
LAB_0048e294:
                bVar5 = false;
              }
              else {
                if (1 < (byte)(cVar2 - 9U) && cVar2 != ' ') {
                  do {
                    pcVar19 = pcVar19 + 1;
                    cVar2 = *pcVar19;
                    if (cVar2 == '\0') goto LAB_0048e294;
                  } while (1 < (byte)(cVar2 - 9U) && cVar2 != ' ');
                }
                *pcVar19 = '\0';
                bVar5 = false;
              }
            }
          }
          goto LAB_0048e1c4;
        }
      }
      else {
        iVar9 = FUN_0040141c(local_2000,"search",6);
        if ((iVar9 == 0) && (local_1ffa == ' ' || local_1ffa == '\t')) {
          if (!bVar7) {
            pcVar17 = &local_1ffa;
            do {
              pcVar17 = pcVar17 + 1;
              cVar2 = *pcVar17;
            } while (cVar2 == ' ' || cVar2 == '\t');
            if (cVar2 != '\0' && cVar2 != '\n') {
              pbVar24 = (byte *)(param_1 + 0x20);
              FUN_0043a160(pbVar24,pcVar17,0xff);
              *(undefined1 *)((long)param_1 + 0x17f) = 0;
              puVar16 = (undefined1 *)FUN_00401f70(pbVar24,10);
              if (puVar16 != (undefined1 *)0x0) {
                *puVar16 = 0;
              }
              bVar22 = *(byte *)(param_1 + 0x20);
              puVar18 = (undefined8 *)(param_1 + 0x14);
              *(byte **)(param_1 + 0x12) = pbVar24;
              if (bVar22 != 0) {
                if (puVar18 < param_1 + 0x1e) {
                  bVar5 = false;
                  do {
                    if (bVar22 == 0x20 || bVar22 == 9) {
                      *pbVar24 = 0;
                      bVar5 = true;
                    }
                    else if (bVar5) {
                      *puVar18 = pbVar24;
                      bVar5 = false;
                      puVar18 = puVar18 + 1;
                    }
                    pbVar24 = pbVar24 + 1;
                    bVar22 = *pbVar24;
                    if (bVar22 == 0) goto LAB_0048e90c;
                  } while (puVar18 < param_1 + 0x1e);
                }
                while ((bVar22 & 0xdf) != 0 && bVar22 != 9) {
                  pbVar24 = pbVar24 + 1;
                  bVar22 = *pbVar24;
                }
              }
LAB_0048e90c:
              *pbVar24 = 0;
              *puVar18 = 0;
              bVar5 = true;
            }
          }
          goto LAB_0048e1c4;
        }
      }
      iVar9 = FUN_0040141c(local_2000,"nameserver",10);
      if ((iVar9 != 0) || (local_1ff9[3] != ' ' && local_1ff9[3] != '\t' || 2 < local_2028)) {
        iVar9 = FUN_0040141c(local_2000,"sortlist",8);
        if ((iVar9 != 0) ||
           (uVar20 = (uint)(byte)local_1ff9[1], local_1ff9[1] != 0x20 && local_1ff9[1] != 9)) {
          iVar9 = FUN_0040141c(local_2000,"options",7);
          if ((iVar9 == 0) && (local_1ff9[0] == ' ' || local_1ff9[0] == '\t')) {
            FUN_0048de40(param_1,local_1ff9);
          }
          goto LAB_0048e1c4;
        }
        pbVar24 = (byte *)(local_1ff9 + 1);
        if (9 < (int)uVar21) goto LAB_0048e1c4;
        do {
          while (uVar20 == 0x20 || uVar20 == 9) {
            pbVar24 = pbVar24 + 1;
            uVar20 = (uint)*pbVar24;
          }
          if ((uVar20 == 0 || uVar20 == 10) || uVar20 == 0x3b) goto LAB_0048e1c4;
          bVar22 = *pbVar24;
          uVar23 = 0;
          pbVar25 = pbVar24;
          if (bVar22 == 0) {
LAB_0048e794:
            uVar20 = (uint)uVar23;
            *pbVar25 = 0;
            iVar9 = FUN_004672e0(pbVar24,&local_2010);
            if (iVar9 != 0) {
              param_1[(long)(int)uVar21 * 2 + 99] =
                   CONCAT22(uStack_200e,CONCAT11(bStack_200f,local_2010));
LAB_0048e5d4:
              uVar20 = (uint)uVar23;
              lVar15 = (long)(int)uVar21;
              lVar13 = FUN_00401f70(&DAT_00507328,uVar23);
              if (lVar13 == 0) {
                uVar10 = 0xff;
                if (((int)(param_1[lVar15 * 2 + 99] << 0x18) < 0) &&
                   (uVar10 = 0xffffff, (param_1[lVar15 * 2 + 99] << 0x18 & 0xc0000000) == 0x80000000
                   )) {
                  uVar10 = 0xffff;
                }
                param_1[lVar15 * 2 + 100] = uVar10;
              }
              else {
                bVar3 = pbVar25[1];
                uVar23 = (ulong)bVar3;
                *pbVar25 = bVar22;
                pbVar24 = pbVar25 + 1;
                pbVar25 = pbVar24;
                if ((!(bVar3 == 0 || bVar3 == 0x3b)) && (-1 < (char)bVar3)) {
                  lVar13 = *(long *)((undefined *)0x60 + lVar11);
                  uVar4 = *(ushort *)(lVar13 + (ulong)bVar3 * 2);
                  while ((uVar4 >> 0xd & 1) == 0) {
                    pbVar25 = pbVar25 + 1;
                    bVar22 = *pbVar25;
                    uVar23 = (ulong)bVar22;
                    if ((bVar22 == 0 || bVar22 == 0x3b) || ((char)bVar22 < '\0')) break;
                    uVar4 = *(ushort *)(lVar13 + uVar23 * 2);
                  }
                }
                uVar20 = (uint)uVar23;
                *pbVar25 = 0;
                iVar9 = FUN_004672e0(pbVar24,&local_2010);
                if (iVar9 == 0) {
                  uVar10 = 0xff;
                  if (((int)(param_1[lVar15 * 2 + 99] << 0x18) < 0) &&
                     (uVar10 = 0xffffff,
                     (param_1[lVar15 * 2 + 99] << 0x18 & 0xc0000000) == 0x80000000)) {
                    uVar10 = 0xffff;
                  }
                  param_1[lVar15 * 2 + 100] = uVar10;
                }
                else {
                  param_1[lVar15 * 2 + 100] = CONCAT22(uStack_200e,CONCAT11(bStack_200f,local_2010))
                  ;
                }
              }
              uVar21 = uVar21 + 1;
            }
          }
          else {
            lVar13 = *(long *)((undefined *)0x60 + lVar11);
            do {
              uVar23 = (ulong)bVar22;
              lVar15 = FUN_00401f70(&DAT_00507328,uVar23);
              if (lVar15 != 0) goto LAB_0048e5ac;
              if (bVar22 == 0x3b) goto LAB_0048e794;
              if (((char)bVar22 < '\0') || ((*(ushort *)(lVar13 + uVar23 * 2) >> 0xd & 1) != 0))
              goto LAB_0048e5ac;
              pbVar25 = pbVar25 + 1;
              bVar22 = *pbVar25;
            } while (bVar22 != 0);
            uVar23 = 0;
LAB_0048e5ac:
            uVar20 = (uint)uVar23;
            *pbVar25 = 0;
            iVar9 = FUN_004672e0(pbVar24,&local_2010);
            if (iVar9 != 0) {
              param_1[(long)(int)uVar21 * 2 + 99] =
                   CONCAT22(uStack_200e,CONCAT11(bStack_200f,local_2010));
              goto LAB_0048e5d4;
            }
          }
          *pbVar25 = (byte)uVar20;
          pbVar24 = pbVar25;
        } while ((int)uVar21 < 10);
        lVar13 = FUN_0042eea8(local_2000,0x2000,puVar12);
        if (lVar13 == 0) goto LAB_0048e684;
        goto LAB_0048e1d8;
      }
      pcVar17 = local_1ff9 + 3;
      do {
        pcVar17 = pcVar17 + 1;
        cVar2 = *pcVar17;
      } while (cVar2 == ' ' || cVar2 == '\t');
      if ((!(cVar2 == '\0' || cVar2 == '\n')) &&
         (iVar9 = FUN_004672e0(pcVar17,local_2020), iVar9 != 0)) {
        local_2030 = local_2030 + 1;
        param_1[(long)local_2028 * 4 + 6] = local_2020[0];
        *(undefined2 *)(param_1 + (long)local_2028 * 4 + 5) = 2;
        *(undefined2 *)((long)param_1 + (long)local_2028 * 0x10 + 0x16) = 0x3500;
        local_2028 = local_2028 + 1;
        goto LAB_0048e1c4;
      }
      cVar2 = *pcVar17;
      if (cVar2 == '\0') {
        puVar16 = (undefined1 *)FUN_00401f70(pcVar17,0x25);
        if (puVar16 == (undefined1 *)0x0) goto LAB_0048e1c4;
LAB_0048e348:
        *puVar16 = 0;
LAB_0048e34c:
        if (*pcVar17 == '\0') goto LAB_0048e1c4;
      }
      else {
        pcVar19 = pcVar17;
        if ((byte)(cVar2 - 9U) < 2 || cVar2 == ' ') {
LAB_0048e8d8:
          *pcVar19 = '\0';
          puVar16 = (undefined1 *)FUN_00401f70(pcVar17,0x25);
          if (puVar16 != (undefined1 *)0x0) goto LAB_0048e348;
          goto LAB_0048e34c;
        }
        while( true ) {
          pcVar19 = pcVar19 + 1;
          cVar2 = *pcVar19;
          if (cVar2 == '\0') break;
          if ((byte)(cVar2 - 9U) < 2 || cVar2 == ' ') goto LAB_0048e8d8;
        }
        puVar16 = (undefined1 *)FUN_00401f70(pcVar17,0x25);
        if (puVar16 != (undefined1 *)0x0) goto LAB_0048e348;
      }
      iVar9 = FUN_00467890(10,pcVar17,&local_2010);
      if (0 < iVar9) {
        puVar14 = (undefined2 *)FUN_00437870(0x1c);
        if (puVar14 != (undefined2 *)0x0) {
          *(undefined4 *)(puVar14 + 2) = 0;
          *puVar14 = 10;
          puVar14[1] = 0x3500;
          *(ulong *)(puVar14 + 4) =
               CONCAT44(uStack_200c,CONCAT22(uStack_200e,CONCAT11(bStack_200f,local_2010)));
          *(undefined8 *)(puVar14 + 8) = uStack_2008;
          if (puVar16 == (undefined1 *)0x0) {
LAB_0048e3e4:
            *(undefined4 *)(puVar14 + 0xc) = 0;
          }
          else if (((CONCAT11(bStack_200f,local_2010) & 0xc0ff) == 0x80fe) ||
                  ((local_2010 == -1 && ((bStack_200f & 0xf) == 2)))) {
            iVar9 = FUN_00465398(puVar16 + 1);
            *(int *)(puVar14 + 0xc) = iVar9;
            if (iVar9 == 0) goto LAB_0048e3c8;
          }
          else {
LAB_0048e3c8:
            uVar10 = FUN_0041bab8(puVar16 + 1,&local_2018,10);
            *(undefined4 *)(puVar14 + 0xc) = uVar10;
            if (*local_2018 != '\0') goto LAB_0048e3e4;
          }
          lVar13 = (long)local_2028;
          *(undefined2 **)(param_1 + lVar13 * 2 + 0x86) = puVar14;
          param_1[lVar13 + 0x82] = 0xffffffff;
          *(undefined2 *)((long)param_1 + lVar13 * 2 + 0x202) = 4;
          local_2028 = local_2028 + 1;
        }
      }
      goto LAB_0048e1c4;
    }
LAB_0048e684:
    param_1[4] = local_2028;
    if (0 < local_2028 - local_2030) {
      *(short *)(param_1 + 0x85) = (short)(local_2028 - local_2030);
      *(byte *)((long)param_1 + 0x189) = *(byte *)((long)param_1 + 0x189) & 0xfe;
    }
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xf | (byte)((uVar21 & 0xf) << 4);
    FUN_0042a198(puVar12);
  }
  if (param_1[4] == 0) {
    uVar10 = FUN_0049c380(0x7f,1);
    param_1[6] = uVar10;
    cVar2 = *(char *)(param_1 + 0x20);
    *(undefined2 *)(param_1 + 5) = 2;
    *(undefined2 *)((long)param_1 + 0x16) = 0x3500;
    param_1[4] = 1;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x20);
  }
  if (((cVar2 == '\0') && (iVar9 = FUN_0048d130(local_2000,0xff), iVar9 == 0)) &&
     (lVar11 = FUN_00401f70(local_2000,0x2e), lVar11 != 0)) {
    FUN_00401080(param_1 + 0x20,lVar11 + 1);
  }
  if (!bVar5) {
    *(undefined4 **)(param_1 + 0x12) = param_1 + 0x20;
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  lVar11 = FUN_0041a800("RES_OPTIONS");
  if (lVar11 != 0) {
    FUN_0048de40(param_1,lVar11);
  }
  *(ulong *)(param_1 + 2) = *(ulong *)(param_1 + 2) | 1;
  return 0;
}


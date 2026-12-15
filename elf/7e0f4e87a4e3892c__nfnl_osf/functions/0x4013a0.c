// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_004013a0
// address: 0x4013a0
// body: available
// range: 0x4013a0-0x401a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7fc03761285dbdde3126796255416bd3a18a13eb2145d746f95aa1afd4da055c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004013a0(char *param_1,int param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  FILE *__stream;
  char *pcVar6;
  int *piVar7;
  size_t sVar8;
  ulong uVar9;
  undefined1 *puVar10;
  ushort **ppuVar11;
  ulong uVar12;
  int iVar13;
  undefined8 uVar14;
  byte *pbVar15;
  long lVar16;
  byte *pbVar17;
  byte local_938 [128];
  undefined4 local_8b8;
  undefined4 local_8b4;
  undefined1 local_8b0;
  undefined1 local_8af;
  undefined2 local_8ae;
  ushort local_8aa;
  char acStack_8a8 [32];
  char acStack_888 [32];
  char acStack_868 [32];
  undefined2 auStack_848 [2];
  int aiStack_844 [119];
  undefined1 auStack_668 [616];
  byte local_400 [1024];
  
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    piVar7 = __errno_location();
    pcVar6 = strerror(*piVar7);
    iVar4 = -1;
    FUN_00401194("Failed to open file \'%s\': %s [%d].\n",param_1,pcVar6,*piVar7);
  }
  else {
    while( true ) {
      pcVar6 = fgets((char *)local_400,0x400,__stream);
      if (pcVar6 == (char *)0x0) break;
      if ((0x23 < local_400[0]) || ((0x800002400U >> ((ulong)local_400[0] & 0x3f) & 1) == 0)) {
        sVar8 = strlen((char *)local_400);
        iVar3 = (int)sVar8 + -1;
        if (0 < iVar3) {
          local_400[iVar3] = 0;
          memset(&local_8b8,0,0x250);
          FUN_0040123c("Loading \'%s\'.\n",local_400);
          uVar9 = 0;
          iVar13 = 0;
          do {
            bVar2 = local_400[uVar9];
            uVar12 = uVar9 & 0xffffffff;
            if (bVar2 == 0) break;
            uVar12 = (ulong)((int)uVar9 + 1);
            uVar9 = uVar9 + 1;
            if (bVar2 == 0x3a) {
              iVar13 = iVar13 + 1;
            }
          } while ((int)uVar9 < iVar3);
          if (iVar13 != 8) {
            iVar4 = -0x16;
            FUN_0040123c("Wrong input line \'%s\': cnt: %d, must be 8, i: %d, must be %d.\n",
                         local_400,iVar13,uVar12,iVar3);
            goto LAB_004014f8;
          }
          memset(local_938,0,0x80);
          puVar10 = (undefined1 *)FUN_0040134c(local_400,0x3a);
          if (puVar10 == (undefined1 *)0x0) {
            pbVar17 = local_400;
          }
          else {
            *puVar10 = 0;
            uVar9 = (ulong)local_400[0];
            if (local_400[0] == 0x53) {
              local_8b8 = 1;
LAB_00401540:
              if (local_400[1] == '%') {
                pbVar17 = local_400 + 2;
                goto LAB_0040155c;
              }
              if (local_400[1] != '*') goto LAB_004017b4;
              local_8b4 = 0;
            }
            else {
              if (local_400[0] == 0x54) {
                local_8b8 = 2;
                goto LAB_00401540;
              }
              if (local_400[0] == 0x25) {
                local_8b8 = 3;
LAB_004017b4:
                pbVar17 = local_400 + 1;
              }
              else {
                ppuVar11 = __ctype_b_loc();
                if (((*ppuVar11)[uVar9] >> 0xb & 1) == 0) goto LAB_00401574;
                local_8b8 = 0;
                pbVar17 = local_400;
              }
LAB_0040155c:
              uVar9 = strtoul((char *)pbVar17,(char **)0x0,10);
              local_8b4 = (undefined4)uVar9;
            }
LAB_00401574:
            pbVar17 = puVar10 + 1;
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x3a);
          pbVar15 = pbVar17;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            pbVar15 = puVar10 + 1;
            uVar9 = strtoul((char *)pbVar17,(char **)0x0,10);
            local_8b0 = (undefined1)uVar9;
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar15,0x3a);
          pbVar17 = pbVar15;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            pbVar17 = puVar10 + 1;
            uVar9 = strtoul((char *)pbVar15,(char **)0x0,10);
            local_8af = (undefined1)uVar9;
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x3a);
          pbVar15 = pbVar17;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            pbVar15 = puVar10 + 1;
            uVar9 = strtoul((char *)pbVar17,(char **)0x0,10);
            local_8ae = (undefined2)uVar9;
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar15,0x3a);
          pbVar17 = pbVar15;
          if (puVar10 != (undefined1 *)0x0) {
            pbVar17 = puVar10 + 1;
            *puVar10 = 0;
            snprintf((char *)local_938,0x80,"%s,",pbVar15);
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x3a);
          pbVar15 = pbVar17;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            if (*pbVar17 == 0x40 || *pbVar17 == 0x2a) {
              pbVar17 = pbVar17 + 1;
            }
            pbVar15 = puVar10 + 1;
            snprintf(acStack_8a8,0x20,"%s",pbVar17);
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar15,0x3a);
          pbVar17 = pbVar15;
          if (puVar10 != (undefined1 *)0x0) {
            pbVar17 = puVar10 + 1;
            *puVar10 = 0;
            snprintf(acStack_888,0x20,"%s",pbVar15);
          }
          puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x3a);
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            snprintf(acStack_868,0x20,"%s",pbVar17);
          }
          iVar4 = 0;
          pbVar17 = local_938;
LAB_00401700:
          while ((iVar4 < 0x80 && pbVar17 != (byte *)0x0 && (*pbVar17 != 0))) {
            lVar16 = (long)iVar4;
            pbVar17 = local_938 + lVar16;
            iVar3 = (int)pbVar17;
            switch(local_938[lVar16]) {
            case 0x45:
              puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x2c);
              if (puVar10 == (undefined1 *)0x0) {
                iVar4 = iVar4 + 1;
                pbVar17 = (byte *)0x0;
              }
              else {
                pbVar17 = puVar10 + 1;
                *puVar10 = 0;
                iVar4 = iVar4 + ((int)pbVar17 - iVar3);
              }
              iVar5 = 0;
              iVar13 = 0;
              lVar16 = 0;
              break;
            default:
              goto switchD_00401824_caseD_46;
            case 0x4d:
              puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x2c);
              if (puVar10 == (undefined1 *)0x0) {
                iVar4 = iVar4 + 1;
                iVar5 = 0;
                iVar13 = 0;
                pbVar17 = (byte *)0x0;
              }
              else {
                lVar1 = lVar16 + 1;
                bVar2 = local_938[lVar1];
                pbVar17 = puVar10 + 1;
                *puVar10 = 0;
                iVar13 = 3;
                if (bVar2 != 0x25) {
                  iVar13 = 0;
                }
                if (iVar13 != 0) {
                  lVar1 = lVar16 + 2;
                }
                uVar9 = strtoul((char *)(local_938 + lVar1),(char **)0x0,10);
                iVar5 = (int)uVar9;
                iVar4 = iVar4 + ((int)pbVar17 - iVar3);
              }
              lVar16 = 2;
              break;
            case 0x4e:
              puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x2c);
              if (puVar10 == (undefined1 *)0x0) {
                iVar4 = iVar4 + 1;
                pbVar17 = (byte *)0x0;
              }
              else {
                pbVar17 = puVar10 + 1;
                *puVar10 = 0;
                iVar4 = iVar4 + ((int)pbVar17 - iVar3);
              }
              iVar5 = 0;
              iVar13 = 0;
              lVar16 = 1;
              break;
            case 0x53:
              puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x2c);
              if (puVar10 == (undefined1 *)0x0) {
                iVar4 = iVar4 + 1;
                pbVar17 = (byte *)0x0;
              }
              else {
                pbVar17 = puVar10 + 1;
                *puVar10 = 0;
                iVar4 = iVar4 + ((int)pbVar17 - iVar3);
              }
              iVar5 = 0;
              iVar13 = 0;
              lVar16 = 4;
              break;
            case 0x54:
              puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x2c);
              if (puVar10 == (undefined1 *)0x0) {
                iVar4 = iVar4 + 1;
                pbVar17 = (byte *)0x0;
              }
              else {
                pbVar17 = puVar10 + 1;
                *puVar10 = 0;
                iVar4 = iVar4 + ((int)pbVar17 - iVar3);
              }
              lVar16 = 8;
              iVar5 = 0;
              iVar13 = 0;
              break;
            case 0x57:
              puVar10 = (undefined1 *)FUN_0040134c(pbVar17,0x2c);
              if (puVar10 == (undefined1 *)0x0) {
                iVar4 = iVar4 + 1;
                iVar5 = 0;
                iVar13 = 0;
                pbVar17 = (byte *)0x0;
              }
              else {
                lVar1 = lVar16 + 1;
                bVar2 = local_938[lVar1];
                if (bVar2 == 0x53) {
                  iVar13 = 1;
                }
                else if (bVar2 == 0x54) {
                  iVar13 = 2;
                }
                else {
                  iVar13 = 3;
                  if (bVar2 != 0x25) {
                    iVar13 = 0;
                  }
                }
                pbVar17 = puVar10 + 1;
                *puVar10 = 0;
                if (iVar13 != 0) {
                  lVar1 = lVar16 + 2;
                }
                uVar9 = strtoul((char *)(local_938 + lVar1),(char **)0x0,10);
                iVar5 = (int)uVar9;
                iVar4 = iVar4 + ((int)pbVar17 - iVar3);
              }
              lVar16 = 3;
            }
            auStack_848[(ulong)local_8aa * 6] = (&DAT_00401b70)[lVar16 * 6];
            auStack_848[(ulong)local_8aa * 6 + 1] = (&DAT_00401b72)[lVar16 * 6];
            aiStack_844[(ulong)local_8aa * 3] = iVar13;
            aiStack_844[(ulong)local_8aa * 3 + 1] = iVar5;
            local_8aa = local_8aa + 1;
          }
          memset(auStack_668,0,0x268);
          if (param_2 == 0) {
            uVar14 = 0x401;
          }
          else {
            uVar14 = 1;
          }
          nfnl_fill_hdr(DAT_00412120,auStack_668,0,0,0,param_2 != 0,uVar14);
          nfnl_addattr_l(auStack_668,0x268,1,&local_8b8,0x250);
          iVar4 = nfnl_query(DAT_00412128,auStack_668);
          if (iVar4 != 0) goto LAB_004014f8;
          memset(local_400,0,0x400);
        }
      }
    }
    iVar4 = 0;
LAB_004014f8:
    fclose(__stream);
  }
  return iVar4;
switchD_00401824_caseD_46:
  lVar16 = FUN_0040134c(pbVar17,0x2c);
  if (lVar16 == 0) {
    iVar4 = iVar4 + 1;
    pbVar17 = (byte *)0x0;
  }
  else {
    pbVar17 = (byte *)(lVar16 + 1);
    iVar4 = iVar4 + ((int)pbVar17 - iVar3);
  }
  goto LAB_00401700;
}


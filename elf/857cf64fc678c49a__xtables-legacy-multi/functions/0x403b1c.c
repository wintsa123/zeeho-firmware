// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: FUN_00403b1c
// address: 0x403b1c
// body: available
// range: 0x403b1c-0x404147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403d08 to 0x403650 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00403b1c(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  char *pcVar15;
  long lVar16;
  
  if (param_1 == 1) {
    uVar8 = 2;
    puVar6 = (undefined1 *)0x1;
    while( true ) {
      uVar11 = uVar8 & 0xffffffff;
      if (param_2 <= (int)uVar8) {
        return puVar6;
      }
      puVar6 = (undefined1 *)(ulong)*(uint *)(&DAT_0048a770 + uVar8 * 4);
      if ((*(uint *)(&DAT_0048a770 + uVar8 * 4) == 0) &&
         (puVar6 = (undefined1 *)FUN_004038d4((&DAT_00489f78)[uVar8]), (int)puVar6 != 0)) break;
      uVar8 = uVar8 + 1;
    }
  }
  else {
    if (param_2 < 3) {
      return (undefined1 *)(ulong)param_1;
    }
    uVar11 = 2;
  }
  iVar5 = (int)uVar11;
  iVar2 = strcmp((char *)(&DAT_00489f78)[iVar5],"!");
  if ((((iVar2 == 0) && (iVar5 = iVar5 + 1, param_2 <= iVar5)) ||
      (pcVar9 = (char *)(&DAT_00489f78)[iVar5], *pcVar9 != '-')) ||
     ((iVar5 = FUN_004038d4(pcVar9), iVar5 != 0 || (iVar5 = strcmp(pcVar9,"-m"), iVar5 == 0)))) {
    pcVar9 = (char *)0x0;
  }
  else {
    pcVar9 = "match";
    printf("%s<%s ","        ","match");
    puts(">");
  }
  pcVar10 = (char *)0x0;
  puVar6 = &DAT_00421ef2;
  iVar5 = 0;
  pcVar7 = &DAT_0040d6d0;
  while (iVar2 = (int)uVar11, iVar2 < param_2) {
    lVar12 = (long)iVar2;
    lVar13 = lVar12 * 8;
    pcVar14 = (char *)(&DAT_00489f78)[lVar12];
    if (param_1 == 0xffffffff) {
      if (*(int *)(&DAT_0048a770 + lVar12 * 4) == 0) {
        puVar6 = (undefined1 *)FUN_004038d4(pcVar14);
        if ((int)puVar6 == 0) goto LAB_00403d10;
        break;
      }
LAB_004040a8:
      pcVar14 = strchr(pcVar14,0x20);
      printf("%s",pcVar7);
      if ((pcVar14 != (char *)0x0) || (*(int *)(&DAT_0048a770 + lVar12 * 4) != 0)) {
        printf("&quot;");
      }
      FUN_004039c4((&DAT_00489f78)[lVar12]);
      if ((pcVar14 != (char *)0x0) || (uVar3 = 0, *(int *)(&DAT_0048a770 + lVar12 * 4) != 0)) {
        uVar3 = printf("&quot;");
      }
      puVar6 = (undefined1 *)(ulong)uVar3;
      pcVar15 = " ";
    }
    else {
      if (*(int *)(&DAT_0048a770 + lVar12 * 4) != 0) goto LAB_004040a8;
LAB_00403d10:
      iVar1 = iVar2 + 1;
      iVar4 = strcmp(pcVar14,"!");
      if (iVar4 == 0) {
        if ((iVar1 < param_2) && (**(char **)(lVar13 + 0x489f80) == '-')) {
          pcVar15 = " ";
          iVar5 = 0x21;
          puVar6 = (undefined1 *)0x2d;
        }
        else {
          pcVar15 = " ";
          uVar3 = printf("%s%s",pcVar7,pcVar14);
          puVar6 = (undefined1 *)(ulong)uVar3;
        }
      }
      else {
        puVar6 = (undefined1 *)FUN_004038d4(pcVar14);
        if ((int)puVar6 == 0) {
          iVar4 = strcmp(pcVar14,"-m");
          if ((iVar4 == 0) || (iVar4 = strcmp(pcVar14,"--module"), iVar4 == 0)) {
            puVar6 = (undefined1 *)0x0;
            if (iVar1 < param_2) goto LAB_00403dc4;
            break;
          }
          if (*pcVar14 != '-') goto LAB_004040a8;
          if (pcVar10 != (char *)0x0) {
            printf("</%s>\n",pcVar10);
          }
          for (pcVar10 = (char *)(&DAT_00489f78)[lVar12]; *pcVar10 == '-'; pcVar10 = pcVar10 + 1) {
          }
          printf("%s<%s ","          ",pcVar10);
          if (iVar5 != 0) {
            printf(" invert=\"1\"");
          }
          if ((iVar1 < param_2) && (**(char **)(lVar13 + 0x489f80) != '-')) {
            uVar3 = putchar(0x3e);
            puVar6 = (undefined1 *)(ulong)uVar3;
            goto LAB_00403fa4;
          }
          uVar3 = puts(" />");
LAB_00404000:
          puVar6 = (undefined1 *)(ulong)uVar3;
          pcVar10 = (char *)0x0;
        }
        else {
          if (param_2 <= iVar1) break;
          pcVar7 = *(char **)(lVar13 + 0x489f80);
          iVar4 = strcmp(&DAT_00421ef2,pcVar7);
          iVar5 = DAT_00421f14;
          if (iVar4 == 0) {
LAB_00403ed0:
            if (pcVar10 != (char *)0x0) {
              printf("</%s>\n",pcVar10);
            }
            if (pcVar9 != (char *)0x0) {
              printf("%s","        ");
              printf("</%s>\n",pcVar9);
            }
            pcVar9 = (char *)(&DAT_00489f78)[lVar12];
            iVar5 = strcmp(pcVar9,"-g");
            if ((iVar5 == 0) || (iVar5 = strcmp(pcVar9,"--goto"), iVar5 == 0)) {
              pcVar9 = "goto";
            }
            else {
              pcVar9 = "call";
            }
            printf("%s<%s ","        ",pcVar9);
            puts(">");
            pcVar10 = (char *)0x0;
            printf("%s<%s ","          ",*(char **)(lVar13 + 0x489f80));
            uVar3 = puts("/>");
            puVar6 = (undefined1 *)(ulong)uVar3;
            iVar2 = iVar1;
          }
          else {
            for (lVar16 = 0; (int)lVar16 < iVar5; lVar16 = lVar16 + 1) {
              if (((char *)(&DAT_00421f48)[lVar16 * 5] != (char *)0x0) &&
                 (iVar4 = strcmp((char *)(&DAT_00421f48)[lVar16 * 5],pcVar7), iVar4 == 0))
              goto LAB_00403ed0;
            }
LAB_00403dc4:
            if (pcVar10 != (char *)0x0) {
              printf("</%s>\n",pcVar10);
            }
            if (pcVar9 != (char *)0x0) {
              printf("%s","        ");
              printf("</%s>\n",pcVar9);
            }
            pcVar9 = *(char **)(lVar13 + 0x489f80);
            printf("%s<%s ","        ",pcVar9);
            if (iVar2 + 2 < param_2) {
              if ((&DAT_0048a778)[lVar12] == 0) {
                pcVar10 = (char *)(&DAT_00489f88)[lVar12];
                iVar5 = FUN_004038d4(pcVar10);
                if (((iVar5 != 0) || (iVar5 = strcmp(pcVar10,"-m"), iVar5 == 0)) ||
                   (iVar5 = strcmp(pcVar10,"--module"), iVar5 == 0)) goto LAB_00403e80;
              }
              uVar3 = puts(">");
              iVar2 = iVar1;
              goto LAB_00404000;
            }
LAB_00403e80:
            uVar3 = puts(" />");
            puVar6 = (undefined1 *)(ulong)uVar3;
            pcVar10 = (char *)0x0;
            pcVar9 = (char *)0x0;
            iVar2 = iVar1;
          }
        }
LAB_00403fa4:
        pcVar15 = &DAT_0040d6d0;
        iVar5 = 0;
      }
    }
    pcVar7 = pcVar15;
    uVar11 = (ulong)(iVar2 + 1);
  }
  if (pcVar10 != (char *)0x0) {
    uVar3 = printf("</%s>\n",pcVar10);
    puVar6 = (undefined1 *)(ulong)uVar3;
  }
  if (pcVar9 == (char *)0x0) {
    return puVar6;
  }
  printf("%s","        ");
  uVar3 = printf("</%s>\n",pcVar9);
  return (undefined1 *)(ulong)uVar3;
}


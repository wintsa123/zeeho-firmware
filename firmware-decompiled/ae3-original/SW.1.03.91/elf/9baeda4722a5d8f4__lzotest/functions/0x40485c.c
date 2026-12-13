// 功能：功能未能确认；可见查找字符串中的字符、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0040485c
// address: 0x40485c
// body: available
// range: 0x40485c-0x404d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e046e8880161baec654cbca9efa934bb50a0c6963c4b5b1a83b2e2e51f4ea2c7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404974 to 0x403bfc FUN_00403bfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x404b78 to 0x403bfc FUN_00403bfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x404be4 to 0x403bfc FUN_00403bfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040485c(long param_1,char *param_2,undefined8 *param_3,undefined4 *param_4)

{
  char *__n;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  char *__s1;
  undefined8 *puVar9;
  uint uVar10;
  char *extraout_x12;
  undefined8 *puVar11;
  char cVar12;
  uint uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined4 uVar17;
  long lVar18;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar17 = uVar1;
  if (param_2 == (char *)0x0) {
    cVar12 = '\0';
  }
  else {
    cVar12 = *param_2;
    if (cVar12 == '-' || cVar12 == '+') {
      param_2 = param_2 + 1;
      cVar12 = (cVar12 != '-') + '\x01';
    }
    else {
      cVar12 = '\0';
    }
    if (*param_2 == ':') {
      param_2 = param_2 + 1;
      uVar17 = 0x3a;
    }
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x2c) == -1) {
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x44) != 0) {
LAB_004048f4:
      uVar10 = *(uint *)(param_1 + 0x28);
      lVar15 = *(long *)(param_1 + 0x38);
      uVar16 = -(ulong)(uVar10 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar10 << 3;
      iVar5 = *(int *)(param_1 + 0x44) + 1;
      lVar8 = *(long *)(lVar15 + uVar16);
      *(int *)(param_1 + 0x44) = iVar5;
      lVar18 = lVar8 + iVar5;
      uVar13 = (uint)*(byte *)(lVar8 + iVar5);
      if (uVar13 == 0x3a || param_2 == (char *)0x0) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = strchr(param_2,uVar13);
        if ((pcVar6 != (char *)0x0) && (pcVar6[1] == ':')) {
          *(uint *)(param_1 + 0x28) = uVar10 + 1;
          *(undefined4 *)(param_1 + 0x44) = 0;
          if (*(char *)(lVar18 + 1) == '\0') {
            if (pcVar6[2] == ':') goto LAB_00404c18;
            if ((int)(uVar10 + 1) < *(int *)(param_1 + 0x34)) {
              *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar15 + uVar16 + 8);
              *(uint *)(param_1 + 0x28) = uVar10 + 2;
              goto LAB_00404c18;
            }
            pcVar6 = "option \'-%c\' requires an argument";
            *(uint *)(param_1 + 0x2c) = uVar13;
            goto LAB_00404958;
          }
          *(long *)(param_1 + 0x18) = lVar18 + 1;
          goto LAB_00404c18;
        }
      }
      if (*(char *)(lVar18 + 1) == '\0') {
        *(uint *)(param_1 + 0x28) = uVar10 + 1;
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      if (pcVar6 == (char *)0x0) {
        uVar17 = *(undefined4 *)(param_1 + 0x10);
        pcVar6 = "invalid option \'-%c\'";
        *(uint *)(param_1 + 0x2c) = uVar13;
LAB_00404958:
        uVar16 = FUN_00403bfc(param_1,uVar17,pcVar6,uVar13);
        return uVar16;
      }
      goto LAB_00404c18;
    }
    iVar4 = FUN_00403b54(*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x28));
    lVar18 = *(long *)(param_1 + 0x38);
    iVar5 = *(int *)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0x28) - iVar4;
    *(int *)(param_1 + 0x28) = iVar4;
    *(int *)(param_1 + 0x48) = iVar4;
    *(int *)(param_1 + 0x4c) = iVar4;
    if (cVar12 == '\0') {
      while ((iVar2 = *(int *)(param_1 + 0x28), iVar2 < iVar5 &&
             ((pcVar6 = *(char **)(lVar18 + (long)iVar2 * 8), *pcVar6 != '-' || (pcVar6[1] == '\0'))
             ))) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
      }
      *(int *)(param_1 + 0x4c) = iVar2;
    }
    uVar13 = *(uint *)(param_1 + 0x28);
    if ((int)uVar13 < iVar5) {
      uVar16 = -(ulong)(uVar13 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar13 << 3;
      pcVar6 = *(char **)(lVar18 + uVar16);
      if (*pcVar6 == '-') {
        if (pcVar6[1] == '-') {
          *(uint *)(param_1 + 0x28) = uVar13 + 1;
          if (pcVar6[2] != '\0') {
            __s1 = pcVar6 + 2;
            pcVar3 = __s1;
            do {
              pcVar7 = pcVar3;
              cVar12 = *pcVar7;
              __n = pcVar7 + (-2 - (long)pcVar6);
              if (cVar12 == '=' || cVar12 == '\0') break;
              pcVar3 = pcVar7 + 1;
            } while (cVar12 != '#');
            uVar10 = 0;
            puVar9 = (undefined8 *)0x0;
            puVar14 = (undefined8 *)0x0;
            for (puVar11 = param_3;
                (__n != (char *)0x0 && puVar11 != (undefined8 *)0x0 &&
                (pcVar6 = (char *)*puVar11, pcVar6 != (char *)0x0)); puVar11 = puVar11 + 4) {
              iVar4 = strncmp(__s1,pcVar6,(size_t)__n);
              if (iVar4 == 0) {
                if (pcVar6[(long)__n] == '\0') goto LAB_00404b80;
                uVar10 = uVar10 | *(uint *)(puVar11 + 1) & 0x10;
                if (puVar14 == (undefined8 *)0x0) {
                  puVar14 = puVar11;
                }
                else {
                  puVar9 = puVar11;
                }
              }
            }
            if (puVar14 == (undefined8 *)0x0 || uVar10 != 0) {
              pcVar6 = "unrecognized option \'--%s\'";
LAB_00404ad0:
              uVar17 = *(undefined4 *)(param_1 + 0x10);
LAB_00404bc8:
              uVar16 = FUN_00403bfc(param_1,uVar17,pcVar6,__s1);
              return uVar16;
            }
            puVar11 = puVar14;
            if (puVar9 != (undefined8 *)0x0) {
              uVar16 = FUN_00403bfc(param_1,*(undefined4 *)(param_1 + 0x10),
                                    "option \'--%s\' is ambiguous (could be \'--%s\' or \'--%s\')",
                                    __s1,*puVar14,*puVar9);
              return uVar16;
            }
LAB_00404b80:
            uVar10 = *(uint *)(puVar11 + 1) & 0x2f;
            if (uVar10 == 2) {
              if (cVar12 != '\0') {
                *(char **)(param_1 + 0x18) = pcVar7 + 1;
              }
            }
            else if (uVar10 == 0x21) {
              if ((cVar12 != '\0') && (pcVar7[1] != '\0')) {
                *(char **)(param_1 + 0x18) = pcVar7 + 1;
              }
              if (*(long *)(param_1 + 0x18) == 0) {
                pcVar6 = "option \'--%s=\' requires an argument";
                __s1 = (char *)*puVar11;
                goto LAB_00404bc8;
              }
            }
            else if (uVar10 == 1) {
              if (cVar12 == '\0') {
                if ((int)(uVar13 + 1) < iVar5) {
                  *(uint *)(param_1 + 0x28) = uVar13 + 2;
                  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar18 + uVar16 + 8);
                }
              }
              else {
                *(char **)(param_1 + 0x18) = pcVar7 + 1;
              }
              if (*(long *)(param_1 + 0x18) == 0) {
                __s1 = (char *)*puVar11;
                pcVar6 = "option \'--%s\' requires an argument";
                goto LAB_00404bc8;
              }
            }
            else if (cVar12 != '\0') {
              pcVar6 = "option \'--%s\' doesn\'t allow an argument";
              __s1 = (char *)*puVar11;
              goto LAB_00404ad0;
            }
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = (int)((long)puVar11 - (long)param_3 >> 5);
            }
            uVar13 = *(uint *)(puVar11 + 3);
            if ((uint *)puVar11[2] != (uint *)0x0) {
              *(uint *)puVar11[2] = uVar13;
              uVar13 = 0;
            }
            goto LAB_00404c18;
          }
          goto LAB_004049f8;
        }
        param_2 = extraout_x12;
        if (pcVar6[1] != '\0') goto LAB_004048f4;
      }
      if (cVar12 == '\x01') {
        *(char **)(param_1 + 0x18) = pcVar6;
        *(uint *)(param_1 + 0x28) = uVar13 + 1;
        uVar13 = 1;
        goto LAB_00404c18;
      }
    }
    else {
      *(int *)(param_1 + 0x28) = iVar4;
    }
LAB_004049f8:
    iVar5 = FUN_00403b54(lVar18,iVar4,*(undefined4 *)(param_1 + 0x4c),
                         *(undefined4 *)(param_1 + 0x28));
    iVar5 = *(int *)(param_1 + 0x28) - iVar5;
    *(int *)(param_1 + 0x28) = iVar5;
    *(int *)(param_1 + 0x48) = iVar5;
    *(int *)(param_1 + 0x4c) = iVar5;
    *(undefined4 *)(param_1 + 0x40) = 1;
  }
  uVar13 = 0xffffffff;
LAB_00404c18:
  return (ulong)uVar13;
}


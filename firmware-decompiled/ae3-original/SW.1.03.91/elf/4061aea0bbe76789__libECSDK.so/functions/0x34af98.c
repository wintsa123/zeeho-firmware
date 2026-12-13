// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0034af98
// address: 0x34af98
// body: available
// range: 0x34af98-0x34b62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034af98(long *param_1,uint param_2,long *param_3,ulong param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  void *pvVar18;
  uint uVar19;
  undefined8 uVar20;
  void *__dest;
  char *pcVar21;
  uint uVar22;
  char *pcVar23;
  char *pcVar24;
  long local_10;
  char acStack_8 [8];
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (param_3 == (long *)0x0) {
    return 2;
  }
  *param_3 = 0;
  uVar22 = (uint)(param_4 >> 6) & 1;
  if (param_2 == 5) {
    uVar20 = 0xe;
    lVar3 = param_1[4];
    uVar19 = 0;
  }
  else if (param_2 < 6) {
    if (param_2 == 2) {
      uVar20 = 0xb;
      lVar3 = param_1[1];
      uVar19 = 0;
    }
    else if (param_2 < 3) {
      if (param_2 == 0) {
        pcVar4 = (char *)param_1[6];
        pcVar23 = (char *)param_1[3];
        if (*param_1 == 0) {
          if (param_1[4] == 0) {
            return 0xe;
          }
LAB_0034b2c8:
          if (((uint)param_4 >> 2 & 1) == 0) {
            return 10;
          }
          pcVar24 = "https";
        }
        else {
          iVar2 = FUN_003447b8(&LAB_00427ba8);
          if (iVar2 != 0) {
            pcVar23 = (char *)param_1[9];
            pcVar4 = "#";
            if (pcVar23 == (char *)0x0) {
              pcVar4 = "";
              pcVar23 = "";
            }
            lVar3 = FUN_003214b0("file://%s%s%s",param_1[7],pcVar4,pcVar23);
            goto LAB_0034b280;
          }
          if (param_1[4] == 0) {
            return 0xe;
          }
          pcVar24 = (char *)*param_1;
          if (pcVar24 == (char *)0x0) goto LAB_0034b2c8;
        }
        lVar3 = FUN_0033e598(pcVar24);
        if (pcVar4 == (char *)0x0) {
          if ((param_4 & 1) == 0) {
            if (lVar3 != 0) goto LAB_0034b310;
          }
          else if (lVar3 != 0) {
            pcVar4 = acStack_8;
            FUN_00320010(pcVar4,7,"%ld",*(undefined8 *)(lVar3 + 0x78));
LAB_0034b310:
            if ((*(uint *)(lVar3 + 0x84) & 0x400) == 0) {
              pcVar23 = (char *)0x0;
            }
          }
        }
        else if (lVar3 != 0) {
          if ((*(long *)(lVar3 + 0x78) == param_1[0xc]) && ((param_4 & 2) != 0)) {
            pcVar4 = (char *)0x0;
          }
          goto LAB_0034b310;
        }
        __dest = (void *)0x0;
        if (*(char *)param_1[4] == '[') {
          pcVar21 = (char *)param_1[5];
          __dest = (void *)0x0;
          if (pcVar21 != (char *)0x0) {
            sVar5 = strlen((char *)param_1[4]);
            sVar6 = strlen(pcVar21);
            lVar3 = sVar6 + sVar5 + 4;
            __dest = (void *)(*(code *)PTR_malloc_004f1830)(lVar3);
            if (__dest == (void *)0x0) {
              return 7;
            }
            memcpy(__dest,(void *)param_1[4],sVar5 - 1);
            FUN_00320010((long)__dest + (sVar5 - 1),(lVar3 - sVar5) + 1,"%%25%s]",param_1[5]);
          }
        }
        pcVar11 = (char *)param_1[1];
        pcVar10 = (char *)param_1[2];
        pcVar9 = "";
        pcVar21 = "";
        if (pcVar11 != (char *)0x0) {
          pcVar21 = pcVar11;
        }
        if (pcVar10 == (char *)0x0) {
          if (pcVar23 == (char *)0x0) {
            if (pcVar11 != (char *)0x0) {
              pcVar10 = "";
              pcVar11 = "";
              pcVar23 = "";
              pcVar13 = "@";
            }
            else {
              pcVar23 = "";
              pcVar10 = "";
              pcVar11 = "";
              pcVar13 = "";
            }
          }
          else {
            pcVar10 = "";
            pcVar11 = ";";
            pcVar13 = "@";
          }
        }
        else if (pcVar23 == (char *)0x0) {
          pcVar23 = "";
          pcVar11 = "";
          pcVar9 = ":";
          pcVar13 = "@";
        }
        else {
          pcVar9 = ":";
          pcVar11 = ";";
          pcVar13 = "@";
        }
        pvVar18 = __dest;
        if (__dest == (void *)0x0) {
          pvVar18 = (void *)param_1[4];
        }
        pcVar16 = ":";
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "";
          pcVar16 = "";
        }
        pcVar14 = (char *)param_1[7];
        if (pcVar14 == (char *)0x0) {
          pcVar7 = "";
          pcVar14 = "/";
        }
        else {
          pcVar7 = "";
          if (*pcVar14 != '/') {
            pcVar7 = "/";
          }
        }
        pcVar15 = (char *)param_1[8];
        if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
          pcVar12 = "";
          pcVar15 = "";
        }
        else {
          pcVar12 = "?";
        }
        pcVar17 = (char *)param_1[9];
        pcVar8 = "#";
        if (pcVar17 == (char *)0x0) {
          pcVar8 = "";
          pcVar17 = "";
        }
        lVar3 = FUN_003214b0("%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",pcVar24,pcVar21,pcVar9,pcVar10,
                             pcVar11,pcVar23,pcVar13,pvVar18,pcVar16,pcVar4,pcVar7,pcVar14,pcVar12,
                             pcVar15,pcVar8,pcVar17);
        (*(code *)PTR_free_004f1838)(__dest);
LAB_0034b280:
        if (lVar3 == 0) {
          return 7;
        }
        *param_3 = lVar3;
        return 0;
      }
      if (param_2 != 1) {
        return 9;
      }
      uVar22 = 0;
      uVar20 = 10;
      lVar3 = *param_1;
      uVar19 = 0;
    }
    else if (param_2 == 3) {
      uVar20 = 0xc;
      lVar3 = param_1[2];
      uVar19 = 0;
    }
    else {
      if (param_2 != 4) {
        return 9;
      }
      lVar3 = param_1[3];
      uVar20 = 0xd;
      uVar19 = 0;
    }
  }
  else if (param_2 == 8) {
    uVar20 = 0x10;
    lVar3 = param_1[8];
    uVar19 = uVar22;
  }
  else {
    if (param_2 < 9) {
      if (param_2 == 6) {
        pcVar4 = (char *)param_1[6];
        if (pcVar4 == (char *)0x0) {
          if ((param_4 & 1) == 0) {
            return 0xf;
          }
          if (*param_1 == 0) {
            return 0xf;
          }
          lVar3 = FUN_0033e598();
          if (lVar3 == 0) {
            return 0xf;
          }
          pcVar4 = acStack_8;
          FUN_00320010(pcVar4,7,"%ld",*(undefined8 *)(lVar3 + 0x78));
        }
        else if ((((*param_1 != 0) && (lVar3 = FUN_0033e598(), lVar3 != 0)) &&
                 (*(long *)(lVar3 + 0x78) == param_1[0xc])) && (((uint)param_4 >> 1 & 1) != 0)) {
          return 0xf;
        }
        lVar3 = (*(code *)PTR_strdup_004f1848)(pcVar4);
        *param_3 = lVar3;
        if (lVar3 == 0) {
          return 7;
        }
        return 0;
      }
      if (param_2 != 7) {
        return 9;
      }
      if (param_1[7] == 0) {
        lVar3 = (*(code *)PTR_strdup_004f1848)(&DAT_003ec588);
        param_1[7] = lVar3;
        if (lVar3 == 0) {
          return 7;
        }
      }
      lVar3 = (*(code *)PTR_strdup_004f1848)();
      *param_3 = lVar3;
      if (lVar3 == 0) {
        return 7;
      }
      goto LAB_0034b044;
    }
    if (param_2 == 9) {
      uVar20 = 0x11;
      lVar3 = param_1[9];
      uVar19 = 0;
    }
    else {
      if (param_2 != 10) {
        return 9;
      }
      uVar20 = 9;
      lVar3 = param_1[5];
      uVar19 = 0;
    }
  }
  if (lVar3 == 0) {
    return uVar20;
  }
  pcVar4 = (char *)(*(code *)PTR_strdup_004f1848)();
  *param_3 = (long)pcVar4;
  if (pcVar4 == (char *)0x0) {
    return 7;
  }
  if (uVar19 != 0) {
    cVar1 = *pcVar4;
    while (cVar1 != '\0') {
      if (cVar1 == '+') {
        *pcVar4 = ' ';
      }
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
LAB_0034b044:
  uVar20 = 0;
  if (uVar22 != 0) {
    iVar2 = FUN_0031fbd0(0,*param_3,0,&local_10,acStack_8,1);
    (*(code *)PTR_free_004f1838)(*param_3);
    if (iVar2 == 0) {
      *param_3 = local_10;
      return 0;
    }
    uVar20 = 6;
    *param_3 = 0;
  }
  return uVar20;
}


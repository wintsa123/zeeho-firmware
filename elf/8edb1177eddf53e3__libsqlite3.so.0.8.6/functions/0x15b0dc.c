// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015b0dc
// address: 0x15b0dc
// body: available
// range: 0x15b0dc-0x15b773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015b0dc(long param_1,long *param_2,uint *param_3,ulong param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  uint local_24;
  long local_10;
  long local_8;
  
  lVar18 = *(long *)(param_1 + 0x18);
  uVar7 = *(uint *)(param_1 + 0x3c);
  local_10 = 0;
  uVar3 = FUN_0011349c(*(long *)(lVar18 + 0x50) + 0x24);
  if (uVar7 <= uVar3) {
    iVar4 = FUN_00142210(0x10b7d);
    return iVar4;
  }
  if (uVar3 == 0) {
    cVar2 = *(char *)(param_1 + 0x23);
    iVar4 = FUN_00158474(*(undefined8 *)(lVar18 + 0x70));
    uVar7 = DAT_001cb868;
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar8 = *(int *)(param_1 + 0x3c);
    iVar4 = iVar8 + 1;
    *(int *)(param_1 + 0x3c) = iVar4;
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x30) != 0) {
      uVar3 = uVar7 / *(uint *)(param_1 + 0x30);
    }
    if (iVar4 == uVar3 + 1) {
      *(int *)(param_1 + 0x3c) = iVar8 + 2;
    }
    bVar1 = cVar2 == '\0';
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar4 = *(int *)(param_1 + 0x3c);
      iVar8 = FUN_0011da88(param_1,iVar4);
      if (iVar8 == iVar4) {
        local_8 = 0;
        iVar4 = FUN_00142858(param_1,iVar8,&local_8,bVar1);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_00158474(*(undefined8 *)(local_8 + 0x70));
        FUN_00114910(local_8);
        uVar7 = DAT_001cb868;
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar8 = *(int *)(param_1 + 0x3c);
        iVar4 = iVar8 + 1;
        *(int *)(param_1 + 0x3c) = iVar4;
        uVar3 = 0;
        if (*(uint *)(param_1 + 0x30) != 0) {
          uVar3 = uVar7 / *(uint *)(param_1 + 0x30);
        }
        if (iVar4 == uVar3 + 1) {
          *(int *)(param_1 + 0x3c) = iVar8 + 2;
        }
      }
    }
    FUN_001134a8(*(long *)(*(long *)(param_1 + 0x18) + 0x50) + 0x1c,*(undefined4 *)(param_1 + 0x3c))
    ;
    uVar7 = *(uint *)(param_1 + 0x3c);
    *param_3 = uVar7;
    iVar4 = FUN_00142858(param_1,uVar7,param_2,bVar1);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_00158474(*(undefined8 *)(*param_2 + 0x70));
    if (iVar4 != 0) {
      FUN_00114910(*param_2);
      *param_2 = 0;
    }
    goto LAB_0015b624;
  }
  uVar13 = (uint)param_4;
  if (param_5 == '\x01') {
    if (uVar13 <= uVar7) {
      iVar4 = FUN_00142660(param_1,param_4 & 0xffffffff,&local_8,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      cVar2 = (char)local_8;
      goto LAB_0015b1b0;
    }
    uVar17 = 0;
  }
  else {
    cVar2 = param_5;
LAB_0015b1b0:
    uVar17 = (uint)(cVar2 == '\x02');
  }
  iVar4 = FUN_00158474(*(undefined8 *)(lVar18 + 0x70));
  if (iVar4 != 0) {
    return iVar4;
  }
  FUN_001134a8(*(long *)(lVar18 + 0x50) + 0x24,uVar3 - 1);
  local_24 = 0;
  do {
    lVar16 = local_10;
    if (local_10 == 0) {
      lVar10 = *(long *)(lVar18 + 0x50) + 0x20;
    }
    else {
      lVar10 = *(long *)(local_10 + 0x50);
    }
    uVar5 = FUN_0011349c(lVar10);
    if (uVar7 < uVar5) {
LAB_0015b224:
      iVar4 = FUN_00142210(0x10bb5);
    }
    else {
      if (uVar3 < local_24) {
        local_24 = local_24 + 1;
        goto LAB_0015b224;
      }
      iVar4 = FUN_00142858(param_1,uVar5,&local_10,0);
      local_24 = local_24 + 1;
    }
    if (iVar4 != 0) {
      local_10 = 0;
      goto LAB_0015b23c;
    }
    lVar19 = *(long *)(local_10 + 0x50);
    lVar10 = local_10;
    uVar6 = FUN_0011349c();
    uVar14 = uVar17 ^ 1;
    uVar15 = (ulong)uVar14;
    if (uVar6 == 0 && uVar14 != 0) {
      iVar4 = FUN_00158474(*(undefined8 *)(lVar10 + 0x70));
      if (iVar4 != 0) goto LAB_0015b23c;
      lVar10 = *(long *)(lVar18 + 0x50);
      *param_3 = uVar5;
      *(undefined4 *)(lVar10 + 0x20) = **(undefined4 **)(local_10 + 0x50);
      *param_2 = local_10;
      local_10 = 0;
LAB_0015b2e8:
      uVar17 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0x34) >> 2) - 2 < uVar6) {
        uVar7 = 0xbd2;
LAB_0015b308:
        iVar4 = FUN_00142210(uVar7 | 0x10000);
        goto LAB_0015b23c;
      }
      if (uVar17 == 0) {
        if (uVar6 == 0) {
          FUN_00114910(lVar16);
          break;
        }
LAB_0015b488:
        if (uVar13 == 0) {
LAB_0015b4c0:
          uVar17 = 0;
        }
        else {
          if (param_5 == '\x02') {
            uVar17 = 0;
            do {
              uVar5 = FUN_0011349c(lVar19 + (ulong)((uVar17 + 2) * 4));
              uVar14 = (uint)uVar15;
              if (uVar5 <= uVar13) goto LAB_0015b4ec;
              uVar17 = uVar17 + 1;
            } while (uVar6 != uVar17);
            goto LAB_0015b4c0;
          }
          iVar8 = FUN_0011349c(lVar19 + 8);
          iVar8 = FUN_0011368c(iVar8 - uVar13);
          uVar17 = 0;
          for (uVar5 = 1; uVar14 = (uint)uVar15, uVar5 < uVar6; uVar5 = uVar5 + 1) {
            iVar9 = FUN_0011349c(lVar19 + (ulong)((uVar5 + 2) * 4));
            iVar9 = FUN_0011368c(iVar9 - uVar13);
            if (iVar9 < iVar8) {
              uVar17 = uVar5;
              iVar8 = iVar9;
            }
            else {
            }
          }
        }
LAB_0015b4ec:
        uVar15 = (ulong)((uVar17 + 2) * 4);
        uVar5 = FUN_0011349c(lVar19 + uVar15);
        if (uVar7 < uVar5) {
          uVar7 = 0xc35;
          goto LAB_0015b308;
        }
        if ((uVar14 != 0 || uVar13 == uVar5) || (uVar5 < uVar13 && param_5 == '\x02')) {
          *param_3 = uVar5;
          iVar4 = FUN_00158474(*(undefined8 *)(lVar10 + 0x70));
          if (iVar4 == 0) {
            if (uVar17 < uVar6 - 1) {
              *(undefined4 *)(lVar19 + uVar15) = *(undefined4 *)(lVar19 + (ulong)((uVar6 + 1) * 4));
            }
            FUN_001134a8(lVar19 + 4);
            uVar15 = (ulong)*param_3;
            puVar12 = *(uint **)(param_1 + 0x58);
            bVar1 = false;
            if (puVar12 != (uint *)0x0) {
              if (*puVar12 < *param_3) {
                bVar1 = true;
              }
              else {
                iVar4 = FUN_0011d368(puVar12,uVar15);
                bVar1 = iVar4 != 0;
              }
            }
            iVar4 = FUN_00142858(param_1,uVar15 & 0xffffffff,param_2,bVar1 ^ 1);
            if ((iVar4 == 0) && (iVar4 = FUN_00158474(*(undefined8 *)(*param_2 + 0x70)), iVar4 != 0)
               ) {
              FUN_00114910(*param_2);
              *param_2 = 0;
            }
            goto LAB_0015b2e8;
          }
          goto LAB_0015b23c;
        }
        uVar17 = 1;
      }
      else {
        if ((uVar5 == uVar13) || (uVar5 < uVar13 && param_5 == '\x02')) {
          *param_3 = uVar5;
          uVar11 = *(undefined8 *)(lVar10 + 0x70);
          *param_2 = lVar10;
          iVar4 = FUN_00158474(uVar11);
          if (iVar4 != 0) goto LAB_0015b23c;
          if (uVar6 == 0) {
            if (lVar16 == 0) {
              *(undefined4 *)(*(long *)(lVar18 + 0x50) + 0x20) = **(undefined4 **)(local_10 + 0x50);
            }
            else {
              iVar4 = FUN_00158474(*(undefined8 *)(lVar16 + 0x70));
              if (iVar4 != 0) goto LAB_0015b23c;
              **(undefined4 **)(lVar16 + 0x50) = **(undefined4 **)(local_10 + 0x50);
            }
          }
          else {
            uVar17 = FUN_0011349c(*(long *)(local_10 + 0x50) + 8);
            if (uVar7 < uVar17) {
              uVar7 = 0xbf4;
              goto LAB_0015b308;
            }
            iVar4 = FUN_00142858(param_1,uVar17,&local_8,0);
            if (iVar4 != 0) goto LAB_0015b23c;
            iVar4 = FUN_00158474(*(undefined8 *)(local_8 + 0x70));
            if (iVar4 != 0) {
              FUN_00114910();
              goto LAB_0015b23c;
            }
            **(undefined4 **)(local_8 + 0x50) = **(undefined4 **)(local_10 + 0x50);
            FUN_001134a8(*(long *)(local_8 + 0x50) + 4,uVar6 - 1);
            lVar10 = local_8;
            memcpy((void *)(*(long *)(local_8 + 0x50) + 8),
                   (void *)(*(long *)(local_10 + 0x50) + 0xc),(ulong)((uVar6 + 0x3fffffff) * 4));
            FUN_00114910(lVar10);
            if (lVar16 == 0) {
              lVar10 = *(long *)(lVar18 + 0x50) + 0x20;
            }
            else {
              iVar4 = FUN_00158474(*(undefined8 *)(lVar16 + 0x70));
              if (iVar4 != 0) goto LAB_0015b23c;
              lVar10 = *(long *)(lVar16 + 0x50);
            }
            FUN_001134a8(lVar10,uVar17);
          }
          iVar4 = 0;
          local_10 = 0;
          goto LAB_0015b2e8;
        }
        if (uVar6 != 0) goto LAB_0015b488;
      }
    }
    FUN_00114910(lVar16);
  } while (uVar17 != 0);
LAB_0015b624:
  lVar16 = 0;
LAB_0015b23c:
  FUN_00114910(local_10);
  FUN_00114910(lVar16);
  return iVar4;
}


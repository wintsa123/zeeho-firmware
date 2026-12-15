// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x2fc4) 分派处理分支。
// rea decompile_all
// name: FUN_0011a82c
// address: 0x11a82c
// body: available
// range: 0x11a82c-0x11b1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a82c(long param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
  
  lVar5 = FUN_0012ea78();
  lVar12 = *(long *)(param_1 + 0x3030);
  if (param_2 != 0) {
    lVar6 = FUN_0012e770(param_1);
    lVar7 = lVar6 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar6;
    *(long *)(param_1 + 0x3038) = lVar7;
    if (*(long *)(param_1 + 0x3040) == 0) {
      if ((0 < *(int *)(param_1 + 0x304c)) && (*(int *)(param_1 + 0x2fd0) == 1)) {
        *(long *)(param_1 + 0x3038) =
             (long)*(int *)(param_1 + 0x304c) * *(long *)(param_1 + 0x2fb8) *
             (long)*(int *)(param_1 + 0x2fc4);
      }
    }
    else {
      *(long *)(param_1 + 0x3038) = lVar7 - (lVar6 - *(long *)(param_1 + 0x3040));
    }
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  lVar7 = *(long *)(param_1 + 0x3018);
  lVar6 = lVar7 + -8;
  if (*(int *)(param_1 + 0x2f8c) == 0x10000000) {
    puVar8 = &DAT_001468e0;
    if (lVar7 < 8) {
      lVar6 = 8;
    }
    uVar15 = 0x46464952;
  }
  else {
    uVar15 = 0x58464952;
    puVar8 = &DAT_0014276a;
    if (lVar7 < 8) {
      lVar6 = 8;
    }
  }
  FUN_0012bc80(param_1,puVar8,uVar15,lVar6);
  FUN_0012bc80(param_1,&DAT_00144632,0x45564157,0x20746d66);
  uVar11 = *(uint *)(param_1 + 0x2fc8);
  if ((uVar11 & 0xfff0000) == 0x10000) {
    uVar11 = uVar11 & 0xffff;
    if (uVar11 == 0x10) {
      uVar15 = *(undefined4 *)(param_1 + 0x2fc0);
      uVar10 = 7;
      uVar2 = *(undefined4 *)(param_1 + 0x2fc4);
LAB_0011ac94:
      FUN_0012bc80(param_1,&DAT_001468e5,0x12,uVar10,uVar2,uVar15);
      FUN_0012bc80(param_1,"4",
                   *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                   *(int *)(param_1 + 0x2fc4));
      FUN_0012bc80(param_1,&DAT_0014281d,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4),8,0
                  );
      goto LAB_0011aa00;
    }
    if (0x10 < uVar11) {
      if (uVar11 == 0x13) {
        iVar4 = FUN_00119280(*(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4));
        iVar3 = *(int *)(param_1 + 0x2fc4);
        iVar1 = *(int *)(param_1 + 0x2fc0);
        iVar13 = 0;
        if (iVar3 != 0) {
          iVar13 = ((iVar3 * -7 + iVar4) * 2) / iVar3;
        }
        FUN_0012bc80(param_1,&DAT_00144638,0x32,2);
        iVar13 = iVar13 + 2;
        iVar3 = 0;
        if (iVar13 != 0) {
          iVar3 = (iVar4 * iVar1) / iVar13;
        }
        FUN_0012bc80(param_1,&DAT_001468ed,*(undefined4 *)(param_1 + 0x2fc0),iVar3);
        FUN_0012bc80(param_1,&DAT_0014281b,iVar4,4,0x20,iVar13,7);
        FUN_0013a9f4(param_1);
      }
      else {
        if (uVar11 < 0x14) {
          if (uVar11 == 0x11) {
            uVar10 = 6;
            uVar15 = *(undefined4 *)(param_1 + 0x2fc0);
            uVar2 = *(undefined4 *)(param_1 + 0x2fc4);
            goto LAB_0011ac94;
          }
          if (uVar11 != 0x12) {
            return 0x12;
          }
          iVar3 = FUN_00119280(*(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4));
          iVar1 = *(int *)(param_1 + 0x2fc4);
          iVar13 = 0;
          if (iVar1 != 0) {
            iVar13 = ((iVar3 + iVar1 * -4) * 2) / iVar1;
          }
          iVar13 = iVar13 + 1;
          iVar4 = 0;
          if (iVar13 != 0) {
            iVar4 = (iVar3 * *(int *)(param_1 + 0x2fc0)) / iVar13;
          }
          FUN_0012bc80(param_1,&DAT_001468ea,0x14,0x11,iVar1,*(int *)(param_1 + 0x2fc0),iVar4);
          uVar10 = 4;
        }
        else if (uVar11 == 0x20) {
          iVar13 = *(int *)(param_1 + 0x2fc0);
          FUN_0012bc80(param_1,&DAT_00144638,0x14,0x31,*(undefined4 *)(param_1 + 0x2fc4));
          FUN_0012bc80(param_1,&DAT_001468ed,*(undefined4 *)(param_1 + 0x2fc0),
                       (iVar13 * 0x41) / 0x140);
          iVar13 = 0x140;
          uVar10 = 0;
          iVar3 = 0x41;
        }
        else {
          if (uVar11 != 0x30) {
            return 0x12;
          }
          FUN_0012bc80(param_1,&DAT_001468ea,0x14,0x40,*(int *)(param_1 + 0x2fc4),
                       *(int *)(param_1 + 0x2fc0),
                       (*(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x2fc0)) / 2);
          iVar13 = 0;
          uVar10 = 4;
          iVar3 = 0x40;
        }
        FUN_0012bc80(param_1,&DAT_0014281c,iVar3,uVar10,2,iVar13);
      }
      goto LAB_0011aa00;
    }
    if (uVar11 < 2) {
      return 0x12;
    }
    if (5 < uVar11) {
      if (7 < uVar11) {
        return 0x12;
      }
      FUN_0012bc80(param_1,&DAT_001468e5,0x10,3,*(undefined4 *)(param_1 + 0x2fc4),
                   *(undefined4 *)(param_1 + 0x2fc0));
      FUN_0012bc80(param_1,"4",
                   *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                   *(int *)(param_1 + 0x2fc4));
      FUN_0012bc80(param_1,&DAT_0014281e,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4),
                   *(int *)(param_1 + 0x304c) << 3);
      goto LAB_0011aa00;
    }
    FUN_0012bc80(param_1,&DAT_001468e5,0x10,1,*(undefined4 *)(param_1 + 0x2fc4),
                 *(undefined4 *)(param_1 + 0x2fc0));
    FUN_0012bc80(param_1,"4",
                 *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                 *(int *)(param_1 + 0x2fc4));
    FUN_0012bc80(param_1,&DAT_0014281e,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4),
                 *(int *)(param_1 + 0x304c) << 3);
  }
  else {
    if ((uVar11 & 0xfff0000) != 0x130000) {
LAB_0011ac70:
      return 0x12;
    }
    piVar14 = *(int **)(param_1 + 0x3078);
    if (piVar14 == (int *)0x0) {
      return 0x1e;
    }
    uVar11 = uVar11 & 0xffff;
    if (0x11 < uVar11) {
      return 0x12;
    }
    if ((1L << ((ulong)uVar11 & 0x3f) & 0x300fcU) == 0) {
      return 0x12;
    }
    FUN_0012bc80(param_1,&DAT_001468e5,0x28,0xfffe,*(undefined4 *)(param_1 + 0x2fc4),
                 *(undefined4 *)(param_1 + 0x2fc0));
    FUN_0012bc80(param_1,"4",
                 *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                 *(int *)(param_1 + 0x2fc4));
    FUN_0012bc80(param_1,&DAT_0014281e,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4),
                 *(int *)(param_1 + 0x304c) << 3);
    FUN_0012bc80(param_1,"2",0x16);
    FUN_0012bc80(param_1,"2",*(int *)(param_1 + 0x304c) << 3);
    if (*piVar14 == 0x40) {
      iVar13 = piVar14[1];
      if (iVar13 == 0) {
        switch(*(undefined4 *)(param_1 + 0x2fc4)) {
        case 1:
          iVar13 = 4;
          break;
        case 2:
          iVar13 = 3;
          break;
        default:
          iVar13 = 0;
          break;
        case 4:
          iVar13 = 0x33;
          break;
        case 6:
          iVar13 = 0x3f;
          break;
        case 8:
          iVar13 = 0xff;
        }
      }
    }
    else {
      iVar13 = 0;
    }
    FUN_0012bc80(param_1,"4",iVar13);
    switch(uVar11) {
    case 2:
    case 3:
    case 4:
    case 5:
      puVar8 = &DAT_00146888;
      if (*piVar14 == 0x40) {
        puVar8 = &DAT_00146878;
      }
      break;
    case 6:
    case 7:
      puVar8 = &UNK_001468a8;
      if (*piVar14 == 0x40) {
        puVar8 = &DAT_00146898;
      }
      break;
    default:
      goto LAB_0011ac70;
    case 0x10:
      puVar8 = &DAT_001468b8;
      break;
    case 0x11:
      puVar8 = &DAT_001468c8;
    }
    FUN_001184a8(param_1,puVar8);
LAB_0011aa00:
    FUN_0012bc80(param_1,&DAT_001468f0,0x74636166,4,*(undefined8 *)(param_1 + 0x2fb8));
  }
  if ((*(uint *)(param_1 + 0x2f78) >> 10 & 1) != 0) {
    FUN_0011a300(param_1,0x400);
  }
  if ((*(int **)(param_1 + 0x2fe0) != (int *)0x0) && (**(int **)(param_1 + 0x2fe0) == 0x2a)) {
    FUN_0011a66c(param_1);
  }
  if (*(long *)(param_1 + 0x3000) != 0) {
    FUN_00119464(param_1);
  }
  if (*(long *)(param_1 + 0x3008) != 0) {
    FUN_00119808(param_1);
  }
  if (*(int **)(param_1 + 0x2fe8) != (int *)0x0) {
    FUN_0012bc80(param_1,&DAT_001468f5,0x20657563,**(int **)(param_1 + 0x2fe8) * 0x18 + 4);
    for (uVar11 = 0; puVar9 = *(uint **)(param_1 + 0x2fe8), uVar11 < *puVar9; uVar11 = uVar11 + 1) {
      FUN_0012bc80(param_1,"e44m444",puVar9[(ulong)uVar11 * 0x46 + 1],
                   puVar9[(ulong)uVar11 * 0x46 + 2],puVar9[(ulong)uVar11 * 0x46 + 3],
                   puVar9[(ulong)uVar11 * 0x46 + 4],puVar9[(ulong)uVar11 * 0x46 + 5],
                   puVar9[(ulong)uVar11 * 0x46 + 6]);
    }
  }
  if (*(long *)(param_1 + 0x2ff8) != 0) {
    FUN_0012bc80(param_1,&DAT_00142777,0x6c706d73,
                 *(int *)(*(long *)(param_1 + 0x2ff8) + 0xc) * 0x18 + 0x24);
    FUN_0012bc80(param_1,&DAT_001468ed,0,0);
    FUN_0012bc80(param_1,&DAT_001468ed,(int)(1000000000.0 / (double)*(int *)(param_1 + 0x2fc0)),
                 *(undefined1 *)(*(long *)(param_1 + 0x2ff8) + 4));
    FUN_0012bc80(param_1,"4",
                 (int)((double)*(byte *)(*(long *)(param_1 + 0x2ff8) + 5) * 42949672.96 + 0.5));
    FUN_0012bc80(param_1,&DAT_001468ed,0,0);
    FUN_0012bc80(param_1,&DAT_001468ed,*(undefined4 *)(*(long *)(param_1 + 0x2ff8) + 0xc),0);
    for (iVar13 = 0; iVar13 < *(int *)(*(long *)(param_1 + 0x2ff8) + 0xc); iVar13 = iVar13 + 1) {
      lVar6 = (long)iVar13;
      iVar3 = *(int *)(*(long *)(param_1 + 0x2ff8) + lVar6 * 0x10 + 0x10);
      if (iVar3 == 0x321) {
        uVar15 = 0;
      }
      else if (iVar3 == 0x322) {
        uVar15 = 2;
      }
      else {
        uVar15 = 0x20;
        if (iVar3 == 0x323) {
          uVar15 = 1;
        }
      }
      FUN_0012bc80(param_1,&DAT_001468ed,iVar13,uVar15);
      lVar7 = *(long *)(param_1 + 0x2ff8) + lVar6 * 0x10;
      FUN_0012bc80(param_1,&DAT_001468ed,*(undefined4 *)(lVar7 + 0x14),*(int *)(lVar7 + 0x18) + -1);
      FUN_0012bc80(param_1,&DAT_001468ed,0,
                   *(undefined4 *)(*(long *)(param_1 + 0x2ff8) + lVar6 * 0x10 + 0x1c));
    }
  }
  if (*(int *)(param_1 + 0x3194) != 0) {
    FUN_0011a720(param_1);
  }
  lVar6 = *(long *)(param_1 + 0x2d40) + 0x10;
  if (lVar6 < *(long *)(param_1 + 0x3030)) {
    FUN_0012bc80(param_1,&DAT_00146902,0x20444150,*(long *)(param_1 + 0x3030) - lVar6);
  }
  FUN_0012bc80(param_1,&DAT_0014276b,0x61746164,*(undefined8 *)(param_1 + 0x3038));
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  if (*(int *)(param_1 + 0x2f88) != 0) {
    return *(int *)(param_1 + 0x2f88);
  }
  lVar6 = *(long *)(param_1 + 0x2d40);
  if ((lVar12 < lVar5) && (*(long *)(param_1 + 0x3030) != lVar6)) {
    FUN_0012b2d0(param_1,"Oooops : has_data && psf->dataoffset != psf->header.indx\n");
    *(undefined4 *)(param_1 + 0x2f88) = 0x1e;
    return 0x1e;
  }
  *(long *)(param_1 + 0x3030) = lVar6;
  if (lVar12 < lVar5) {
    if (lVar5 < 1) goto LAB_0011b1b8;
    lVar6 = lVar5;
  }
  FUN_0012eaf4(param_1,lVar6,0);
LAB_0011b1b8:
  return *(int *)(param_1 + 0x2f88);
}


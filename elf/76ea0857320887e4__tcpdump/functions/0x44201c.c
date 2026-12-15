// 功能：功能未能确认；根据 iVar7 分派处理分支。
// rea decompile_all
// name: FUN_0044201c
// address: 0x44201c
// body: available
// range: 0x44201c-0x442487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044201c(long param_1,byte *param_2,uint param_3,uint param_4,undefined8 *param_5,
                undefined8 *param_6,uint param_7)

{
  undefined **ppuVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined **ppuVar13;
  ulong uVar14;
  
  if (((*(ulong *)(param_1 + 0x80) < 5) || ((byte *)(*(ulong *)(param_1 + 0x80) - 5) < param_2)) ||
     (param_4 < 5 || param_3 < 5)) goto LAB_00442468;
  uVar14 = (ulong)param_7;
  uVar4 = (uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | (uint)param_2[2];
  iVar7 = (int)(short)CONCAT11(param_2[3],param_2[4]);
  uVar2 = (uint)CONCAT11(param_2[3],param_2[4]);
  if (*(int *)(param_1 + 4) != 0) {
    pcVar8 = *(code **)(param_1 + 0x98);
    uVar9 = FUN_0046c6ac(&DAT_004729d8,"Unknown",uVar4);
    pcVar3 = "pid";
    if (uVar4 == 0) {
      pcVar3 = "ethertype";
    }
    ppuVar13 = &PTR_DAT_0048e560;
    do {
      puVar10 = *ppuVar13;
      if (puVar10 == (undefined *)0x0) {
        puVar10 = &DAT_0048e548;
        break;
      }
      ppuVar1 = ppuVar13 + -1;
      ppuVar13 = ppuVar13 + 2;
    } while (uVar4 != *(uint *)ppuVar1);
    uVar11 = FUN_0046c6ac(puVar10,"Unknown",uVar2);
    (*pcVar8)(param_1,"oui %s (0x%06x), %s %s (0x%04x), length %u: ",uVar9,uVar4,pcVar3,uVar11,uVar2
              ,param_3 - 5);
  }
  param_2 = param_2 + 5;
  iVar5 = param_3 - 5;
  iVar6 = param_4 - 5;
  if (uVar4 == 0xf8) {
LAB_0044224c:
    uVar12 = uVar2;
LAB_00442264:
    iVar7 = FUN_0042a08c(param_1,uVar12,param_2,iVar5,iVar6,param_5,param_6);
    if (iVar7 != 0) {
      return iVar7;
    }
switchD_00442340_caseD_2:
    if (*(int *)(param_1 + 4) == 0) {
      pcVar8 = *(code **)(param_1 + 0x98);
      if (param_5 != (undefined8 *)0x0 && param_6 != (undefined8 *)0x0) {
        uVar9 = (*(code *)*param_5)(param_1,param_5[1]);
        uVar11 = (*(code *)*param_6)(param_1,param_6[1]);
        (*pcVar8)(param_1,"%s > %s ",uVar9,uVar11);
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      iVar7 = 0;
      if (uVar4 == 0) {
        uVar9 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown",uVar2);
        (*pcVar8)(param_1,"SNAP, ethertype %s (0x%04x), length %u: ",uVar9,uVar2,iVar5);
      }
      else {
        uVar9 = FUN_0046c6ac(&DAT_004729d8,"Unknown",uVar4);
        ppuVar13 = &PTR_DAT_0048e560;
        do {
          puVar10 = *ppuVar13;
          if (puVar10 == (undefined *)0x0) {
            puVar10 = &DAT_0048e548;
            break;
          }
          ppuVar1 = ppuVar13 + -1;
          ppuVar13 = ppuVar13 + 2;
        } while (uVar4 != *(uint *)ppuVar1);
        uVar11 = FUN_0046c6ac(puVar10,"Unknown",uVar2);
        (*pcVar8)(param_1,"SNAP, oui %s (0x%06x), pid %s (0x%04x), length %u: ",uVar9,uVar4,uVar11,
                  uVar2,iVar5);
      }
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    if (uVar4 < 0xf9) {
      if (uVar4 != 0) {
        if (uVar4 != 0xc) goto switchD_00442340_caseD_2;
        if (iVar7 == 0x111) {
          FUN_00466ee4(param_1,param_2,iVar5);
        }
        else {
          if (iVar7 < 0x112) {
            if (iVar7 - 0x10bU < 2) goto switchD_00442340_caseD_e;
            goto switchD_00442340_caseD_2;
          }
          if (iVar7 == 0x2003) {
            FUN_004696f0(param_1,param_2,iVar5);
          }
          else if (iVar7 == 0x2004) {
            FUN_00427f98(param_1,param_2,iVar5);
          }
          else {
            if (iVar7 != 0x2000) goto switchD_00442340_caseD_2;
            FUN_00421c88(param_1,param_2,iVar5);
          }
        }
        goto LAB_004422e8;
      }
      goto LAB_0044224c;
    }
    if (uVar4 != 0x80c2) {
      if ((uVar4 != 0x80007) || (uVar2 != 0x809b)) goto switchD_00442340_caseD_2;
      uVar12 = 0xffff809b;
      goto LAB_00442264;
    }
    switch(iVar7) {
    case 1:
    case 7:
      if ((*(ulong *)(param_1 + 0x80) < uVar14) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar14) < param_2)) {
LAB_00442468:
        (**(code **)(param_1 + 0x98))(param_1,"[|snap]");
      }
      else {
        FUN_0042a408(param_1,param_2 + uVar14,iVar5 - param_7,iVar6 - param_7,0,0);
      }
      break;
    default:
      goto switchD_00442340_caseD_2;
    case 3:
    case 9:
      if ((*(ulong *)(param_1 + 0x80) < uVar14) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar14) < param_2)) goto LAB_00442468;
      FUN_00466bb0(param_1,param_2 + uVar14,iVar5 - param_7,iVar6 - param_7);
      break;
    case 4:
    case 10:
      uVar14 = (ulong)(param_7 + 1);
      if ((*(ulong *)(param_1 + 0x80) < uVar14) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar14) < param_2)) goto LAB_00442468;
      FUN_0042a970(param_1,param_2 + uVar14,iVar5 + ~param_7,iVar6 + ~param_7);
      break;
    case 0xe:
switchD_00442340_caseD_e:
      FUN_00463684(param_1,param_2,iVar5);
    }
LAB_004422e8:
    iVar7 = 1;
  }
  return iVar7;
}


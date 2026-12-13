// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00499574
// address: 0x499574
// body: available
// range: 0x499574-0x499ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00499574(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  short *psVar12;
  short *psVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  byte local_79;
  int local_78 [6];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  uint local_38 [14];
  
  memcpy(local_38,&DAT_004fa848,0x34);
  lVar18 = 0;
  local_78[0] = 0x24;
  local_78[1] = 0x34;
  local_78[2] = 100;
  local_78[3] = 0x74;
  local_78[4] = 0x84;
  local_78[5] = 0x95;
  uVar2 = *(uint *)(param_1 + 0x228);
  iVar9 = *(int *)(param_2 + 0x338);
  *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)(param_2 + 0x350);
  while (((uint)lVar18 < uVar2 &&
         (lVar10 = *(long *)(*(long *)(param_1 + 0x220) + lVar18 * 8), iVar9 == 1))) {
    if (*(int *)(param_2 + 0x354) != 0) {
      bVar5 = true;
      goto LAB_0049965c;
    }
    if ((((*(ushort *)(lVar10 + 0x6e) & 3) == 2) &&
        (*(size_t *)(param_2 + 0x20) == *(size_t *)(lVar10 + 0x60))) &&
       (iVar7 = memcmp(*(void **)(param_2 + 0x18),(void *)(lVar10 + 0x3c),
                       *(size_t *)(param_2 + 0x20)), iVar7 == 0)) {
      FUN_004161dc(2,"IBSS already found in scan results, adjust control freq: %d",
                   *(undefined4 *)(lVar10 + 0x68));
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)(lVar10 + 0x68);
      bVar5 = false;
      goto LAB_0049965c;
    }
    lVar18 = lVar18 + 1;
  }
  bVar5 = true;
LAB_0049965c:
  if ((*(int *)(param_2 + 0x338) == 1) && ((*(ulong *)(param_1 + 0x3b0) >> 0x24 & 1) == 0)) {
    return;
  }
  if ((*(int *)(param_1 + 0x14c) == 2 || *(int *)(param_1 + 0x14c) == 4) ||
     (*(int *)(param_1 + 0x148) == 8)) {
    FUN_004161dc(2,"IBSS: WEP/TKIP detected, do not try to enable HT");
    return;
  }
  iVar7 = FUN_00493190(*(undefined4 *)((long)param_3 + 4),&local_79);
  iVar9 = 0;
  piVar15 = *(int **)(param_1 + 0xe60);
  while( true ) {
    if (*(int **)(param_1 + 0xe60) == (int *)0x0) {
      return;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xe68) <= iVar9) {
      return;
    }
    if (*piVar15 == iVar7) break;
    iVar9 = iVar9 + 1;
    piVar15 = piVar15 + 0x22;
  }
  iVar9 = FUN_00497b04(piVar15);
  *(int *)((long)param_3 + 0xc) = iVar9;
  if (iVar9 == 0) {
    return;
  }
  if (*piVar15 != 2) {
    return;
  }
  lVar18 = 0;
  do {
    if (piVar15[1] <= (int)lVar18) {
      return;
    }
    psVar12 = *(short **)(piVar15 + 2);
    lVar10 = lVar18 * 0x14;
    sVar3 = psVar12[lVar18 * 0x14];
    lVar18 = lVar18 + 1;
  } while ((int)sVar3 != (uint)local_79);
  uVar2 = *(uint *)(psVar12 + lVar10 + 4);
  if ((uVar2 & 3) != 0) {
    return;
  }
  lVar18 = 0;
  do {
    if ((int)sVar3 == local_38[lVar18]) {
      iVar9 = 1;
      goto LAB_004999d0;
    }
    lVar18 = lVar18 + 1;
  } while (lVar18 != 0xd);
  iVar9 = -1;
LAB_004999d0:
  psVar6 = psVar12;
  do {
    psVar13 = psVar6;
    if (psVar12 + (long)piVar15[1] * 0x14 == psVar13) {
      return;
    }
    psVar6 = psVar13 + 0x14;
  } while ((int)*psVar13 != (uint)local_79 + iVar9 * 4);
  if ((*(uint *)(psVar13 + 4) & 3) != 0) {
    return;
  }
  *(int *)(param_3 + 1) = (int)sVar3;
  if (iVar9 == -1) {
    uVar2 = uVar2 >> 5;
  }
  else {
    uVar2 = uVar2 >> 4;
  }
  if ((uVar2 & 1) == 0) {
    return;
  }
  *(int *)(param_3 + 2) = iVar9;
  if (bVar5) {
    lVar18 = FUN_004a7990(param_1,0,0);
    if (lVar18 == 0) {
      *(undefined4 *)(param_3 + 2) = 0;
      return;
    }
    iVar9 = FUN_00494278(piVar15,lVar18,(long)psVar12[lVar10],(long)*psVar13);
    if (iVar9 != 1) {
      if (iVar9 == 2) {
        uVar8 = FUN_004940a4(piVar15,(long)*psVar13);
        *(undefined4 *)((long)param_3 + 4) = uVar8;
        *(int *)(param_3 + 2) = -*(int *)(param_3 + 2);
        *(int *)(param_3 + 1) = (int)*psVar13;
      }
      else {
        *(undefined4 *)(param_3 + 2) = 0;
      }
    }
    FUN_00497a6c(lVar18);
  }
  FUN_004161dc(2,"IBSS/mesh: setup freq channel %d, sec_channel_offset %d",
               *(undefined4 *)(param_3 + 1),*(undefined4 *)(param_3 + 2));
  iVar9 = FUN_00493190(*(undefined4 *)(param_2 + 0x350),&local_60);
  if (iVar9 == 5) {
    return;
  }
  iVar7 = 0;
  piVar14 = *(int **)(param_1 + 0xe60);
  while( true ) {
    if (*(int **)(param_1 + 0xe60) == (int *)0x0) {
      return;
    }
    if ((int)(uint)*(ushort *)(param_1 + 0xe68) <= iVar7) {
      return;
    }
    if (iVar9 == *piVar14) break;
    iVar7 = iVar7 + 1;
    piVar14 = piVar14 + 0x22;
  }
  if (piVar14[0xd] == 0) {
    return;
  }
  if ((*(int *)(param_2 + 0x338) == 1) && ((*(ulong *)(param_1 + 0x3b0) >> 0x25 & 1) == 0)) {
    return;
  }
  local_60 = *param_3;
  uStack_58 = param_3[1];
  local_50 = param_3[2];
  uStack_48 = param_3[3];
  local_40 = *(undefined4 *)(param_3 + 4);
  iVar9 = FUN_00497b24(piVar15);
  local_50 = CONCAT44(iVar9,(undefined4)local_50);
  if (iVar9 == 0) {
    return;
  }
  lVar18 = 0;
  do {
    iVar9 = local_78[lVar18];
    if (iVar9 <= *(int *)(param_3 + 1)) {
      iVar7 = iVar9;
      if (*(int *)(param_3 + 1) <= iVar9 + 0xf) break;
    }
    lVar18 = lVar18 + 1;
    if (lVar18 == 6) {
      return;
    }
  } while( true );
  do {
    lVar10 = FUN_00493ff8(piVar15,iVar7,0);
    if (lVar10 == 0) {
      return;
    }
    if ((*(uint *)(lVar10 + 8) & 3) != 0) {
      return;
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 <= iVar9 + 0xf);
  iVar7 = iVar9 + 6;
  iVar19 = 0;
  if (*(int *)(param_2 + 0x37c) == 3) {
    lVar10 = 0;
    uVar8 = 0;
    iVar16 = 1;
    do {
      if ((int)lVar18 != (int)lVar10) {
        iVar17 = local_78[lVar10];
        iVar4 = iVar9 - iVar17;
        iVar1 = -iVar4;
        if (-1 < iVar4) {
          iVar1 = iVar4;
        }
        if (iVar1 != 0x10) {
          iVar1 = iVar17 + 0x10;
          iVar4 = iVar17 + 6;
          for (; iVar1 != iVar17; iVar17 = iVar17 + 4) {
            lVar11 = FUN_00493ff8(piVar15,iVar17,0);
            if ((lVar11 != 0) && ((*(uint *)(lVar11 + 8) & 0xb) == 0)) {
              uVar8 = 8;
              iVar16 = 3;
              iVar19 = iVar4;
            }
          }
          if (iVar16 == 3) break;
        }
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 6);
  }
  else if (*(int *)(param_2 + 0x37c) == 2) {
    iVar16 = 2;
    if (*(int *)((long)param_3 + 4) == 0x143c) {
      uVar8 = 4;
      iVar7 = 0x32;
    }
    else {
      uVar8 = 4;
      if (*(int *)((long)param_3 + 4) == 0x1590) {
        iVar7 = 0x72;
      }
      else {
        uVar8 = 0;
        iVar16 = 1;
      }
    }
  }
  else {
    uVar8 = 0;
    iVar16 = 1;
  }
  iVar9 = FUN_004946f8(&local_60,*piVar15,*(undefined4 *)((long)param_3 + 4),
                       *(undefined4 *)(param_3 + 1),*(undefined4 *)((long)param_3 + 0xc),
                       local_50._4_4_,*(undefined4 *)(param_3 + 2),iVar16,iVar7,iVar19,uVar8);
  if (iVar9 == 0) {
    *param_3 = local_60;
    param_3[1] = uStack_58;
    param_3[2] = local_50;
    param_3[3] = uStack_48;
    *(undefined4 *)(param_3 + 4) = local_40;
    FUN_004161dc(2,"IBSS: VHT setup freq cf1 %d, cf2 %d, bw %d",*(undefined4 *)(param_3 + 3),
                 *(undefined4 *)((long)param_3 + 0x1c));
  }
  return;
}


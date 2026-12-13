// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_0011d308
// address: 0x11d308
// body: available
// range: 0x11d308-0x11d64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d308(long *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined1 *puVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  
  puVar6 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x38);
  uVar4 = *(undefined4 *)((long)param_1 + 0x3c);
  param_1[0x50] = (long)puVar6;
  *puVar6 = &DAT_0011cb9c;
  iVar5 = (int)param_1[7];
  switch(uVar4) {
  case 1:
    bVar3 = iVar5 == 1;
    break;
  case 2:
  case 3:
    bVar3 = iVar5 == 3;
    break;
  case 4:
  case 5:
    bVar3 = iVar5 == 4;
    break;
  default:
    if (iVar5 < 1) goto LAB_0011d374;
    goto LAB_0011d3a8;
  }
  if (!bVar3) {
LAB_0011d374:
    puVar7 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar7 + 5) = 0xb;
    (*(code *)*puVar7)(param_1);
  }
LAB_0011d3a8:
  uVar1 = *(uint *)((long)param_1 + 0x3c);
  uVar2 = *(uint *)(param_1 + 8);
  switch(uVar2) {
  case 1:
    *(undefined4 *)(param_1 + 0x12) = 1;
    if ((uVar1 & 0xfffffffd) == 1) {
      lVar13 = param_1[7];
      puVar6[1] = &LAB_0011cba0;
      lVar8 = 0;
      while (lVar8 = lVar8 + 1, (int)lVar8 < (int)lVar13) {
        *(undefined4 *)(param_1[0x26] + lVar8 * 0x60 + 0x34) = 0;
      }
      goto LAB_0011d408;
    }
    if (uVar1 == 2) {
      puVar6[1] = &LAB_0011c0f4;
      lVar8 = param_1[0x50];
      plVar9 = (long *)(**(code **)param_1[1])(param_1,1,0x1800);
      *(long **)(lVar8 + 0x30) = plVar9;
      lVar8 = 0;
      do {
        *plVar9 = lVar8 * 0x4c8b;
        plVar9[0x100] = lVar8 * 0x9646;
        lVar13 = lVar8 * 0x1d2f;
        lVar8 = lVar8 + 1;
        plVar9[0x200] = lVar13 + 0x8000;
        plVar9 = plVar9 + 1;
      } while (lVar8 != 0x100);
      goto LAB_0011d408;
    }
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar12 = (ulong)uVar2;
    iVar5 = *(int *)(&DAT_0012f700 + uVar12 * 4);
    *(int *)(param_1 + 0x12) = iVar5;
    if (uVar1 == 3) {
      iVar5 = FUN_0012c8b8();
      if (iVar5 == 0) {
        pcVar11 = (code *)&DAT_0011bd18;
        goto LAB_0011d4e4;
      }
      puVar10 = &DAT_0012c8d8;
    }
    else if (uVar1 == 1) {
      puVar10 = &LAB_0011cc74;
    }
    else {
      if (uVar1 != 2) break;
      if ((((*(int *)(&DAT_0012f744 + uVar12 * 4) == 0) &&
           (*(int *)(&DAT_0012f788 + uVar12 * 4) == 1)) &&
          (*(int *)(&DAT_0012f7cc + uVar12 * 4) == 2)) && (iVar5 == 3)) goto LAB_0011d544;
      puVar10 = &LAB_0011ce6c;
    }
    goto LAB_0011d4d4;
  default:
    if (uVar2 == uVar1) {
      *(int *)(param_1 + 0x12) = (int)param_1[7];
LAB_0011d544:
      puVar10 = &LAB_0011c180;
      goto LAB_0011d4d4;
    }
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x12) = 4;
    if (uVar1 == 5) {
      pcVar11 = (code *)&LAB_0011c2d8;
LAB_0011d4e4:
      puVar6[1] = pcVar11;
      FUN_0011bc08(param_1);
      goto LAB_0011d408;
    }
    if (uVar1 == 4) goto LAB_0011d544;
    break;
  case 0x10:
    *(undefined4 *)(param_1 + 0x12) = 3;
    if ((int)param_1[0xe] == 0) {
      if (uVar1 != 3) {
        if (uVar1 == 1) {
          puVar10 = &LAB_0011d21c;
        }
        else {
          if (uVar1 != 2) break;
          puVar10 = &LAB_0011d0ec;
        }
      }
      else {
        iVar5 = FUN_0012c8c0();
        if (iVar5 == 0) {
          pcVar11 = (code *)&LAB_0011c3c8;
          goto LAB_0011d4e4;
        }
        puVar10 = &DAT_0012c8dc;
      }
    }
    else {
      if (uVar1 == 3) {
        pcVar11 = FUN_0011c5f4;
        goto LAB_0011d4e4;
      }
      if (uVar1 == 1) {
        puVar10 = &LAB_0011ca64;
      }
      else {
        if (uVar1 != 2) break;
        puVar10 = &LAB_0011c888;
      }
    }
LAB_0011d4d4:
    puVar6[1] = puVar10;
    goto LAB_0011d408;
  }
  puVar6 = (undefined8 *)*param_1;
  *(undefined4 *)(puVar6 + 5) = 0x1c;
  (*(code *)*puVar6)(param_1);
LAB_0011d408:
  if (*(int *)((long)param_1 + 0x6c) == 0) {
    uVar4 = (undefined4)param_1[0x12];
  }
  else {
    uVar4 = 1;
  }
  *(undefined4 *)((long)param_1 + 0x94) = uVar4;
  return;
}


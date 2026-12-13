// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00443d70
// address: 0x443d70
// body: available
// range: 0x443d70-0x4442af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00443d70(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  long extraout_x9;
  int extraout_w10;
  long extraout_x10;
  undefined1 extraout_w11;
  int extraout_w11_00;
  long lVar14;
  long extraout_x12;
  long extraout_x13;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  uint auStack_380 [128];
  char acStack_100 [256];
  
  lVar4 = DAT_004be038;
  puVar5 = auStack_380 + 0x80;
  lVar17 = (long)param_1;
  lVar18 = *(long *)(DAT_004be038 + lVar17 * 0x28 + 0x9f8);
  uVar8 = (long)*(int *)(DAT_004be038 + 0x10) * 4 + 0x12U & 0xfffffffffffffff0;
  lVar14 = -uVar8;
  if ((lVar18 != 0) && (*(char *)(lVar18 + 4) != '\0')) {
    printf("Partition %u is already defined, delete it before re-adding\n",param_1 + 1);
    return (undefined1 *)puVar5;
  }
  FUN_00441b5c((long)auStack_380 + lVar14 + 0x200,(long)auStack_380 + uVar8 * -2 + 0x200);
  uVar6 = *(uint *)(lVar4 + 0x20);
  iVar11 = *(int *)(lVar4 + 100);
  if (param_1 < 4) {
    if ((*(int *)(lVar4 + 0x34) != 0) || (iVar15 = *(int *)(lVar4 + 0x68), iVar15 == 0)) {
      iVar15 = *(int *)(lVar4 + 0x24) * *(int *)(lVar4 + 0x28) * *(int *)(lVar4 + 0x2c);
    }
    uVar16 = iVar15 - 1;
    if (iVar11 != 0) {
      *(int *)((long)auStack_380 + (long)*(int *)(lVar4 + 0x44) * 4 + lVar14 + 0x200) = iVar11;
      *(int *)((long)auStack_380 + (long)*(int *)(lVar4 + 0x44) * 4 + uVar8 * -2 + 0x200) =
           *(int *)(extraout_x10 + 8) + *(int *)(extraout_x10 + 0xc) + -1;
    }
  }
  else {
    uVar6 = iVar11 + uVar6;
    uVar16 = (*(int *)(extraout_x10 + 8) + *(int *)(extraout_x10 + 0xc)) - 1;
  }
  if (*(int *)(lVar4 + 0x34) != 0) {
    for (lVar10 = 0; (int)lVar10 < *(int *)(lVar4 + 0x10); lVar10 = lVar10 + 1) {
      uVar13 = *(uint *)((long)auStack_380 + lVar10 * 4 + lVar14 + 0x200);
      uVar19 = *(uint *)(lVar4 + 0x14);
      if (*(int *)(lVar4 + 0x34) == 0) {
        uVar7 = uVar13 - 1;
      }
      else {
        uVar7 = 0;
        if (uVar19 != 0) {
          uVar7 = uVar13 / uVar19;
        }
      }
      *(uint *)((long)auStack_380 + lVar10 * 4 + lVar14 + 0x200) = uVar7 * uVar19;
    }
  }
  pcVar12 = "cylinder";
  if (*(int *)(lVar4 + 0x34) == 0) {
    pcVar12 = "sector";
  }
  snprintf(acStack_100,0x100,"First %s",pcVar12);
  bVar2 = false;
  do {
    uVar19 = uVar6;
    for (lVar10 = 0; (int)lVar10 < *(int *)(lVar4 + 0x10); lVar10 = lVar10 + 1) {
      if (*(uint *)(lVar4 + lVar10 * 0x28 + 0xa08) == uVar19) {
        uVar19 = uVar19 + *(int *)(lVar4 + 0x20);
      }
      if (param_1 < 4) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(lVar4 + 0x20);
      }
      uVar13 = *(int *)((long)auStack_380 + lVar10 * 4 + uVar8 * -2 + 0x200) + iVar11;
      if ((*(uint *)((long)auStack_380 + lVar10 * 4 + lVar14 + 0x200) <= uVar19) &&
         (uVar19 <= uVar13)) {
        uVar19 = uVar13 + 1;
      }
    }
    if (uVar16 < uVar19) break;
    uVar13 = uVar6;
    if ((uVar6 + *(int *)(lVar4 + 0x14) <= uVar19) && (bVar2)) {
      printf("Sector %u is already allocated\n",uVar6);
      bVar2 = false;
      uVar13 = uVar19;
    }
    if ((bool)(uVar13 == uVar19 & (bVar2 ^ 1U))) {
      if (*(int *)(lVar4 + 0x34) == 0) {
        uVar6 = uVar19;
        uVar7 = uVar16;
      }
      else {
        uVar6 = *(uint *)(lVar4 + 0x14);
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar19 / uVar6;
        }
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar16 / uVar6;
        }
        uVar6 = uVar7 + 1;
        uVar7 = uVar1 + 1;
      }
      uVar6 = FUN_004423ec(uVar6,uVar6,uVar7,0,acStack_100);
      if ((*(int *)(lVar4 + 0x34) != 0) &&
         (uVar6 = (uVar6 - 1) * *(int *)(lVar4 + 0x14), uVar6 < uVar19)) {
        uVar6 = uVar19;
      }
      bVar2 = true;
    }
    else {
      uVar6 = uVar19;
    }
    bVar3 = (bool)(bVar2 ^ 1);
    if (uVar13 != uVar6) {
      bVar3 = true;
    }
    uVar19 = uVar6;
  } while (bVar3);
  if (4 < param_1) {
    iVar11 = *(int *)(lVar4 + 0x20);
    lVar10 = lVar4 + lVar17 * 0x28;
    iVar15 = uVar19 - iVar11;
    *(int *)(lVar10 + 0xa08) = iVar15;
    if (iVar15 == *(int *)(lVar4 + 100)) {
      if (iVar11 == 1) {
        uVar19 = uVar19 + 1;
      }
      *(int *)(lVar10 + 0xa08) = iVar15 + 1;
    }
  }
  for (lVar10 = 0; (int)lVar10 < *(int *)(lVar4 + 0x10); lVar10 = lVar10 + 1) {
    uVar6 = *(uint *)(lVar4 + lVar10 * 0x28 + 0xa08);
    if ((uVar19 < uVar6) && (uVar6 <= uVar16)) {
      uVar16 = uVar6 - 1;
    }
    uVar6 = *(uint *)((long)auStack_380 + lVar10 * 4 + lVar14 + 0x200);
    if ((uVar19 < uVar6) && (uVar6 <= uVar16)) {
      uVar16 = uVar6 - 1;
    }
  }
  if (uVar16 < uVar19) {
    puts("No free sectors available");
    if (param_1 < 5) {
      return (undefined1 *)puVar5;
    }
    *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + -1;
    return (undefined1 *)puVar5;
  }
  if (*(int *)(lVar4 + 0x34) == 0) {
    if (uVar16 == uVar19) {
      uVar6 = uVar19;
      goto LAB_004441a8;
    }
    pcVar12 = "sector";
  }
  else {
    uVar6 = *(uint *)(lVar4 + 0x14);
    uVar13 = 0;
    if (uVar6 != 0) {
      uVar13 = uVar19 / uVar6;
    }
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar16 / uVar6;
    }
    if (uVar13 + 1 == uVar7 + 1) {
      uVar6 = uVar16;
      goto LAB_004441a8;
    }
    pcVar12 = "cylinder";
  }
  snprintf(acStack_100,0x100,"Last %s or +size{,K,M,G,T}",pcVar12);
  if (*(int *)(lVar4 + 0x34) == 0) {
    uVar6 = uVar16;
    uVar13 = uVar19;
  }
  else {
    uVar6 = *(uint *)(lVar4 + 0x14);
    uVar13 = 0;
    if (uVar6 != 0) {
      uVar13 = uVar19 / uVar6;
    }
    uVar7 = 0;
    if (uVar6 != 0) {
      uVar7 = uVar16 / uVar6;
    }
    uVar6 = uVar7 + 1;
    uVar13 = uVar13 + 1;
  }
  uVar6 = FUN_004423ec(uVar13,uVar6,uVar6,uVar13,acStack_100);
  if (*(int *)(lVar4 + 0x34) != 0) {
    uVar6 = uVar6 * *(int *)(lVar4 + 0x14) - 1;
    if (uVar16 < uVar6) {
      uVar6 = uVar16;
    }
  }
LAB_004441a8:
  lVar14 = lVar4 + lVar17 * 0x28;
  puVar9 = *(undefined1 **)(lVar14 + 0x9f8);
  *(uint *)(puVar9 + 8) = uVar19 - *(int *)(lVar14 + 0xa08);
  *puVar9 = 0;
  puVar9[4] = (char)param_2;
  *(uint *)(puVar9 + 0xc) = (1 - uVar19) + uVar6;
  FUN_00441a0c(puVar9,uVar19,uVar6);
  *(char *)(extraout_x12 + 0xa18) = (char)extraout_w11_00;
  if (4 < param_1) {
    iVar11 = *(int *)(extraout_x12 + 0xa08);
    puVar9 = *(undefined1 **)(lVar4 + (param_1 + -1) * extraout_x13 + 0xa00);
    *(int *)(puVar9 + 8) = iVar11 - *(int *)(lVar4 + 100);
    *puVar9 = 0;
    puVar9[4] = 5;
    *(int *)(puVar9 + 0xc) = (extraout_w11_00 - iVar11) + extraout_w10;
    FUN_00441a0c(puVar9,iVar11,extraout_w10);
    *(undefined1 *)(extraout_x9 + 0xa18) = extraout_w11;
  }
  if (param_2 == 5) {
    *(int *)(lVar4 + 0x44) = param_1;
    *(long *)(lVar4 + lVar17 * 0x28 + 0xa00) = lVar18;
    *(uint *)(lVar4 + 100) = uVar19;
    *(uint *)(lVar4 + 0xaa8) = uVar19;
    lVar14 = FUN_00408b94(*(undefined4 *)(lVar4 + 0x18));
    *(long *)(lVar4 + 0xab0) = lVar14;
    *(undefined4 *)(lVar4 + 0x10) = 5;
    *(long *)(lVar4 + 0xa98) = lVar14 + 0x1be;
    *(long *)(lVar4 + 0xaa0) = lVar14 + 0x1ce;
    *(undefined1 *)(lVar4 + 0xab8) = 1;
  }
  return (undefined1 *)puVar5;
}


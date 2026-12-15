// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_001589d4
// address: 0x1589d4
// body: available
// range: 0x1589d4-0x158dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001589d4(long param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined *puVar13;
  uint uVar14;
  long lVar15;
  uint local_c;
  long local_8;
  
  if (param_2 != 1) {
    param_3 = param_3 + 1;
  }
  lVar7 = (long)param_3 * 0x30;
  for (iVar5 = param_3; iVar5 < *(int *)(param_1 + 0x80); iVar5 = iVar5 + 1) {
    lVar15 = *(long *)(param_1 + 0x78) + lVar7;
    lVar7 = lVar7 + 0x30;
    FUN_0011bba8(*(undefined8 *)(lVar15 + 0x10));
  }
  *(int *)(param_1 + 0x80) = param_3;
  if (param_2 == 1) {
    if (param_3 != 0) {
      return 0;
    }
    puVar13 = (undefined *)**(undefined8 **)(param_1 + 0x58);
    iVar5 = 0;
    if (puVar13 == (undefined *)0x0) {
      return 0;
    }
    if (puVar13 == &DAT_001c9000) {
      iVar5 = FUN_00112b28(*(undefined8 **)(param_1 + 0x58),0);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    return iVar5;
  }
  if ((*(long *)(param_1 + 0x120) == 0) && (**(long **)(param_1 + 0x50) == 0)) {
    return 0;
  }
  if ((param_3 == 0) ||
     (puVar10 = (undefined8 *)(*(long *)(param_1 + 0x78) + (long)param_3 * 0x30 + -0x30),
     puVar10 == (undefined8 *)0x0)) {
    puVar10 = (undefined8 *)0x0;
    lVar7 = 0;
    uVar6 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    lVar7 = FUN_001260d8(*(undefined4 *)(puVar10 + 3));
    if (lVar7 == 0) {
      return 7;
    }
    uVar6 = *(undefined4 *)(puVar10 + 3);
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_1 + 0x10);
  if ((puVar10 == (undefined8 *)0x0) && (lVar15 = *(long *)(param_1 + 0x120), lVar15 != 0)) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
    if (*(char *)(lVar15 + 0x40) == '\0') {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      uVar14 = *(uint *)(lVar15 + 0x58);
      puVar10 = (undefined8 *)**(undefined8 **)(lVar15 + 0x30);
      uVar3 = puVar10[1];
      *(undefined8 *)(lVar15 + 0x48) = *puVar10;
      *(undefined8 *)(lVar15 + 0x50) = uVar3;
      uVar3 = puVar10[3];
      *(undefined8 *)(lVar15 + 0x58) = puVar10[2];
      *(undefined8 *)(lVar15 + 0x60) = uVar3;
      uVar3 = puVar10[5];
      *(undefined8 *)(lVar15 + 0x68) = puVar10[4];
      *(undefined8 *)(lVar15 + 0x70) = uVar3;
      uVar4 = *(uint *)(lVar15 + 0x58);
      while( true ) {
        uVar2 = uVar4 + 1;
        if (iVar5 != 0 || uVar14 < uVar2) break;
        iVar5 = (int)((ulong)(uVar4 + 0x1001) - 0xfdf >> 0xc);
        if (iVar5 == 0) {
          uVar11 = **(ulong **)(lVar15 + 0x30);
          uVar8 = (ulong)uVar2 * 4 + 0x84;
        }
        else {
          uVar8 = (*(ulong **)(lVar15 + 0x30))[iVar5];
          uVar11 = ((ulong)uVar2 + 0x21) * 4 & 0x3ffc;
        }
        iVar5 = FUN_0014f5c8(param_1,*(undefined4 *)(uVar8 + uVar11));
        uVar4 = uVar2;
      }
      if (uVar14 != *(uint *)(lVar15 + 0x58)) {
        FUN_0014f650(lVar15);
      }
    }
    lVar7 = FUN_001216d0(**(undefined8 **)(param_1 + 0x118));
    while (lVar7 != 0 && iVar5 == 0) {
      puVar1 = (undefined4 *)(lVar7 + 0x30);
      lVar7 = *(long *)(lVar7 + 0x20);
      iVar5 = FUN_0014f5c8(param_1,*puVar1);
    }
    return iVar5;
  }
  lVar15 = *(long *)(param_1 + 0x60);
  if ((puVar10 == (undefined8 *)0x0) || (*(long *)(param_1 + 0x120) != 0)) {
    *(undefined8 *)(param_1 + 0x60) = 0;
LAB_00158b58:
    while (*(long *)(param_1 + 0x60) < lVar15) {
      local_c = 0;
      iVar5 = FUN_001297b8(param_1,0,lVar15,&local_c,&local_8);
      if ((local_c == 0) &&
         (lVar9 = (ulong)*(uint *)(param_1 + 0xb8) + *(long *)(param_1 + 0x68),
         lVar9 == *(long *)(param_1 + 0x60))) {
        lVar12 = (long)(*(int *)(param_1 + 0xbc) + 8);
        local_c = 0;
        if (lVar12 != 0) {
          local_c = (uint)((lVar15 - lVar9) / lVar12);
        }
      }
      uVar14 = 0;
      while( true ) {
        if (iVar5 != 0) {
          if (puVar10 == (undefined8 *)0x0) {
            FUN_0011bba8(lVar7);
            return iVar5;
          }
          goto LAB_00158b9c;
        }
        if ((local_c <= uVar14) || (lVar15 <= *(long *)(param_1 + 0x60))) break;
        uVar14 = uVar14 + 1;
        iVar5 = FUN_001586e8(param_1,param_1 + 0x60,lVar7,1);
      }
    }
    if (puVar10 == (undefined8 *)0x0) {
      FUN_0011bba8(lVar7);
      goto LAB_00158c28;
    }
    iVar5 = 0;
  }
  else {
    lVar9 = puVar10[1];
    if (puVar10[1] == 0) {
      lVar9 = lVar15;
    }
    *(undefined8 *)(param_1 + 0x60) = *puVar10;
    do {
      if (lVar9 <= *(long *)(param_1 + 0x60)) goto LAB_00158b58;
      iVar5 = FUN_001586e8(param_1,(undefined8 *)(param_1 + 0x60),lVar7,1);
    } while (iVar5 == 0);
  }
LAB_00158b9c:
  local_8 = (long)(*(int *)(param_1 + 0xbc) + 4) * (ulong)*(uint *)((long)puVar10 + 0x1c);
  lVar9 = *(long *)(param_1 + 0x120);
  if (lVar9 != 0) {
    if (*(int *)((long)puVar10 + 0x2c) != *(int *)(lVar9 + 0x88)) {
      *(undefined4 *)(puVar10 + 4) = 0;
      *(undefined4 *)((long)puVar10 + 0x2c) = *(undefined4 *)(lVar9 + 0x88);
    }
    if (*(uint *)(puVar10 + 4) < *(uint *)(lVar9 + 0x58)) {
      *(uint *)(lVar9 + 0x58) = *(uint *)(puVar10 + 4);
      *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)((long)puVar10 + 0x24);
      *(undefined4 *)(lVar9 + 100) = *(undefined4 *)(puVar10 + 5);
      FUN_0014f650();
    }
    iVar5 = 0;
  }
  for (uVar14 = *(uint *)((long)puVar10 + 0x1c);
      (iVar5 == 0 && (uVar14 < *(uint *)(param_1 + 0x38))); uVar14 = uVar14 + 1) {
    iVar5 = FUN_001586e8(param_1,&local_8,lVar7,0,1);
  }
  FUN_0011bba8(lVar7);
  if (iVar5 != 0) {
    return iVar5;
  }
LAB_00158c28:
  *(long *)(param_1 + 0x60) = lVar15;
  return 0;
}


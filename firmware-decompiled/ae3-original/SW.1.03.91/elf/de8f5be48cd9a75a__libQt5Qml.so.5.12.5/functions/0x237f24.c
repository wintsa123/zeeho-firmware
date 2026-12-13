// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00237f24
// address: 0x237f24
// body: available
// range: 0x237f24-0x238217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00237f24(long param_1,long *param_2,ulong *param_3,undefined1 *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined4 uVar13;
  undefined1 auVar14 [12];
  ulong local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8 [2];
  
  uVar10 = *(uint *)(param_1 + 8);
  if ((uVar10 == 0xffffffff) || (lVar12 = *(long *)(*param_2 + 0x10), lVar12 == 0)) {
LAB_0023810c:
    do {
      do {
        while (*(uint *)(*(long *)*param_2 + 0x60) <= *(uint *)(param_1 + 0xc)) {
          if (*(char *)(param_1 + 0x10) != '\0') {
            return 0;
          }
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined1 *)(param_1 + 0x10) = 1;
        }
        local_18 = FUN_0021a0dc(*(undefined8 *)(*(long *)*param_2 + 0x38));
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      } while ((((local_18 >> 0x31 != 0) || (local_18 == 0)) ||
               ((*(char *)(param_1 + 0x10) == '\0' &&
                (cVar3 = FUN_0023d878(&local_18), cVar3 != '\0')))) ||
              ((*(char *)(param_1 + 0x10) != '\0' &&
               (cVar3 = FUN_0023d878(&local_18), cVar3 == '\0'))));
      auVar14 = FUN_0023a268(*(undefined8 *)*param_2,local_18);
      local_8[0] = auVar14._8_4_;
      local_10 = auVar14._0_4_;
      uVar13 = auVar14._4_4_;
      uStack_c = uVar13;
    } while ((local_8[0] & 0xff) == 0);
    if (param_3 != (ulong *)0x0) {
      puVar7 = (ulong *)FUN_0023a0fc(param_2,auVar14._0_8_ & 0xffffffff);
      *param_3 = *puVar7;
      cVar3 = FUN_0021b0e8(local_8);
      if (cVar3 != '\0') {
        puVar7 = (ulong *)FUN_0023a0fc(param_2,uVar13);
        param_3[1] = *puVar7;
      }
    }
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = (undefined1)local_8[0];
    }
    goto LAB_002380ec;
  }
  iVar5 = FUN_0023a1ac(param_2);
  if (iVar5 == 1) {
    lVar9 = *(long *)(lVar12 + 0x18);
    puVar7 = *(ulong **)(lVar9 + 0x18);
    if (uVar10 == 0) {
      if (puVar7 == (ulong *)0x0) goto LAB_00237fb8;
      puVar6 = *(ulong **)(lVar9 + 0x30);
      if (puVar6 != (ulong *)0x0) goto LAB_00237fcc;
      goto LAB_00238080;
    }
    puVar6 = (ulong *)0x0;
    while (puVar7 != (ulong *)0x0) {
      puVar2 = puVar7;
      puVar1 = puVar7 + 1;
      if ((uint)puVar7[3] < uVar10) {
        uVar10 = uVar10 - (uint)puVar7[3];
        puVar2 = puVar6;
        puVar1 = puVar7 + 2;
      }
      puVar6 = puVar2;
      puVar7 = (ulong *)*puVar1;
    }
    if (puVar6 == (ulong *)0x0) {
LAB_00237fb8:
      puVar6 = (ulong *)(lVar9 + 0x10);
    }
LAB_00237fcc:
    if (puVar6 == (ulong *)(lVar9 + 0x10U)) {
LAB_00238104:
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      goto LAB_0023810c;
    }
    uVar11 = (uint)puVar6[3];
    puVar7 = puVar6;
    while (puVar1 = (ulong *)(*puVar7 & 0xfffffffffffffffc), puVar1 != (ulong *)0x0) {
      if (puVar7 == (ulong *)puVar1[2]) {
        uVar11 = uVar11 + (int)puVar1[3];
      }
      puVar7 = puVar1;
    }
    uVar10 = *(uint *)((long)puVar6 + 0x1c);
    FUN_0021b4dc();
    if (*(long *)(lVar12 + 0x10) == 0) {
      FUN_001d5fb8(&local_18,0);
    }
    else {
      local_18 = CONCAT71(local_18._1_7_,*(undefined1 *)(*(long *)(lVar12 + 0x10) + (ulong)uVar10));
    }
    *(uint *)(param_1 + 8) = uVar11 + 1;
    if (param_3 != (ulong *)0x0) {
      lVar9 = (ulong)uVar10 * 8;
      local_10 = CONCAT31(local_10._1_3_,(undefined1)local_18);
      *param_3 = *(ulong *)(lVar12 + 0x28 + lVar9);
      cVar3 = FUN_0021b0e8();
      if (cVar3 != '\0') {
        param_3[1] = *(ulong *)(lVar12 + 0x28 + lVar9 + 8);
      }
    }
    if (param_4 != (undefined1 *)0x0) {
      uVar4 = (undefined1)local_18;
      goto LAB_00238068;
    }
  }
  else {
LAB_00238080:
    do {
      lVar12 = *(long *)(*param_2 + 0x10);
      if (*(uint *)(lVar12 + 0x20) <= *(uint *)(param_1 + 8)) goto LAB_00238104;
      uVar10 = *(uint *)(param_1 + 8) + *(int *)(lVar12 + 0xc);
      if (*(uint *)(lVar12 + 0x24) <= uVar10) {
        uVar10 = uVar10 - *(uint *)(lVar12 + 0x24);
      }
      uVar4 = FUN_00239f80(lVar12);
      uVar11 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar11 + 1;
      uVar8 = *(ulong *)(lVar12 + (ulong)uVar10 * 8 + 0x28);
    } while (uVar8 >> 0x20 == 0x20000);
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar8;
    }
    if (param_4 != (undefined1 *)0x0) {
LAB_00238068:
      *param_4 = uVar4;
    }
  }
  local_18 = (ulong)uVar11 | 0x3800000000000;
LAB_002380ec:
  return local_18;
}


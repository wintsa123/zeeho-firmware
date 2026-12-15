// 功能：功能未能确认；函数体调用了 FUN_00460180、FUN_004633d8。
// rea decompile_all
// name: FUN_00465880
// address: 0x465880
// body: available
// range: 0x465880-0x4659f3 inclusive
// range: 0x4659f8-0x465b7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00465880(undefined4 *param_1,undefined2 param_2)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint auStack_2c0 [128];
  undefined8 local_58;
  undefined4 local_50;
  uint *local_48;
  ulong uStack_40;
  undefined8 local_38;
  int local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  uint local_8;
  
  iVar4 = FUN_00460180();
  uVar13 = (ulong)iVar4;
  if ((uVar13 < 0x8001) || (iVar4 = FUN_004633d8(uVar13), iVar4 != 0)) {
    bVar2 = false;
    puVar9 = (uint *)((long)auStack_2c0 + (0x200 - (uVar13 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    bVar2 = true;
    puVar9 = (uint *)FUN_00437870(uVar13);
    if (puVar9 == (uint *)0x0) {
      return 0xffffffff;
    }
  }
  local_30 = param_1[2];
  local_48 = puVar9;
  uStack_40 = uVar13;
  if (local_30 == 0) {
    local_30 = FUN_0043c3e8(0);
    param_1[2] = local_30;
  }
  local_50 = 0;
  lVar1 = tpidr_el0;
  local_38 = (undefined8 *)CONCAT26(0x301,CONCAT24(param_2,0x14));
  local_28 = (uint **)((ulong)local_28._4_4_ << 0x20);
  uStack_2c = 0;
  local_58 = 0x10;
  do {
    lVar5 = FUN_004028d0(*param_1,&local_38,0x14,0,&local_58,0xc);
    if (lVar5 != -1) {
      if (-1 < (int)lVar5) {
        lVar1 = tpidr_el0;
        goto LAB_0046596c;
      }
      break;
    }
  } while (*(int *)((undefined *)0x80 + lVar1) == 4);
joined_r0x00465b78:
  if (bVar2) {
    FUN_00437fd0(puVar9);
    return 0xffffffff;
  }
  return 0xffffffff;
LAB_0046596c:
  do {
    do {
      local_30 = 0xc;
      uStack_20 = 1;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_38 = &local_58;
      local_28 = &local_48;
      while (uVar13 = FUN_00402a80(*param_1,&local_38,0), uVar13 == 0xffffffffffffffff) {
        if (*(int *)((undefined *)0x80 + lVar1) != 4) goto joined_r0x00465b78;
      }
      if ((long)uVar13 < 0) goto joined_r0x00465b78;
    } while (local_58._4_4_ != 0);
    if ((local_8 >> 5 & 1) != 0) goto joined_r0x00465b78;
  } while ((((long)uVar13 < 0x10) || (uVar11 = (ulong)*puVar9, *puVar9 < 0x10)) || (uVar13 < uVar11)
          );
  lVar5 = 0;
  puVar10 = puVar9;
  uVar12 = uVar13;
  do {
    uVar6 = (ulong)((uint)uVar11 + 3) & 0xfffffffc;
    uVar12 = uVar12 - uVar6;
    if ((param_1[1] == puVar10[3]) && (puVar10[2] == param_1[2])) {
      lVar5 = lVar5 + 1;
      if ((short)puVar10[1] == 3) {
        bVar3 = true;
        goto joined_r0x00465b60;
      }
      if ((short)puVar10[1] == 2) {
        if ((uint)uVar11 < 0x24) {
          lVar1 = tpidr_el0;
          *(undefined4 *)((undefined *)0x80 + lVar1) = 5;
        }
        else {
          lVar1 = tpidr_el0;
          *(uint *)((undefined *)0x80 + lVar1) = -puVar10[4];
        }
        goto joined_r0x00465b78;
      }
    }
    puVar10 = (uint *)((long)puVar10 + uVar6);
  } while (((0xf < uVar12) && (uVar11 = (ulong)*puVar10, 0xf < *puVar10)) && (uVar11 <= uVar12));
  bVar3 = false;
joined_r0x00465b60:
  if (lVar5 != 0) {
    puVar7 = (undefined8 *)FUN_00437870(uVar13 + 0x20);
    if (puVar7 == (undefined8 *)0x0) goto joined_r0x00465b78;
    *puVar7 = 0;
    uVar8 = FUN_00401d00(puVar7 + 4,puVar9,uVar13);
    puVar7[1] = uVar8;
    puVar7[2] = uVar13;
    *(undefined4 *)(puVar7 + 3) = param_1[2];
    if (*(long *)(param_1 + 4) == 0) {
      *(undefined8 **)(param_1 + 4) = puVar7;
      *(undefined8 **)(param_1 + 6) = puVar7;
    }
    else {
      **(undefined8 **)(param_1 + 6) = puVar7;
      *(undefined8 **)(param_1 + 6) = puVar7;
    }
  }
  if (bVar3) {
    if (bVar2) {
      FUN_00437fd0(puVar9);
      return 0;
    }
    return 0;
  }
  goto LAB_0046596c;
}


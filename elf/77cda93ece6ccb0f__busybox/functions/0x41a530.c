// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_0041a530
// address: 0x41a530
// body: available
// range: 0x41a530-0x41a663 inclusive
// range: 0x41a668-0x41a7f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a530(ulong param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong *puVar8;
  ulong *puVar7;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_110 [128];
  ulong local_28 [3];
  undefined8 uStack_10;
  undefined1 *local_8;
  
  uVar10 = param_3 + param_2 * 0x10;
  if (param_3 < 0x21) {
    uVar10 = param_2 * param_3;
  }
  if (uVar10 < 0x400) {
    puVar5 = (undefined1 *)0x0;
    local_8 = auStack_110 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    if (DAT_00527440 == 0) {
      lVar6 = FUN_004461e8(0x55);
      if (lVar6 == -1) {
        DAT_00527448 = 0x1fffffffffffffff;
      }
      else {
        lVar3 = lVar6 + 3;
        if (-1 < lVar6) {
          lVar3 = lVar6;
        }
        DAT_00527448 = lVar3 >> 2;
      }
      DataMemoryBarrier(2,3);
      DAT_00527440 = FUN_004461e8(0x1e);
    }
    uVar13 = 0;
    if ((long)DAT_00527440 != 0) {
      uVar13 = uVar10 / (ulong)(long)DAT_00527440;
    }
    if (DAT_00527448 < uVar13) {
LAB_0041a6e8:
      FUN_0047a548(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    lVar6 = tpidr_el0;
    uVar4 = *(undefined4 *)((undefined *)0x80 + lVar6);
    puVar5 = (undefined1 *)FUN_00437870(uVar10);
    *(undefined4 *)((undefined *)0x80 + lVar6) = uVar4;
    if (puVar5 == (undefined1 *)0x0) goto LAB_0041a6e8;
    local_8 = puVar5;
  }
  local_28[1] = 4;
  local_28[2] = param_4;
  uStack_10 = param_5;
  if (param_3 < 0x21) {
    if (((param_3 | param_1) & 3) == 0) {
      if (param_3 == 4) {
        local_28[1] = 0;
      }
      else if ((param_3 == 8) && ((param_1 & 7) == 0)) {
        local_28[1] = 1;
      }
      else if (((param_3 | param_1) & 7) == 0) {
        local_28[1] = 2;
      }
    }
    local_28[0] = param_3;
    if (1 < param_2) {
      FUN_0041a228(local_28,param_1,param_2);
      FUN_00437fd0(puVar5);
      return;
    }
  }
  else {
    puVar1 = (ulong *)(local_8 + param_2 * 8);
    puVar2 = puVar1 + param_2;
    if (puVar1 < puVar2) {
      uVar10 = param_1;
      puVar7 = puVar1;
      do {
        puVar8 = puVar7 + 1;
        *puVar7 = uVar10;
        uVar10 = uVar10 + param_3;
        puVar7 = puVar8;
      } while (puVar8 < puVar2);
    }
    local_28[0] = 8;
    local_28[1] = 3;
    if (param_2 < 2) {
      if (param_2 == 0) goto LAB_0041a6c0;
    }
    else {
      FUN_0041a228(local_28,local_8 + param_2 * 8,param_2);
    }
    uVar10 = 0;
    uVar13 = param_1;
    do {
      uVar12 = puVar1[uVar10];
      if (uVar12 != uVar13) {
        FUN_00401d00(puVar2,uVar13,param_3);
        uVar9 = uVar13;
        uVar11 = uVar10;
        while( true ) {
          puVar1[uVar11] = uVar9;
          uVar11 = 0;
          if (param_3 != 0) {
            uVar11 = (uVar12 - param_1) / param_3;
          }
          FUN_00401d00(uVar9,uVar12,param_3);
          if (puVar1[uVar11] == uVar13) break;
          uVar9 = uVar12;
          uVar12 = puVar1[uVar11];
        }
        puVar1[uVar11] = uVar12;
        FUN_00401d00(uVar12,puVar2,param_3);
      }
      uVar10 = uVar10 + 1;
      uVar13 = uVar13 + param_3;
    } while (param_2 != uVar10);
  }
LAB_0041a6c0:
  FUN_00437fd0(puVar5);
  return;
}


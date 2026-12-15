// 功能：功能未能确认；函数体调用了 FUN_0042c190、FUN_0042c2d4。
// rea decompile_all
// name: FUN_0042d680
// address: 0x42d680
// body: available
// range: 0x42d680-0x42d94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d680(undefined8 param_1,long param_2,undefined8 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  ulong local_40;
  ulong local_38;
  ulong local_10;
  ulong local_8;
  
  for (puVar6 = *(uint **)(param_2 + 0x38); puVar6 != *(uint **)(param_2 + 0x40);
      puVar6 = puVar6 + 10) {
    lVar7 = *(long *)(param_2 + 0x20);
    uVar5 = (ulong)*puVar6;
    lVar1 = lVar7 + (ulong)*puVar6 * 0x38;
    local_8 = (ulong)puVar6[1];
    lVar2 = lVar7 + (ulong)puVar6[1] * 0x38;
    local_10 = (ulong)puVar6[2];
    lVar3 = lVar7 + (ulong)puVar6[2] * 0x38;
    if ((puVar6[9] >> 1 & 1) == 0) {
      uVar4 = local_10;
      local_40 = uVar5;
      local_38 = local_8;
    }
    else {
      uVar4 = (ulong)puVar6[8];
      local_40 = (ulong)puVar6[6];
      local_38 = (ulong)puVar6[7];
    }
    if ((puVar6[9] >> 2 & 1) != 0) {
      uVar5 = (ulong)puVar6[3];
      local_8 = (ulong)puVar6[4];
      local_10 = (ulong)puVar6[5];
    }
    FUN_0042c190(param_3);
    if (-1 < param_4) {
      FUN_0042c2d4(param_3,param_4,lVar1,0);
    }
    if (-1 < param_5) {
      FUN_0042c2d4(param_3,param_5,lVar7 + uVar5 * 0x38 + 0xc,0);
    }
    if (-1 < param_6) {
      FUN_0042c25c(param_3,param_6,lVar7 + local_40 * 0x38 + 0x18,0);
    }
    if (-1 < param_7) {
      FUN_0042c2d4(param_3,param_7,lVar1 + 0x20,0);
    }
    if (-1 < param_8) {
      FUN_0042c2d4(param_3,param_8,lVar1 + 0x2c,0);
    }
    FUN_0042c190(param_3);
    if (-1 < param_4) {
      FUN_0042c2d4(param_3,param_4,lVar2,0);
    }
    if (-1 < param_5) {
      FUN_0042c2d4(param_3,param_5,lVar7 + local_8 * 0x38 + 0xc,0);
    }
    if (-1 < param_6) {
      FUN_0042c25c(param_3,param_6,lVar7 + local_38 * 0x38 + 0x18,0);
    }
    if (-1 < param_7) {
      FUN_0042c2d4(param_3,param_7,lVar2 + 0x20,0);
    }
    if (-1 < param_8) {
      FUN_0042c2d4(param_3,param_8,lVar2 + 0x2c,0);
    }
    FUN_0042c190(param_3);
    if (-1 < param_4) {
      FUN_0042c2d4(param_3,param_4,lVar3,0);
    }
    if (-1 < param_5) {
      FUN_0042c2d4(param_3,param_5,lVar7 + local_10 * 0x38 + 0xc,0);
    }
    if (-1 < param_6) {
      FUN_0042c25c(param_3,param_6,lVar7 + uVar4 * 0x38 + 0x18,0);
    }
    if (-1 < param_7) {
      FUN_0042c2d4(param_3,param_7,lVar3 + 0x20,0);
    }
    if (-1 < param_8) {
      FUN_0042c2d4(param_3,param_8,lVar3 + 0x2c,0);
    }
  }
  return;
}


// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_001a03b8
// address: 0x1a03b8
// body: available
// range: 0x1a03b8-0x1a055f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a03b8(long *param_1,int param_2,ulong *param_3,uint param_4,uint param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  
  lVar7 = FUN_001a57d8();
  if (lVar7 == 0) {
    uVar9 = 0;
  }
  else {
    uVar5 = 1 << (ulong)(param_5 & 0x1f);
    uVar12 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3;
    if ((int)param_5 < 4) {
      for (lVar7 = 0; (int)lVar7 < param_2; lVar7 = lVar7 + 1) {
        lVar10 = 0;
        uVar14 = 0;
        do {
          puVar11 = param_3 + lVar10;
          uVar6 = param_4 ^ (uint)lVar10;
          lVar10 = lVar10 + 1;
          uVar14 = uVar14 | -(((ulong)(uVar6 - 1) & ((ulong)uVar6 ^ 0xffffffffffffffff)) >> 0x1f) &
                            *puVar11;
        } while ((int)lVar10 < (int)uVar5);
        param_3 = (ulong *)((long)param_3 + uVar12);
        *(ulong *)(*param_1 + lVar7 * 8) = uVar14;
      }
    }
    else {
      param_5 = param_5 - 2;
      uVar5 = (int)param_4 >> (param_5 & 0x1f);
      uVar6 = 1 << (ulong)(param_5 & 0x1f);
      for (lVar7 = 0; (int)lVar7 < param_2; lVar7 = lVar7 + 1) {
        uVar14 = 0;
        uVar13 = 0;
        puVar11 = param_3;
        do {
          uVar8 = *puVar11;
          uVar4 = uVar13 ^ uVar6 - 1 & param_4;
          puVar1 = puVar11 + (int)uVar6;
          uVar13 = uVar13 + 1;
          puVar2 = puVar11 + (2 << (ulong)(param_5 & 0x1f));
          puVar3 = puVar11 + (3 << (ulong)(param_5 & 0x1f));
          puVar11 = puVar11 + 1;
          uVar14 = uVar14 | (uVar8 & -(((ulong)(uVar5 - 1) & ((ulong)uVar5 ^ 0xffffffffffffffff)) >>
                                      0x1f) |
                             *puVar3 & -(ulong)(((uVar5 ^ 3) - 1 & (uVar5 ^ 0xfffffffc)) >> 0x1f) |
                            *puVar1 & -(ulong)(((uVar5 ^ 1) - 1 & (uVar5 ^ 0xfffffffe)) >> 0x1f) |
                            *puVar2 & -(ulong)(((uVar5 ^ 2) - 1 & (uVar5 ^ 0xfffffffd)) >> 0x1f)) &
                            -(((ulong)(uVar4 - 1) & ((ulong)uVar4 ^ 0xffffffffffffffff)) >> 0x1f);
        } while (uVar6 != uVar13);
        param_3 = (ulong *)((long)param_3 + uVar12);
        *(ulong *)(*param_1 + lVar7 * 8) = uVar14;
      }
    }
    uVar9 = 1;
    *(int *)(param_1 + 1) = param_2;
  }
  return uVar9;
}


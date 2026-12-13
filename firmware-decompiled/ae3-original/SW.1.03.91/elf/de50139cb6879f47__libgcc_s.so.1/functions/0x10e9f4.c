// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_0010e9f4
// address: 0x10e9f4
// body: available
// range: 0x10e9f4-0x10e9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010e9f4(ulong *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uStack_8;
  
  if (*param_2 == 0) {
    lVar7 = 0;
  }
  else {
    uVar6 = 0;
    uVar2 = 0;
    lVar7 = 0;
    lVar8 = 0;
    do {
      lVar5 = lVar8;
      if (param_2[1] != 0) {
        uVar3 = uVar2 & 0xff;
        lVar5 = (long)param_2 + (4 - (long)(int)param_2[1]);
        if (lVar5 != lVar8) {
          uVar2 = FUN_0010e4a0(lVar5);
          if (uVar2 == 0xff) {
            return -1;
          }
          uVar3 = uVar2 & 0xff;
          uVar6 = 0;
          if (uVar3 != 0xff) {
            uVar6 = FUN_0010e608(uVar3,param_1 + 1,param_1 + 2);
          }
          uVar1 = (ushort)param_1[4];
          if ((uVar1 & 0x7f8) == 0x7f8) {
            *(ushort *)(param_1 + 4) = uVar1 & 0xf800 | uVar1 & 7 | (ushort)(uVar3 << 3);
          }
          else if ((uVar1 >> 3 & 0xff) != uVar2) {
            *(byte *)(param_1 + 4) = (byte)param_1[4] | 4;
          }
        }
        FUN_0010e358(uVar3,uVar6,param_2 + 2,&uStack_8);
        if (uVar3 != 0xff) {
          uVar3 = FUN_0010e5c0(uVar3);
          uVar4 = (1L << ((ulong)(uVar3 << 3) & 0x3f)) - 1;
          if (7 < uVar3) {
            uVar4 = 0xffffffffffffffff;
          }
          if (((uStack_8 & uVar4) != 0) && (lVar7 = lVar7 + 1, uStack_8 < *param_1)) {
            *param_1 = uStack_8;
          }
        }
      }
      param_2 = (uint *)((long)param_2 + (ulong)*param_2 + 4);
      lVar8 = lVar5;
    } while (*param_2 != 0);
  }
  return lVar7;
}


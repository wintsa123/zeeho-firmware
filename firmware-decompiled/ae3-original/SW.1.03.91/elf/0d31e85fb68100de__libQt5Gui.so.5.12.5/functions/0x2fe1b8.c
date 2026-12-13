// 功能：功能未能确认；检查条件 param_4 == 0xff。
// rea decompile_all
// name: FUN_002fe1b8
// address: 0x2fe1b8
// body: available
// range: 0x2fe1b8-0x2fe35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe1b8(long param_1,long param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int local_8;
  int local_4;
  
  if (param_4 == 0xff) {
    for (lVar10 = 0; (int)lVar10 < param_3; lVar10 = lVar10 + 1) {
      uVar2 = *(ulong *)(param_1 + lVar10 * 8);
      uVar4 = *(ulong *)(param_2 + lVar10 * 8);
      uVar7 = (ulong)((((uint)uVar4 & 0xffff) + ((uint)uVar2 & 0xffff)) -
                     (int)((long)((uVar2 & 0xffff) * (uVar4 & 0xffff)) >> 0xf));
      uVar9 = (ulong)((((uint)(uVar4 >> 0x20) & 0xffff) + ((uint)(uVar2 >> 0x20) & 0xffff)) -
                     (int)((long)((uVar2 >> 0x20 & 0xffff) * (uVar4 >> 0x20 & 0xffff)) >> 0xf));
      uVar5 = uVar4 >> 0x10 & 0xffff;
      lVar6 = (long)((uVar2 >> 0x10 & 0xffff) * uVar5) >> 0xf;
      uVar8 = (ulong)((((uint)(uVar4 >> 0x10) & 0xffff) + ((uint)(uVar2 >> 0x10) & 0xffff)) -
                     (int)lVar6);
      uVar1 = FUN_002f7af0(uVar2 >> 0x30,uVar4 >> 0x30,uVar5,lVar6,uVar7,uVar8,uVar9);
      uVar3 = FUN_002fe378(uVar7 & 0xffffffff,uVar8 & 0xffffffff,uVar9 & 0xffffffff,uVar1);
      *(undefined8 *)(param_1 + lVar10 * 8) = uVar3;
    }
  }
  else {
    local_4 = 0xff - param_4;
    local_8 = param_4;
    for (lVar10 = 0; (int)lVar10 < param_3; lVar10 = lVar10 + 1) {
      uVar2 = *(ulong *)(param_1 + lVar10 * 8);
      uVar4 = *(ulong *)(param_2 + lVar10 * 8);
      uVar7 = (ulong)((((uint)uVar4 & 0xffff) + ((uint)uVar2 & 0xffff)) -
                     (int)((long)((uVar2 & 0xffff) * (uVar4 & 0xffff)) >> 0xf));
      uVar9 = (ulong)((((uint)(uVar4 >> 0x20) & 0xffff) + ((uint)(uVar2 >> 0x20) & 0xffff)) -
                     (int)((long)((uVar2 >> 0x20 & 0xffff) * (uVar4 >> 0x20 & 0xffff)) >> 0xf));
      uVar5 = uVar4 >> 0x10 & 0xffff;
      lVar6 = (long)((uVar2 >> 0x10 & 0xffff) * uVar5) >> 0xf;
      uVar8 = (ulong)((((uint)(uVar4 >> 0x10) & 0xffff) + ((uint)(uVar2 >> 0x10) & 0xffff)) -
                     (int)lVar6);
      uVar1 = FUN_002f7af0(uVar2 >> 0x30,uVar4 >> 0x30,uVar5,lVar6,uVar7,uVar8,uVar9);
      uVar3 = FUN_002fe378(uVar7 & 0xffffffff,uVar8 & 0xffffffff,uVar9 & 0xffffffff,uVar1);
      FUN_002fe634(&local_8,param_1 + lVar10 * 8,uVar3);
    }
  }
  return;
}


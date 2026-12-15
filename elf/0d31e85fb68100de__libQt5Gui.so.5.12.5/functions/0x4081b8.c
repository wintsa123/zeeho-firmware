// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_004081b8
// address: 0x4081b8
// body: available
// range: 0x4081b8-0x4082db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004081b8(long param_1,long param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(*(long *)(param_2 + 0x90) + 0xc0);
  lVar6 = (ulong)*(uint *)(*(long *)(param_2 + 0x90) + 0xac) * 0x14;
  uVar4 = FUN_00406174(param_1 + 2,param_1);
  uVar3 = FUN_00401ed4(uVar4,*(undefined4 *)(lVar7 + lVar6));
  if (uVar3 != 0xffffffff) {
    puVar5 = &DAT_00466bd0;
    if (uVar3 < CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5))) {
      puVar5 = (undefined1 *)(param_1 + (ulong)uVar3 * 2 + 6);
    }
    puVar1 = &DAT_00466bd0;
    if (CONCAT11(*puVar5,puVar5[1]) != 0) {
      puVar1 = (undefined1 *)(param_1 + (ulong)CONCAT11(*puVar5,puVar5[1]));
    }
    if (CONCAT11(*puVar1,puVar1[1]) != 0) {
      uVar2 = *(uint *)(param_2 + 0xb4);
      uVar3 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      uVar3 = (uint)LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
      if (uVar2 == 0) {
        uVar3 = 0;
      }
      uVar3 = (*(uint *)(lVar7 + lVar6 + 4) & uVar2) >> (ulong)(uVar3 & 0x1f);
      if ((uVar3 <= CONCAT11(*puVar1,puVar1[1])) && (uVar3 != 0)) {
        puVar5 = (undefined1 *)FUN_00401cc0(puVar1,uVar3 - 1);
        FUN_0040804c(param_2,CONCAT11(*puVar5,puVar5[1]));
        return 1;
      }
    }
  }
  return 0;
}


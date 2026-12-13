// 功能：功能未能确认；检查 param_3 与掩码 0xff00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004048f0
// address: 0x4048f0
// body: available
// range: 0x4048f0-0x404a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004048f0(long param_1,undefined4 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  uVar3 = *(ushort *)(param_2 + 3);
  if ((param_3 & 0xe & (uint)uVar3) != 0) {
    return false;
  }
  if ((uVar3 >> 3 & 1) == 0) {
    return true;
  }
  if ((param_3 >> 4 & 1) == 0) {
    if ((param_3 & 0xff00) == 0) {
      return true;
    }
    return ((uVar3 ^ param_3) & 0xff00) == 0;
  }
  lVar6 = *(long *)(param_1 + 0xa0);
  uVar4 = FUN_00402db8(lVar6);
  if (0x10001 < uVar4) {
    uVar3 = CONCAT11(*(undefined1 *)(lVar6 + 0xc),*(undefined1 *)(lVar6 + 0xd));
    puVar1 = &DAT_00466bd0;
    if (uVar3 != 0) {
      puVar1 = (undefined1 *)(lVar6 + (ulong)uVar3);
    }
    if (CONCAT11(*puVar1,puVar1[1]) == 1) {
      puVar2 = &DAT_00466bd0;
      if (param_3 >> 0x10 < (uint)CONCAT11(puVar1[2],puVar1[3])) {
        puVar2 = puVar1 + (ulong)(param_3 >> 0x10) * 4 + 4;
      }
      uVar4 = FUN_003f8820(puVar2);
      puVar2 = &DAT_00466bd0;
      if (uVar4 != 0) {
        puVar2 = puVar1 + uVar4;
      }
      iVar5 = FUN_00401ed4(puVar2,*param_2);
      return iVar5 != -1;
    }
  }
  return false;
}


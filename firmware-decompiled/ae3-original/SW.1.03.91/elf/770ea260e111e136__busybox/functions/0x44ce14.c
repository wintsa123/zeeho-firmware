// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0044ce14
// address: 0x44ce14
// body: available
// range: 0x44ce14-0x44cecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044ce14(long param_1,ulong param_2,long param_3,int param_4,ulong param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  
  uVar7 = 0;
  uVar4 = 0;
  while (uVar4 + 2 <= param_5) {
    uVar1 = *(undefined1 *)(param_3 + (ulong)(uVar4 + 1));
    uVar3 = CONCAT11(*(undefined1 *)(param_3 + (ulong)uVar4),uVar1);
    if (param_4 == 0) {
      uVar3 = CONCAT11(uVar1,*(undefined1 *)(param_3 + (ulong)uVar4));
    }
    if (uVar3 == 0) break;
    iVar6 = (int)uVar7;
    if (param_2 <= iVar6 + 1U) break;
    if (0x7f < uVar3) {
      if (param_2 <= iVar6 + 2) break;
      if (uVar3 < 0x800) {
        bVar5 = 0xc0;
      }
      else {
        if (param_2 <= iVar6 + 3) break;
        *(byte *)(param_1 + uVar7) = (byte)(uVar3 >> 0xc) | 0xe0;
        bVar5 = 0x80;
        uVar7 = (ulong)(iVar6 + 1U);
      }
      uVar2 = uVar3 >> 6;
      uVar3 = uVar3 & 0x3f | 0x80;
      *(byte *)(param_1 + uVar7) = bVar5 | (byte)uVar2 & 0x3f;
      uVar7 = (ulong)((int)uVar7 + 1);
    }
    *(char *)(param_1 + uVar7) = (char)uVar3;
    uVar7 = (ulong)((int)uVar7 + 1);
    uVar4 = uVar4 + 2;
  }
  *(undefined1 *)(param_1 + uVar7) = 0;
  return;
}


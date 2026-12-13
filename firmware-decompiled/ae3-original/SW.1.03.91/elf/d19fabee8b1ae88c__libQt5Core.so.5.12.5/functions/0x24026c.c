// 功能：功能未能确认；可见返回表达式 uVar6 & 0xffffffff。
// rea decompile_all
// name: FUN_0024026c
// address: 0x24026c
// body: available
// range: 0x24026c-0x240303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0024026c(long param_1,uint param_2,int param_3,byte *param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  long extraout_x8;
  int extraout_w9;
  long extraout_x10;
  
  *param_4 = 0;
  puVar8 = (undefined2 *)(param_1 + (long)(int)param_2 * 2);
  uVar6 = (ulong)param_2;
  lVar5 = 0;
  puVar7 = &DAT_003f1638;
  if (param_3 <= (int)param_2) {
    return (ulong)param_2;
  }
  do {
    uVar4 = FUN_00240210(*puVar8);
    if ((int)uVar6 == extraout_w9) {
      bVar2 = ((byte)(uVar4 >> 0x18) ^ 1) & 1;
      if (uVar4 == 0) {
        bVar2 = 0;
      }
      *param_4 = bVar2;
    }
    lVar3 = lVar5 * extraout_x10;
    lVar5 = (long)(char)puVar7[(uVar4 & 0xffff) + lVar3];
    if ((char)puVar7[(uVar4 & 0xffff) + lVar3] < '\0') break;
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    puVar8 = (undefined2 *)(extraout_x8 + 2);
  } while ((int)uVar1 < param_3);
  return uVar6 & 0xffffffff;
}


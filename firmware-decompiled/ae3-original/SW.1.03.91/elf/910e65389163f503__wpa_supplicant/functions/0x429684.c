// 功能：功能未能确认；检查 *puVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00429684
// address: 0x429684
// body: available
// range: 0x429684-0x42974f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00429684(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar5 = 0;
  do {
    uVar4 = uVar5 & 0xffffffff;
    uVar7 = (uint)uVar5;
    if (uVar5 == param_3) {
      if (uVar7 == param_3) {
        return 0;
      }
      break;
    }
    lVar3 = uVar5 * 8;
    uVar5 = uVar5 + 1;
    iVar2 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),*(undefined4 *)(param_2 + lVar3));
  } while (iVar2 == 0);
  uVar7 = uVar7 + 1;
  puVar6 = (uint *)(param_2 + (ulong)uVar7 * 8 + 4);
  do {
    if (param_3 <= uVar7) {
LAB_004296fc:
      return *(undefined4 *)(param_2 + uVar4 * 8);
    }
    iVar2 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),puVar6[-1]);
    if (iVar2 != 0) {
      if ((*puVar6 & 1) != 0) {
        uVar4 = (ulong)uVar7;
        goto LAB_004296fc;
      }
      uVar1 = (uint)uVar4;
      if ((*puVar6 & 2) != 0) {
        uVar1 = uVar7;
      }
      uVar4 = (ulong)uVar1;
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 2;
  } while( true );
}


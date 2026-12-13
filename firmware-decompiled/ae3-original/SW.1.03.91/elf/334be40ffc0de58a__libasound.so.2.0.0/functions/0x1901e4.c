// 功能：功能未能确认；检查 *puVar6 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001901e4
// address: 0x1901e4
// body: available
// range: 0x1901e4-0x1902d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001901e4(long param_1,long param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 ulong param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = (ulong)*(uint *)(param_1 + 0x48);
  puVar6 = (uint *)(param_4 + 0xc);
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d8910)[uVar5];
  puVar1 = puVar6 + (param_6 & 0xffffffff) * 4;
  while( true ) {
    if (puVar6 == puVar1) {
      return;
    }
    puVar2 = (uint *)FUN_0018fca8(puVar6 + -3,param_5,uVar5,param_4);
    uVar3 = FUN_0018fca8(param_2,param_3);
    uVar5 = (ulong)*puVar6;
    if ((*puVar6 & 7) == 0) goto LAB_00190284;
    do {
      uVar3 = FUN_00137e78();
LAB_00190284:
      uVar5 = uVar5 >> 5 & 0x7ffffff;
    } while ((*(uint *)(param_2 + 0xc) & 7) != 0);
    uVar5 = uVar5 << 2;
    param_4 = (ulong)(*(uint *)(param_2 + 0xc) >> 3);
    if (param_7 != 0) break;
    param_2 = param_2 + 0x10;
    puVar6 = puVar6 + 4;
  }
  uVar4 = *puVar2;
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x001902d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar3,(uVar4 & 0xffffff0) << 4);
  return;
}


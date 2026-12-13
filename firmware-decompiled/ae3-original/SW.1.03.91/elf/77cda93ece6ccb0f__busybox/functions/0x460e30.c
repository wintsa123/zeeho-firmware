// 功能：功能未能确认；可见将 param_1 写入 DAT_00527f08 的操作。
// rea decompile_all
// name: FUN_00460e30
// address: 0x460e30
// body: available
// range: 0x460e30-0x460efb inclusive
// range: 0x460f00-0x460f83 inclusive
// range: 0x460f88-0x460f93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460e30(long param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  if (param_1 != 0) {
    DAT_00527f08 = param_1;
  }
  if ((param_3 != 0) && ((param_3 & 0xfffffc07) == 0)) {
    DAT_00526cdc = param_3;
  }
  iVar7 = 2;
  DAT_00527f10 = param_2;
  while( true ) {
    uVar6 = (ulong)DAT_00526ce0;
    lVar3 = tpidr_el0;
    if (DAT_00526ce0 == 0xffffffff) {
      DAT_00527f18 = 1;
      FUN_0043a160(&DAT_00527f1a,"/dev/log",0x6c);
      if ((DAT_00527f10 >> 3 & 1) == 0) {
        return;
      }
      uVar6 = FUN_00402940(1,DAT_00526ce4 | 0x80000,0);
      DAT_00526ce0 = (uint)uVar6;
      if (DAT_00526ce0 == 0xffffffff) {
        return;
      }
    }
    if (DAT_00527f88 != 0) {
      return;
    }
    uVar1 = *(undefined4 *)((undefined *)0x80 + lVar3);
    uVar5 = FUN_00402810(uVar6,&DAT_00527f18,0x6e);
    uVar4 = DAT_00526ce0;
    if (uVar5 != 0xffffffff) break;
    iVar2 = *(int *)((undefined *)0x80 + lVar3);
    DAT_00526ce0 = uVar5;
    FUN_004024f0(uVar4);
    *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
    if (iVar2 != 0x5b) {
      return;
    }
    iVar7 = iVar7 + -1;
    DAT_00526ce4 = (DAT_00526ce4 != 2) + 1;
    if (iVar7 == 0) {
      return;
    }
  }
  DAT_00527f88 = 1;
  return;
}


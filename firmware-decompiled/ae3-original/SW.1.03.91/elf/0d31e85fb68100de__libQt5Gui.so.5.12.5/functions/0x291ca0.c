// 功能：功能未能确认；可见调用方 QTextLine::layout_helper。
// rea decompile_all
// name: FUN_00291ca0
// address: 0x291ca0
// body: available
// range: 0x291ca0-0x291d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00291ca0(int *param_1,int param_2,long param_3,int *param_4,ushort *param_5,long param_6,
                 long param_7)

{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  long lVar4;
  uint uVar5;
  
  uVar2 = *(ushort *)(param_6 + (long)*param_1 * 2);
  uVar5 = (uint)uVar2;
  do {
    *param_1 = *param_1 + 1;
    *(uint *)(param_3 + 0x28) =
         *(uint *)(param_3 + 0x28) & 0xf0000000 | *(uint *)(param_3 + 0x28) + 1 & 0xfffffff;
    if (param_2 <= *param_1) break;
  } while (*(ushort *)(param_6 + (long)*param_1 * 2) == uVar5);
  lVar4 = *(long *)(param_7 + 0x20);
  uVar1 = *param_5;
  pbVar3 = (byte *)(lVar4 + (ulong)uVar2);
  do {
    if ((*pbVar3 >> 1 & 1) == 0) {
      *(int *)(param_3 + 0x18) =
           *(int *)(param_3 + 0x18) +
           *(int *)(*(long *)(param_7 + 0x10) + (long)pbVar3 * 4 + lVar4 * -4);
    }
    uVar5 = uVar5 + 1;
  } while (((int)uVar5 < (int)(uint)uVar1) && (pbVar3 = pbVar3 + 1, (*pbVar3 & 1) == 0));
  *param_4 = *param_4 + 1;
  return;
}


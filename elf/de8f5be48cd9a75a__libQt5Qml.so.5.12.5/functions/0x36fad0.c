// 功能：功能未能确认；函数体调用了 FUN_0036f704、FUN_0036c664。
// rea decompile_all
// name: FUN_0036fad0
// address: 0x36fad0
// body: available
// range: 0x36fad0-0x36fb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036fad0(byte *param_1,long *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int local_8;
  int iStack_4;
  
  lVar6 = param_2[1];
  lVar4 = *param_2;
  if (0xffff < param_4) {
    *param_1 = *param_1 | 2;
  }
  uVar5 = 0;
  while( true ) {
    local_8 = param_3;
    iStack_4 = param_4;
    if (uVar5 == ((ulong)(lVar6 - lVar4) >> 3 & 0xffffffff)) {
      FUN_0036f704(param_2,&local_8);
      return;
    }
    piVar1 = (int *)(*param_2 + uVar5 * 8);
    iVar3 = *(int *)(*param_2 + uVar5 * 8);
    if (param_4 < iVar3) break;
    iVar2 = piVar1[1];
    if (param_3 <= iVar2 + 1) {
      if (param_3 < iVar3) {
        iVar3 = param_3;
      }
      if (iVar2 < param_4) {
        iVar2 = param_4;
      }
      *piVar1 = iVar3;
      piVar1[1] = iVar2;
      FUN_0036c664();
      return;
    }
    uVar5 = uVar5 + 1;
  }
  if (iVar3 + -1 == param_4) {
    *piVar1 = param_3;
    return;
  }
  FUN_0036f978(param_2,piVar1,&local_8);
  return;
}


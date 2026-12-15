// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0057a944
// address: 0x57a944
// body: available
// range: 0x57a944-0x57a9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x57a9d4 to 0x235640 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057a944(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  void *__dest;
  long lVar10;
  
  uVar4 = *(undefined2 *)(param_1 + 0x30);
  uVar5 = *(undefined2 *)(param_1 + 0x34);
  uVar6 = *(undefined2 *)(param_1 + 0x36);
  uVar7 = *(undefined2 *)(param_1 + 0x38);
  uVar8 = *(undefined2 *)(param_1 + 0x50);
  uVar9 = *(undefined2 *)(param_1 + 0x20);
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 0x14);
  uVar3 = *(undefined1 *)(param_1 + 0x5d);
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined2 *)(param_2 + 0x30) = uVar4;
  *(undefined2 *)(param_2 + 0x34) = uVar5;
  uVar4 = *(undefined2 *)(param_1 + 0x5e);
  lVar10 = *(long *)(param_1 + 0x48);
  *(undefined1 *)(param_2 + 0x5d) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined2 *)(param_2 + 0x36) = uVar6;
  *(undefined2 *)(param_2 + 0x38) = uVar7;
  *(undefined2 *)(param_2 + 0x50) = uVar8;
  *(undefined2 *)(param_2 + 0x20) = uVar9;
  *(undefined4 *)(param_2 + 0x58) = uVar1;
  *(undefined2 *)(param_2 + 0x5e) = uVar4;
  if (lVar10 == 0) {
    return;
  }
  __dest = (void *)CsrPmemAlloc(*(undefined2 *)(param_1 + 0x46));
  *(void **)(param_2 + 0x48) = __dest;
  memcpy(__dest,*(void **)(param_1 + 0x48),(ulong)*(ushort *)(param_1 + 0x46));
  return;
}


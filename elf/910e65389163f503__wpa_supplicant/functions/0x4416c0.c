// 功能：功能未能确认；可见将 0x74 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004416c0
// address: 0x4416c0
// body: available
// range: 0x4416c0-0x4417d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004416c0(undefined8 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  ulong uVar5;
  undefined1 local_2;
  undefined1 local_1;
  
  if (param_3 == 0) {
    return;
  }
  uVar5 = 0;
  iVar3 = 0;
  do {
    puVar1 = param_2 + uVar5;
    uVar5 = uVar5 + 1;
    iVar2 = FUN_0043f07c(*puVar1,&local_2,&local_1);
    if (iVar2 == 0) {
      iVar3 = iVar3 + 1;
    }
  } while (uVar5 != param_3);
  FUN_00440eb8(param_1,0xffffffdd);
  FUN_00440eb8(param_1,(iVar3 + 2) * 2 & 0xfe);
  puVar4 = (undefined2 *)FUN_00417188(param_1,3);
  *puVar4 = 0x1300;
  *(undefined1 *)(puVar4 + 1) = 0x74;
  FUN_00440eb8(param_1,0);
  puVar1 = param_2 + (ulong)(param_3 - 1) + 1;
  do {
    iVar3 = FUN_0043f07c(*param_2,&local_2,&local_1);
    if (iVar3 < 0) {
      FUN_004161dc(2,"Unsupported frequency %u MHz",*param_2);
    }
    else {
      FUN_00440eb8(param_1,local_2);
      FUN_00440eb8(param_1,local_1);
    }
    param_2 = param_2 + 1;
  } while (puVar1 != param_2);
  return;
}


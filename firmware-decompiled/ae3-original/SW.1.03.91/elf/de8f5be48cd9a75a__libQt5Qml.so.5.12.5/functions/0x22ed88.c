// 功能：功能未能确认；可见将 3 写入 lVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0022ed88
// address: 0x22ed88
// body: available
// range: 0x22ed88-0x22ee4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022ed88(long *param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *param_1;
  *(undefined4 *)(lVar6 + 0x28) = 3;
  *(long *)(lVar6 + 0x40) = *param_2;
  *param_2 = lVar6 + 0x30;
  uVar4 = *param_3;
  uVar5 = *(undefined8 *)(lVar6 + 0x68);
  *(undefined8 *)(lVar6 + 0x68) = 0;
  *(undefined8 *)(*(long *)(lVar6 + 0x50) + 0x10) = uVar4;
  *(undefined1 *)(lVar6 + 0x84) = 0;
  lVar7 = param_2[1];
  uVar4 = FUN_00264e08(lVar6 + 0x30,param_2,uVar5);
  puVar3 = (undefined8 *)param_2[1];
  param_2[1] = (long)(puVar3 + 1);
  *puVar3 = uVar4;
  *param_2 = *(long *)(lVar6 + 0x40);
  bVar1 = *(long *)(lVar6 + 0x68) == 0;
  uVar2 = 2;
  if (bVar1) {
    uVar2 = 4;
  }
  *(undefined4 *)(lVar6 + 0x28) = uVar2;
  if ((char)param_2[2] == '\0') {
    if (*(char *)(lVar6 + 0x84) == '\0') {
      uVar4 = FUN_00230e84(param_2,puVar3,bVar1);
    }
    else {
      uVar4 = *puVar3;
    }
  }
  else {
    uVar4 = 0;
  }
  param_2[1] = lVar7;
  return uVar4;
}


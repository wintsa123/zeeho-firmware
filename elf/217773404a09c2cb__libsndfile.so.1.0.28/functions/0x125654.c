// 功能：功能未能确认；函数体调用了 FUN_00124e7c、FUN_00125048。
// rea decompile_all
// name: FUN_00125654
// address: 0x125654
// body: available
// range: 0x125654-0x1257d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125654(long param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  undefined2 local_10 [8];
  
  uVar4 = *(ushort *)(param_1 + 0x26c);
  uVar3 = uVar4 ^ 1;
  *(ushort *)(param_1 + 0x26c) = uVar3;
  lVar1 = param_1 + (long)(short)uVar4 * 0x10 + 0x24c;
  FUN_00124e7c(param_2,lVar1);
  lVar5 = param_1 + (long)(short)uVar3 * 0x10 + 0x24c;
  FUN_00125048(lVar5,lVar1,local_10);
  FUN_00125130(local_10);
  pcVar2 = FUN_001253f0;
  if (*(char *)(param_1 + 0x287) == '\0') {
    pcVar2 = FUN_00125334;
  }
  (*pcVar2)(param_1,local_10,0xd,param_3,param_4);
  FUN_0012509c(lVar5,lVar1,local_10);
  FUN_00125130(local_10);
  pcVar2 = FUN_001253f0;
  if (*(char *)(param_1 + 0x287) == '\0') {
    pcVar2 = FUN_00125334;
  }
  (*pcVar2)(param_1,local_10,0xe,param_3 + 0x1a,param_4 + 0x1a);
  FUN_001250dc(lVar5,lVar1,local_10);
  FUN_00125130(local_10);
  pcVar2 = FUN_001253f0;
  if (*(char *)(param_1 + 0x287) == '\0') {
    pcVar2 = FUN_00125334;
  }
  (*pcVar2)(param_1,local_10,0xd,param_3 + 0x36,param_4 + 0x36);
  lVar5 = 0;
  do {
    *(undefined2 *)((long)local_10 + lVar5) = *(undefined2 *)(lVar1 + lVar5);
    lVar5 = lVar5 + 2;
  } while (lVar5 != 0x10);
  FUN_00125130(local_10);
  pcVar2 = FUN_001253f0;
  if (*(char *)(param_1 + 0x287) == '\0') {
    pcVar2 = FUN_00125334;
  }
  (*pcVar2)(param_1,local_10,0x78,param_3 + 0x50,param_4 + 0x50);
  return;
}


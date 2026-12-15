// 功能：功能未能确认；通过 param_1 + 0x1f8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0012cc04
// address: 0x12cc04
// body: available
// range: 0x12cc04-0x12ccf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012cc04(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(code **)(param_1 + 0x1f8) != (code *)0x0) {
    (**(code **)(param_1 + 0x1f8))();
  }
  if ((*(byte *)(param_1 + 0x1e4) >> 1 & 1) == 0) {
    pcVar5 = *(code **)(param_1 + 0x1e8);
    uVar4 = 0;
    for (; param_5 != 0; param_5 = param_5 + -1) {
      uVar4 = (*pcVar5)(param_1,&local_10,param_2);
      uVar4 = uVar4 & 0xffffffff;
      FUN_0012cbe0(param_3,&local_10,param_4);
      lVar3 = 0xf;
      do {
        cVar1 = *(char *)(param_2 + lVar3) + '\x01';
        *(char *)(param_2 + lVar3) = cVar1;
        if (cVar1 != '\0') break;
        bVar2 = lVar3 != 0;
        lVar3 = lVar3 + -1;
      } while (bVar2);
      param_3 = param_3 + 0x10;
      param_4 = param_4 + 0x10;
    }
    local_10 = 0;
    local_8 = 0;
    if ((int)uVar4 != 0) {
      FUN_0010e718((int)uVar4 + 0x20);
    }
  }
  else {
    FUN_0012f57c(param_1,param_3,param_4,param_2,param_5);
  }
  return;
}


// 功能：功能未能确认；函数体调用了 FUN_001b9930、FUN_0024d290。
// rea decompile_all
// name: FUN_0024d5a8
// address: 0x24d5a8
// body: available
// range: 0x24d5a8-0x24d713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024d5a8(long *param_1,long *param_2,undefined4 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined1 local_20d1;
  long local_20d0;
  long local_20c8;
  undefined1 auStack_20c0 [192];
  undefined1 auStack_2000 [8192];
  
  if (*(char *)(*param_1 + 0x30) == '\0') {
    return -1;
  }
  local_20d0 = *param_2;
  FUN_001b9930();
  plVar5 = (long *)*param_1;
  lVar4 = plVar5[3];
  cVar1 = FUN_0024d290(lVar4);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(lVar4 + 0x10))
                      (local_20d0 + *(long *)(local_20d0 + 0x10),param_3,
                       *(undefined4 *)(local_20d0 + 4),param_4,auStack_2000,0x2000);
    if (iVar2 != -2) goto LAB_0024d6e0;
    if (plVar5[2] == 0) {
      local_20d1 = 0;
      local_20c8 = *(long *)plVar5[1];
      FUN_001b9930();
      uVar3 = FUN_0024d248(*(undefined4 *)((long)plVar5 + 0x2c));
      FUN_0036e308(auStack_20c0,&local_20c8,uVar3,&local_20d1,0);
      FUN_001be5ec(&local_20c8);
      FUN_00358970(&local_20c8,auStack_20c0,*(undefined8 *)(*(long *)(*plVar5 + 8) + 0x3d8),0);
      plVar5[2] = local_20c8;
      FUN_0024dd00(auStack_20c0);
    }
  }
  iVar2 = FUN_00358928(*(undefined8 *)(*param_1 + 0x10),local_20d0 + *(long *)(local_20d0 + 0x10),
                       *(undefined4 *)(*param_2 + 4),param_3,param_4);
LAB_0024d6e0:
  FUN_001be5ec(&local_20d0);
  return iVar2;
}


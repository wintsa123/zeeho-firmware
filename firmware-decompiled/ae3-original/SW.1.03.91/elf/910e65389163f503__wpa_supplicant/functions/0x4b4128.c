// 功能：功能未能确认；函数体调用了 FUN_00493190、FUN_004b4070。
// rea decompile_all
// name: FUN_004b4128
// address: 0x4b4128
// body: available
// range: 0x4b4128-0x4b423b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b4128(long *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 uStack_29;
  undefined2 local_28;
  int local_26;
  undefined4 uStack_22;
  undefined2 local_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined8 uStack_e;
  undefined4 local_6;
  undefined2 local_2;
  
  lVar3 = *param_1;
  iVar1 = FUN_00493190(*(undefined4 *)((long)param_1 + 0x4c),&uStack_29);
  if (iVar1 == 3) {
    uVar2 = FUN_004b4070(param_1,param_2,param_3,param_4);
  }
  else if (*(int *)(lVar3 + 0x2e8) == 7) {
    uVar2 = 0xffffffff;
  }
  else if ((*(byte *)(lVar3 + 0x300) >> 3 & 1) == 0) {
    local_6 = 0;
    local_2 = 0;
    uStack_12 = 0;
    uStack_e = 0;
    local_28 = 0xc0;
    _local_26 = CONCAT44(*(undefined4 *)((long)param_3 + 2),*param_3 << 0x10);
    local_1e = (undefined2)*param_2;
    uStack_1c = (undefined2)*(undefined4 *)((long)param_2 + 2);
    uStack_1a = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
    uStack_10 = (undefined2)param_4;
    local_18 = local_1e;
    uStack_16 = uStack_1c;
    uStack_14 = uStack_1a;
    uVar2 = FUN_004b3ac4(param_1,&local_28,0x1a,0,0,0,0,0,0,0);
  }
  else {
    uVar2 = FUN_004b2484(param_1,param_3,1);
  }
  return uVar2;
}


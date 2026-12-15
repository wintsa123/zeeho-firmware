// 功能：功能未能确认；函数体调用了 FUN_00300c98、FUN_0030bf28。
// rea decompile_all
// name: FUN_0030818c
// address: 0x30818c
// body: available
// range: 0x30818c-0x30835f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030818c(long *param_1,long *param_2,undefined8 *param_3,int param_4,int param_5,
                 undefined1 param_6)

{
  char cVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (param_4 == 0 || param_5 == 0) {
    return;
  }
  local_10 = (undefined8 *)*param_2;
  local_18 = (undefined8 *)*param_1;
  if (param_4 + param_5 == 2) {
    cVar1 = FUN_00300c98(*local_10,*local_18);
    if (cVar1 != '\0') {
      local_10 = (undefined8 *)*param_1;
      local_8 = (undefined8 *)*param_2;
      FUN_0030bf28(&local_10);
    }
  }
  else {
    if (param_5 < param_4) {
      uVar4 = (ulong)(uint)(param_4 / 2);
      uVar2 = -(ulong)((uint)(param_4 / 2) >> 0x1f) & 0xfffffff800000000 | uVar4 << 3;
      puVar3 = (undefined8 *)((long)local_18 + uVar2);
      puVar6 = (undefined8 *)((long)local_18 + uVar2);
      local_18 = local_10;
      local_10 = (undefined8 *)*param_3;
      FUN_00300d38(&local_8,&local_18,&local_10,*puVar6);
      uVar2 = (ulong)((long)local_8 - *param_2) >> 3 & 0xffffffff;
      puVar6 = local_8;
    }
    else {
      uVar2 = (ulong)(uint)(param_5 / 2);
      uVar4 = -(ulong)((uint)(param_5 / 2) >> 0x1f) & 0xfffffff800000000 | uVar2 << 3;
      puVar6 = (undefined8 *)((long)local_10 + uVar4);
      FUN_00300dcc(&local_8,&local_18,&local_10,*(undefined8 *)((long)local_10 + uVar4));
      uVar4 = (ulong)((long)local_8 - *param_1) >> 3 & 0xffffffff;
      puVar3 = local_8;
    }
    local_10 = (undefined8 *)*param_2;
    local_18 = puVar6;
    local_8 = puVar3;
    FUN_0030c364(auStack_20,&local_8,&local_10,&local_18,0);
    lVar5 = *param_2;
    local_18 = (undefined8 *)*param_1;
    local_10 = puVar3;
    local_8 = puVar3 + (((long)puVar6 - lVar5) * 0x20000000 >> 0x20);
    FUN_0030818c(&local_18,&local_10,&local_8,uVar4,uVar2,param_6);
    local_8 = (undefined8 *)*param_3;
    local_18 = puVar3 + (((long)puVar6 - lVar5) * 0x20000000 >> 0x20);
    local_10 = puVar6;
    FUN_0030818c(&local_18,&local_10,&local_8,param_4 - (int)uVar4,param_5 - (int)uVar2,param_6);
  }
  return;
}


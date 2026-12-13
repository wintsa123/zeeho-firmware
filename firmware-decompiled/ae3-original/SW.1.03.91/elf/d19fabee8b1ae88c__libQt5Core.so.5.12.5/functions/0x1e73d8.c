// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001e73d8
// address: 0x1e73d8
// body: available
// range: 0x1e73d8-0x1e761f inclusive
// range: 0x1e7634-0x1e7643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_001e73d8(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  ushort local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 *local_8;
  
  uVar2 = (undefined2)param_1;
  local_18 = uVar2;
  local_16 = (short)param_2;
  local_14 = (short)param_3;
  uVar4 = FUN_001e029c(&local_18);
  local_10 = (ushort)uVar4;
  local_c = (undefined2)((ulong)uVar4 >> 0x20);
  local_e = (undefined2)((ulong)uVar4 >> 0x10);
  puVar5 = (undefined *)FUN_001dfa30(&local_10);
  if (puVar5 != (undefined *)0x0) {
    return puVar5;
  }
  uVar1 = *(ushort *)(&DAT_00361a30 + (ulong)local_10 * 2);
  local_8 = &QListData::shared_null;
                    /* try { // try from 001e7470 to 001e761b has its CatchHandler @ 001e7620 */
  FUN_001e9780(&local_8,&local_10);
  cVar3 = FUN_001dfda0(&local_8,&local_18);
  if (cVar3 == '\0') {
    puVar5 = (undefined *)FUN_001dfa30(&local_18);
    if (puVar5 != (undefined *)0x0) goto LAB_001e74a0;
    FUN_001e9780(&local_8,&local_18);
  }
  if (param_3 == 0) {
LAB_001e748c:
    if ((param_2 != 0) && (param_1 != 0 || param_3 != 0)) {
LAB_001e7590:
      local_16 = 0;
      local_18 = uVar2;
      local_14 = (short)param_3;
      uVar4 = FUN_001e029c(&local_18);
      local_10 = (ushort)uVar4;
      local_c = (undefined2)((ulong)uVar4 >> 0x20);
      local_e = (undefined2)((ulong)uVar4 >> 0x10);
      cVar3 = FUN_001dfda0(&local_8,&local_10);
      if (cVar3 == '\0') {
        puVar5 = (undefined *)FUN_001dfa30(&local_10);
        if (puVar5 != (undefined *)0x0) goto LAB_001e74a0;
        FUN_001e9780(&local_8,&local_10);
      }
      cVar3 = FUN_001dfda0(&local_8,&local_18);
      if (cVar3 == '\0') {
        puVar5 = (undefined *)FUN_001dfa30(&local_18);
        if (puVar5 != (undefined *)0x0) goto LAB_001e74a0;
        FUN_001e9780(&local_8,&local_18);
      }
    }
  }
  else if (param_1 != 0 || param_2 != 0) {
    local_14 = 0;
    local_18 = uVar2;
    local_16 = (short)param_2;
    uVar4 = FUN_001e029c(&local_18);
    local_10 = (ushort)uVar4;
    local_c = (undefined2)((ulong)uVar4 >> 0x20);
    local_e = (undefined2)((ulong)uVar4 >> 0x10);
    cVar3 = FUN_001dfda0(&local_8,&local_10);
    if (cVar3 == '\0') {
      puVar5 = (undefined *)FUN_001dfa30(&local_10);
      if (puVar5 != (undefined *)0x0) goto LAB_001e74a0;
      FUN_001e9780(&local_8,&local_10);
    }
    cVar3 = FUN_001dfda0(&local_8,&local_18);
    if (cVar3 == '\0') {
      puVar5 = (undefined *)FUN_001dfa30(&local_18);
      if (puVar5 != (undefined *)0x0) goto LAB_001e74a0;
      FUN_001e9780(&local_8,&local_18);
      goto LAB_001e748c;
    }
    if (param_2 == 0) goto LAB_001e7490;
    goto LAB_001e7590;
  }
LAB_001e7490:
  puVar5 = &DAT_003997bc + (ulong)uVar1 * 0x9c;
LAB_001e74a0:
  FUN_001e8ad4(&local_8);
  return puVar5;
}


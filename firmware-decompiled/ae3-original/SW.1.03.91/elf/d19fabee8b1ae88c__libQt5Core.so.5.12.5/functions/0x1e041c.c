// 功能：功能未能确认；可见调用方 QLocalePrivate::bcp47Name。
// rea decompile_all
// name: FUN_001e041c
// address: 0x1e041c
// body: available
// range: 0x1e041c-0x1e057b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e041c(undefined2 *param_1)

{
  undefined6 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uStack_12;
  undefined2 local_10;
  short sStack_e;
  short sStack_c;
  undefined2 local_8;
  short sStack_6;
  short local_4;
  
  uVar3 = FUN_001e029c();
  local_10 = *param_1;
  sStack_e = 0;
  sStack_c = 0;
  uVar4 = FUN_001e029c(&local_10);
  sStack_6 = (short)((ulong)uVar4 >> 0x10);
  uVar1 = (undefined6)uVar3;
  local_8 = (undefined2)uVar4;
  local_4 = (short)((ulong)uVar4 >> 0x20);
  cVar2 = FUN_001e84c8(&local_8,CONCAT26(uStack_12,uVar1));
  if (cVar2 == '\0') {
    sStack_c = param_1[2];
    if (sStack_c != 0) {
      local_10 = *param_1;
      sStack_e = 0;
      uVar4 = FUN_001e029c(&local_10);
      sStack_6 = (short)((ulong)uVar4 >> 0x10);
      local_8 = (undefined2)uVar4;
      local_4 = (short)((ulong)uVar4 >> 0x20);
      cVar2 = FUN_001e84c8(&local_8,CONCAT26(uStack_12,uVar1));
      if (cVar2 != '\0') {
        local_8 = local_10;
        sStack_6 = sStack_e;
        local_4 = sStack_c;
        goto LAB_001e04f8;
      }
    }
    sStack_e = param_1[1];
    if (sStack_e != 0) {
      local_10 = *param_1;
      sStack_c = 0;
      uVar4 = FUN_001e029c(&local_10);
      sStack_6 = (short)((ulong)uVar4 >> 0x10);
      local_8 = (undefined2)uVar4;
      local_4 = (short)((ulong)uVar4 >> 0x20);
      cVar2 = FUN_001e84c8(&local_8,CONCAT26(uStack_12,uVar1));
      if (cVar2 != '\0') goto LAB_001e048c;
    }
    local_8 = (short)uVar3;
    sStack_6 = (short)((ulong)uVar3 >> 0x10);
    local_4 = (short)((ulong)uVar3 >> 0x20);
  }
  else {
LAB_001e048c:
    local_8 = local_10;
    sStack_6 = sStack_e;
    local_4 = sStack_c;
  }
LAB_001e04f8:
  return (ulong)CONCAT24(local_4,CONCAT22(sStack_6,local_8));
}


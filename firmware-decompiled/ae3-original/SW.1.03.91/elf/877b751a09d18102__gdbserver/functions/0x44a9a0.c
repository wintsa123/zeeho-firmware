// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0044a9a0
// address: 0x44a9a0
// body: available
// range: 0x44a9a0-0x44abaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0044a9a0(byte *param_1,uint param_2,undefined4 param_3,code *param_4,undefined8 param_5
                     )

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  uint local_1c;
  byte *local_18;
  byte *local_8;
  
  if (param_2 == 0) {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("traceframe %d has no data",param_3);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    return (ushort *)0x0;
  }
  local_1c = param_2;
  local_18 = param_1;
  local_8 = param_1;
  while( true ) {
    while( true ) {
      while( true ) {
        if (local_18 + local_1c <= local_8) {
          return (ushort *)0x0;
        }
        if (local_8 == DAT_004d0f50) {
          local_1c = (int)local_8 - (int)local_18;
          local_18 = DAT_004d0f28;
          local_8 = DAT_004d0f28;
        }
        puVar1 = (ushort *)(local_8 + 1);
        bVar2 = *local_8;
        iVar3 = (*param_4)(bVar2,puVar1,param_5);
        if (iVar3 != 0) {
          return puVar1;
        }
        if (bVar2 != 0x52) break;
        lVar4 = FUN_0043e250();
        local_8 = (byte *)((long)puVar1 + (long)*(int *)(lVar4 + 0x20));
      }
      if (bVar2 < 0x53) break;
      if (bVar2 == 0x53) {
        local_8 = (byte *)((long)puVar1 + (ulong)*puVar1 + 2);
      }
      else {
        if (bVar2 != 0x56) goto LAB_0044ab60;
        local_8 = local_8 + 0xd;
      }
    }
    if (bVar2 != 0x4d) break;
    local_8 = (byte *)((long)(local_8 + 9) + (ulong)*(ushort *)(local_8 + 9) + 2);
  }
LAB_0044ab60:
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("traceframe %d has unknown block type 0x%x",param_3,bVar2);
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  return (ushort *)0x0;
}


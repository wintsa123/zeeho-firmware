// 功能：功能未能确认；检查 param_4 与掩码 0xc00000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00274b54
// address: 0x274b54
// body: available
// range: 0x274b54-0x274c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00274b54(long *param_1,long param_2,long *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ushort local_10;
  ushort local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 *local_8;
  
  lVar3 = *param_3;
  if (param_4 == 0) {
    *param_1 = lVar3;
    FUN_001945ac(lVar3);
  }
  else {
    lVar1 = lVar3 + *(long *)(lVar3 + 0x10);
    lVar3 = lVar3 + *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 2;
    if ((param_4 & 0xc00000) == 0) {
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 00274bcc to 00274bcf has its CatchHandler @ 00274c3c */
      iVar2 = FUN_00275c54(&local_8,lVar1,lVar3,param_4,0);
    }
    else {
      local_c = 0x223;
      local_10 = *(ushort *)(param_2 + 0x12) | 0x200;
      local_e = *(ushort *)(param_2 + 0x10) | 0x200;
      local_a = 0;
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 00274c08 to 00274c0b has its CatchHandler @ 00274c50 */
      iVar2 = FUN_00275c54(&local_8,lVar1,lVar3,param_4,&local_10);
    }
    if (iVar2 == 0) {
      *param_1 = *param_3;
      FUN_001945ac();
    }
    else {
      *param_1 = (long)local_8;
      local_8 = &QArrayData::shared_null;
    }
    FUN_00198570(&local_8);
  }
  return param_1;
}


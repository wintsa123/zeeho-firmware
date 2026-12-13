// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00139544
// address: 0x139544
// body: available
// range: 0x139544-0x1395eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00139544(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5
                 )

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong *extraout_x13;
  ulong *extraout_x14;
  long extraout_x15;
  long extraout_x18;
  ulong local_10;
  ulong local_8;
  
  do {
    if (param_5 == 0) {
      local_10 = 0;
      local_8 = 0;
      FUN_0010e718(0x20);
      return;
    }
    FUN_00136e40(param_1,param_2,&local_10);
    *extraout_x13 = local_10 ^ *extraout_x14;
    extraout_x13[1] = local_8 ^ extraout_x14[1];
    lVar3 = 0xf;
    do {
      cVar1 = *(char *)(extraout_x18 + lVar3) + '\x01';
      *(char *)(extraout_x18 + lVar3) = cVar1;
      if (cVar1 != '\0') break;
      bVar2 = lVar3 != 0;
      lVar3 = lVar3 + -1;
    } while (bVar2);
    param_5 = extraout_x15 + -1;
    param_2 = extraout_x18;
  } while( true );
}


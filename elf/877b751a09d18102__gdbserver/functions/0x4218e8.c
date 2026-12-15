// 功能：功能未能确认；函数体调用了 FUN_00422b2c、FUN_00422b4c。
// rea decompile_all
// name: FUN_004218e8
// address: 0x4218e8
// body: available
// range: 0x4218e8-0x42199f inclusive
// range: 0x4219b4-0x4219bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004218e8(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_18 [12];
  undefined4 local_c;
  code *local_8;
  
  cVar1 = FUN_00422b2c(&DAT_004ce380);
  if (cVar1 == '\x01') {
    uVar3 = 0;
  }
  else {
    FUN_00422b4c(&DAT_004ce380);
    uVar3 = FUN_00422b68();
    FUN_00422b7c(auStack_18,uVar3);
    FUN_00422c28(&DAT_004ce380);
    puVar4 = (undefined8 *)FUN_00422c48(auStack_18);
    local_8 = (code *)*puVar4;
    lVar5 = FUN_00422c48(auStack_18);
    local_c = *(undefined4 *)(lVar5 + 8);
                    /* try { // try from 00421964 to 00421967 has its CatchHandler @ 004219a0 */
    iVar2 = (*local_8)(local_c);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0xffffffff;
    }
    FUN_00422bcc(auStack_18);
  }
  return uVar3;
}


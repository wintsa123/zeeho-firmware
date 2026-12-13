// 功能：功能未能确认；函数体调用了 FUN_003f85c8、FUN_004026a0。
// rea decompile_all
// name: FUN_00402ef8
// address: 0x402ef8
// body: available
// range: 0x402ef8-0x40305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40303c to 0x402a90 FUN_00402a90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402ef8(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  cVar2 = FUN_003f85c8(param_2,param_1,0x10);
  if ((((cVar2 != '\0') && (cVar2 = FUN_004026a0(param_1 + 2,param_2,param_1), cVar2 != '\0')) &&
      (cVar2 = FUN_00402de4(param_1 + 8,param_2,param_1), cVar2 != '\0')) &&
     (cVar2 = FUN_00402de4(param_1 + 10,param_2,param_1), cVar2 != '\0')) {
    uVar3 = FUN_00400e3c(param_1 + 4);
    iVar4 = FUN_00400e3c(param_1 + 6);
    iVar4 = uVar3 + iVar4;
    iVar1 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd)) *
            (uint)CONCAT11(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf));
    cVar2 = FUN_003ffcc8(param_2,param_1 + 0x10,iVar4 * 2,iVar1);
    if ((cVar2 != '\0') &&
       (cVar2 = FUN_00402a90(param_1 + 4,param_2,param_1,param_1 + 0x10,iVar1,iVar4), cVar2 != '\0')
       ) {
      uVar5 = FUN_00402a90(param_1 + 6,param_2,param_1,param_1 + (ulong)uVar3 * 2 + 0x10,iVar1,iVar4
                          );
      return uVar5;
    }
  }
  return 0;
}


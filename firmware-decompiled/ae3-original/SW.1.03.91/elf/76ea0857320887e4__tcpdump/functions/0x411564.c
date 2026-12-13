// 功能：功能未能确认；可见对 memcmp、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00411564
// address: 0x411564
// body: available
// range: 0x411564-0x4115ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4115dc to 0x402cc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411564(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined2 local_200 [256];
  
  lVar5 = 0;
  do {
    uVar4 = ((uint)lVar5 & 0x3fff) << 2;
    iVar3 = 8;
    do {
      uVar1 = (uVar4 & 0x7fff) << 1;
      uVar2 = uVar4 & 0x7fff;
      uVar4 = uVar1;
      if ((uVar2 >> 9 & 1) != 0) {
        uVar4 = uVar1 ^ 0x633;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_200[lVar5] = (short)uVar4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  iVar3 = memcmp(local_200,&DAT_004700cc,0x200);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("memcmp(verify_crc10_table, crc10_table, sizeof(verify_crc10_table)) == 0",
                  "./checksum.c",0x6c,"init_crc10_table");
  }
  return;
}


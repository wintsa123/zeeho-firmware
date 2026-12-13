// 功能：功能未能确认；可见对 tcsetattr、__errno_location 的调用。
// rea decompile_all
// name: FUN_00406f24
// address: 0x406f24
// body: available
// range: 0x406f24-0x407023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406f24(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_00425000;
  iVar1 = tcsetattr(0,2,(termios *)&DAT_00425744);
  if (iVar1 != -1) goto LAB_00406f74;
  do {
    puVar4 = DAT_0044b8d0;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_004044ac(puVar4,pcVar3);
    FUN_00405c90();
LAB_00406f74:
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x2c0) != 0) {
      putp();
    }
    FUN_00405ab8(0,*(undefined4 *)(puVar4 + 0x780));
    putp();
    putp(puVar4 + 0x784);
    putp(puVar4 + 0x7a4);
    fflush(stdout);
    raise(0x13);
    iVar1 = tcsetattr(0,2,(termios *)(puVar4 + 0xadc));
  } while (iVar1 == -1);
  putp(puVar4 + 0xb18);
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x2c8) != 0) {
    putp();
  }
  putp(PTR_DAT_00423608);
  DAT_004243e0 = 2;
  return;
}


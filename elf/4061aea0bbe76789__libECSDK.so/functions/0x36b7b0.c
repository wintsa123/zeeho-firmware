// 功能：功能未能确认；可见对 std::string::compare、strtoul 的调用。
// rea decompile_all
// name: std::random_device::_M_init_pretr1
// address: 0x36b7b0
// body: available
// range: 0x36b7b0-0x36b857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::random_device::_M_init_pretr1(std::string const&) */

void __thiscall std::random_device::_M_init_pretr1(random_device *this,string *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  char *__nptr;
  char *local_8;
  
  iVar2 = std::string::compare(param_1,"mt19937");
  uVar4 = 0x1571;
  if ((iVar2 != 0) &&
     ((__nptr = *(char **)param_1, uVar4 = strtoul(__nptr,&local_8,0), *__nptr == '\0' ||
      (uVar4 = uVar4 & 0xffffffff, *local_8 != '\0')))) {
    __throw_runtime_error("random_device::random_device(const std::string&)");
                    /* WARNING: Does not return */
    pcVar1 = (code *)UndefinedInstructionException(0,0x36b854);
    (*pcVar1)();
  }
  lVar3 = 1;
  *(ulong *)this = uVar4;
  while( true ) {
    uVar4 = (ulong)((int)lVar3 + ((uint)uVar4 ^ (uint)(uVar4 >> 0x1e)) * 0x6c078965);
    *(ulong *)(this + lVar3 * 8) = uVar4;
    if (lVar3 == 0x26f) break;
    lVar3 = lVar3 + 1;
  }
  *(undefined8 *)(this + 0x1380) = 0x270;
  return;
}


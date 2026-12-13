// 功能：功能未能确认；可见对 std::string::compare、fopen 的调用。
// rea decompile_all
// name: std::random_device::_M_init
// address: 0x36b718
// body: available
// range: 0x36b718-0x36b7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::random_device::_M_init(std::string const&) */

void __thiscall std::random_device::_M_init(random_device *this,string *param_1)

{
  code *pcVar1;
  int iVar2;
  FILE *pFVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  char *pcStack_38;
  
  pcVar7 = *(char **)param_1;
  iVar2 = std::string::compare(param_1,"default");
  if (iVar2 == 0) {
    pcVar7 = "/dev/urandom";
  }
  else {
    iVar2 = std::string::compare(param_1,"/dev/urandom");
    if ((iVar2 != 0) && (iVar2 = std::string::compare(param_1,"/dev/random"), iVar2 != 0))
    goto LAB_0036b7a4;
  }
  pFVar3 = fopen(pcVar7,"rb");
  *(FILE **)this = pFVar3;
  if (pFVar3 != (FILE *)0x0) {
    return;
  }
LAB_0036b7a4:
  auVar8 = __throw_runtime_error("random_device::random_device(const std::string&)");
  puVar4 = auVar8._0_8_;
  iVar2 = std::string::compare(auVar8._8_8_,"mt19937");
  uVar6 = 0x1571;
  if ((iVar2 != 0) &&
     ((pcVar7 = *(char **)auVar8._8_8_, uVar6 = strtoul(pcVar7,&pcStack_38,0), *pcVar7 == '\0' ||
      (uVar6 = uVar6 & 0xffffffff, *pcStack_38 != '\0')))) {
    __throw_runtime_error("random_device::random_device(const std::string&)");
                    /* WARNING: Does not return */
    pcVar1 = (code *)UndefinedInstructionException(0,0x36b854);
    (*pcVar1)();
  }
  lVar5 = 1;
  *puVar4 = uVar6;
  while( true ) {
    uVar6 = (ulong)((int)lVar5 + ((uint)uVar6 ^ (uint)(uVar6 >> 0x1e)) * 0x6c078965);
    puVar4[lVar5] = uVar6;
    if (lVar5 == 0x26f) break;
    lVar5 = lVar5 + 1;
  }
  puVar4[0x270] = 0x270;
  return;
}


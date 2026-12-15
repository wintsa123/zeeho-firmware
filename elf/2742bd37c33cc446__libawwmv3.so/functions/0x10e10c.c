// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Vc1PrintfReg
// address: 0x10e10c
// body: available
// range: 0x10e10c-0x10e3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vc1PrintfReg(void)

{
  size_addr sVar1;
  size_addr sVar2;
  size_addr *base;
  size_addr RegTopAddr;
  size_addr RegBaseAddr;
  s32 i;
  
  sVar2 = nVC1TopRegisterBaseAddr;
  sVar1 = nVC1Vc1RegisterBaseAddr;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ********************register info start*****************\n",
           ___gmon_start__,"cedarc","Vc1PrintfReg",0x9c);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: top: i=%d, 0x%08x  0x%08x  0x%08x  0x%08x \n",___gmon_start__,"cedarc"
             ,"Vc1PrintfReg",0xa0,i,(uint)*(undefined8 *)(sVar2 + (long)i * 0x20),
             (uint)*(undefined8 *)(sVar2 + (long)i * 0x20 + 8),
             (uint)*(undefined8 *)(sVar2 + (long)i * 0x20 + 0x10),
             (uint)*(undefined8 *)(sVar2 + (long)i * 0x20 + 0x18));
    }
  }
  for (i = 0; i < 0x10; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: vc1: i=%d, 0x%08x  0x%08x  0x%08x  0x%08x \n",___gmon_start__,"cedarc"
             ,"Vc1PrintfReg",0xa7,i,(uint)*(undefined8 *)(sVar1 + (long)i * 0x20),
             (uint)*(undefined8 *)(sVar1 + (long)i * 0x20 + 8),
             (uint)*(undefined8 *)(sVar1 + (long)i * 0x20 + 0x10),
             (uint)*(undefined8 *)(sVar1 + (long)i * 0x20 + 0x18));
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ********************register info end*****************\n\n\n",
           ___gmon_start__,"cedarc","Vc1PrintfReg",0xa9);
  }
  return;
}


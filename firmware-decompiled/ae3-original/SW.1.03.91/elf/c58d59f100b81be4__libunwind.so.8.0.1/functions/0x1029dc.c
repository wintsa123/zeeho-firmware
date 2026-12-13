// 功能：功能未能确认；可见对 getpagesize、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_001029dc
// address: 0x1029dc
// body: available
// range: 0x1029dc-0x102aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102aa8 to 0x102910 FUN_00102910 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001029dc(pthread_mutex_t *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  if (DAT_0011c248 == 0) {
    iVar2 = getpagesize();
    DAT_0011c248 = (ulong)iVar2;
  }
  param_1->__align = 0;
  *(int *)((long)&param_1->__data + 8) = 0;
  *(uint *)((long)&param_1->__data + 0xc) = 0;
  *(int *)((long)&param_1->__data + 0x10) = 0;
  *(int *)((long)&param_1->__data + 0x14) = 0;
  (param_1->__data).__list.__prev = (__pthread_internal_list *)0x0;
  (param_1->__data).__list.__next = (__pthread_internal_list *)0x0;
  param_1[1].__align = 0;
  *(undefined8 *)((long)param_1 + 0x30) = 0;
  *(undefined8 *)((long)param_1 + 0x38) = 0;
  *(undefined8 *)((long)param_1 + 0x40) = 0;
  *(undefined8 *)((long)param_1 + 0x48) = 0;
  pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  uVar1 = DAT_0011c248;
  uVar3 = param_2 + 0xfU & 0xfffffffffffffff0;
  if (param_3 == 0) {
    param_3 = 0;
    if (uVar3 != 0) {
      param_3 = DAT_0011c248 / uVar3;
    }
    param_3 = param_3 >> 2;
    if (param_3 == 0) {
      param_3 = 0x10;
    }
  }
  lVar4 = DAT_0011c248 - 1;
  *(ulong *)((long)param_1 + 0x30) = uVar3;
  *(int *)((long)param_1 + 0x40) = (int)param_3;
  *(ulong *)((long)param_1 + 0x38) = lVar4 + uVar3 * 2 * param_3 & -uVar1;
  FUN_00102910(param_1);
  return;
}


// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: FUN_00107544
// address: 0x107544
// body: available
// range: 0x107544-0x10760f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107544(undefined8 *param_1)

{
  size_t __n;
  size_t sVar1;
  char *pcVar2;
  code *pcVar3;
  long lVar4;
  char *pcVar5;
  
  pcVar5 = (char *)*param_1;
  lVar4 = param_1[2];
  __n = strlen(pcVar5);
  sVar1 = __n;
  if (*(uint *)(lVar4 + 0x28) == 0) goto LAB_0010759c;
  if (*(uint *)(lVar4 + 0x28) <= __n) goto LAB_0010759c;
  pcVar2 = "Argument must have a minimum length of %u characters\n";
  pcVar3 = *(code **)(xt_params + 0x28);
  while( true ) {
    sVar1 = (*pcVar3)(2,pcVar2);
LAB_0010759c:
    if ((*(uint *)(lVar4 + 0x2c) == 0) || (sVar1 <= *(uint *)(lVar4 + 0x2c))) break;
    pcVar2 = "Argument must have a maximum length of %u characters\n";
    pcVar3 = *(code **)(xt_params + 0x28);
  }
  if ((*(uint *)(lVar4 + 0x18) >> 3 & 1) != 0) {
    if (*(ulong *)(lVar4 + 0x20) <= sVar1) {
      __n = *(ulong *)(lVar4 + 0x20) - 1;
    }
    pcVar5 = strncpy((char *)(param_1[3] + (ulong)*(uint *)(lVar4 + 0x1c)),pcVar5,__n);
    pcVar5[__n] = '\0';
  }
  return;
}


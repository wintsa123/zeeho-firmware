// 功能：功能未能确认；可见对 xtables_ipaddr_to_numeric、memcmp 的调用。
// rea decompile_all
// name: FUN_001014ec
// address: 0x1014ec
// body: available
// range: 0x1014ec-0x1015db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5216c62ce9ea192412996d3f847e40ff1e9f576759abe20cac58b33b6bfc513a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1015c8 to 0x100d60 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001014ec(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if ((*param_1 & 1) != 0) {
    uVar4 = xtables_ipaddr_to_numeric(param_1 + 1);
    printf("%s",uVar4);
    iVar2 = memcmp(param_1 + 1,param_1 + 5,0x10);
    if (iVar2 != 0) {
      uVar4 = xtables_ipaddr_to_numeric(param_1 + 5);
      printf("-%s",uVar4);
    }
  }
  uVar3 = *param_1;
  if ((uVar3 >> 1 & 1) != 0) {
    putchar(0x3a);
    printf("%hu",(ulong)((uint)(ushort)((ushort)param_1[9] >> 8) |
                        ((ushort)param_1[9] & 0xff00ff) << 8));
    uVar1 = *(ushort *)((long)param_1 + 0x26);
    if ((uint)(ushort)param_1[9] != (uint)uVar1) {
      printf("-%hu",(ulong)((uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8));
    }
    uVar3 = *param_1;
    if ((uVar3 >> 5 & 1) != 0) {
      uVar3 = printf("/%hu",(ulong)((uint)(ushort)((ushort)param_1[10] >> 8) |
                                   ((ushort)param_1[10] & 0xff00ff) << 8));
      return uVar3;
    }
  }
  return uVar3;
}


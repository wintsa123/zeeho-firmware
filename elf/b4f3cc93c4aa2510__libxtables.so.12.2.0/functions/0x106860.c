// 功能：功能未能确认；可见对 xtables_strtoui、strcmp 的调用。
// rea decompile_all
// name: xtables_parse_protocol
// address: 0x106860
// body: available
// range: 0x106860-0x10693b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort xtables_parse_protocol(char *param_1)

{
  char cVar1;
  int iVar2;
  protoent *ppVar3;
  ulong uVar4;
  ushort local_4 [2];
  
  cVar1 = xtables_strtoui(param_1,0,local_4,0,0xff);
  if (cVar1 == '\0') {
    iVar2 = strcmp(param_1,"all");
    if (iVar2 != 0) {
      ppVar3 = getprotobyname(param_1);
      if (ppVar3 != (protoent *)0x0) {
        return (ushort)ppVar3->p_proto;
      }
      uVar4 = 0;
      do {
        if (((&xtables_chain_protos)[uVar4 * 2] != (char *)0x0) &&
           (iVar2 = strcmp(param_1,(&xtables_chain_protos)[uVar4 * 2]), iVar2 == 0)) {
          return (ushort)(byte)(&DAT_0011aba0)[(uVar4 & 0xffffffff) * 0x10];
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0xd);
      (**(code **)(xt_params + 0x28))(2,"unknown protocol \"%s\" specified",param_1);
    }
    local_4[0] = 0;
  }
  return local_4[0];
}


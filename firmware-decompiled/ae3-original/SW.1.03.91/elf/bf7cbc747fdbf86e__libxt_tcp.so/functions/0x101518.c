// 功能：功能未能确认；可见对 strdup、strtok 的调用。
// rea decompile_all
// name: FUN_00101518
// address: 0x101518
// body: available
// range: 0x101518-0x1015ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1015fc to 0x100d60 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101518(char *param_1)

{
  int iVar1;
  uint uVar2;
  char *__s;
  char *__s2;
  ulong uVar3;
  
  __s = strdup(param_1);
  __s2 = strtok(__s,",");
  uVar2 = 0;
  do {
    if (__s2 == (char *)0x0) {
      free(__s);
      return uVar2;
    }
    uVar3 = 0;
    while( true ) {
      iVar1 = strcasecmp((&PTR_s_FIN_00101d50_0xc_00112c58)[uVar3 * 2],__s2);
      if (iVar1 == 0) break;
      uVar3 = uVar3 + 1;
      if (uVar3 == 8) {
        (**(code **)(_xt_params + 0x28))(2,"Unknown TCP flag `%s\'",__s2);
        uVar2 = puts(
                    "tcp match options:\n[!] --tcp-flags mask comp\tmatch when TCP flags & mask == comp\n\t\t\t\t(Flags: SYN ACK FIN RST URG PSH ALL NONE)\n[!] --syn\t\t\tmatch when only SYN flag set\n\t\t\t\t(equivalent to --tcp-flags SYN,RST,ACK,FIN SYN)\n[!] --source-port port[:port]\n --sport ...\n\t\t\t\tmatch source port(s)\n[!] --destination-port port[:port]\n --dport ...\n\t\t\t\tmatch destination port(s)\n[!] --tcp-option number        match if TCP option set"
                    );
        return uVar2;
      }
    }
    uVar2 = uVar2 | (&DAT_00112c60)[(uVar3 & 0xffffffff) * 4];
    __s2 = strtok((char *)0x0,",");
  } while( true );
}


// 功能：功能未能确认；可见对 xtables_option_parse、strlen 的调用。
// rea decompile_all
// name: FUN_00100ddc
// address: 0x100ddc
// body: available
// range: 0x100ddc-0x100ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 86ca78952cf7c2df0fbc26c8ca030207714b7f13054202447b2a4ebafbab4d51
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100ea4 to 0x100ca0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00100ddc(undefined8 *param_1)

{
  int iVar1;
  size_t __n;
  long extraout_x1;
  ulong uVar2;
  char *__s1;
  char *__s;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)param_1[3];
  xtables_option_parse();
  iVar1 = *(int *)(param_1[2] + 0xc);
  if (iVar1 == 1) {
    __s1 = (char *)*param_1;
    uVar2 = 0;
    while( true ) {
      __s = (&PTR_DAT_00111bf8)[uVar2 * 2];
      __n = strlen(__s);
      iVar1 = strncasecmp(__s1,__s,__n);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
      if (uVar2 == 0x16) {
        (**(code **)(_xt_params + 0x28))(2,"Invalid DSCP value `%s\'\n",__s1);
        iVar1 = printf(" --set-dscp 0x%02x",(uint)*(byte *)(extraout_x1 + 0x20));
        return iVar1;
      }
    }
    iVar1 = (&DAT_00111c00)[(uVar2 & 0xffffffff) * 4];
    *puVar3 = (char)iVar1;
  }
  return iVar1;
}


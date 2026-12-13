// 功能：功能未能确认；可见对 nlmsg_reserve、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010c940
// address: 0x10c940
// body: available
// range: 0x10c940-0x10c9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010c940(void *param_1,byte param_2,ushort param_3)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined8 uVar4;
  
  pbVar2 = (byte *)nlmsg_reserve(param_1,4,4);
  if (pbVar2 == (byte *)0x0) {
    uVar4 = 0xfffffffb;
  }
  else {
    *pbVar2 = param_2;
    pbVar2[1] = 0;
    *(ushort *)(pbVar2 + 2) = param_3 >> 8 | param_3 << 8;
    if (1 < _nl_debug) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: msg %p: Added nfnetlink header family=%d res_id=%d\n",
              "lib/netfilter/nfnl.c",0xbd,"nfnlmsg_append",param_1,(uint)param_2,(uint)param_3);
      *piVar3 = iVar1;
    }
    uVar4 = 0;
  }
  return uVar4;
}


// 功能：功能未能确认；可见对 __ctype_b_loc、safe_strtol 的调用。
// rea decompile_all
// name: snd_config_get_ctl_iface_ascii
// address: 0x13ec14
// body: available
// range: 0x13ec14-0x13ec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_config_get_ctl_iface_ascii(byte *param_1)

{
  uint uVar1;
  int iVar2;
  ushort **ppuVar3;
  char *__s1;
  ulong uVar4;
  ulong local_8;
  
  ppuVar3 = __ctype_b_loc();
  if ((((*ppuVar3)[*param_1] >> 0xb & 1) == 0) || (iVar2 = safe_strtol(param_1,&local_8), iVar2 < 0)
     ) {
    uVar4 = 0;
    do {
      __s1 = (char *)snd_ctl_elem_iface_name(uVar4);
      iVar2 = strcasecmp(__s1,(char *)param_1);
      if (iVar2 == 0) {
        return uVar4;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
    } while (uVar1 != 7);
  }
  else if (local_8 < 7) {
    return local_8;
  }
  return 0xffffffea;
}


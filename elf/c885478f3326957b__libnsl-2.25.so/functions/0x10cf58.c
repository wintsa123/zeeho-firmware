// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: nis_domain_of_r
// address: 0x10cf58
// body: available
// range: 0x10cf58-0x10d04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cfec to 0x1039d0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


nis_name nis_domain_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  size_t sVar4;
  nis_name pcVar5;
  
  if (__buffer == (char *)0x0) {
    puVar2 = PTR_00121f80;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x22;
    return (nis_name)0x0;
  }
  *__buffer = '\0';
  pcVar3 = strchr(__name,0x2e);
  if (pcVar3 == (char *)0x0) {
    return __buffer;
  }
  sVar4 = strlen(pcVar3 + 1);
  if (sVar4 == 0) {
    if (1 < __buflen) {
      __buffer[0] = '.';
      __buffer[1] = '\0';
      return __buffer;
    }
  }
  else if (sVar4 < __buflen) {
    pcVar5 = memcpy(__buffer,pcVar3 + 1,sVar4 + 1);
    return pcVar5;
  }
  puVar2 = PTR_00121f80;
  lVar1 = tpidr_el0;
  *(undefined4 *)(puVar2 + lVar1) = 0x22;
  return (nis_name)0x0;
}


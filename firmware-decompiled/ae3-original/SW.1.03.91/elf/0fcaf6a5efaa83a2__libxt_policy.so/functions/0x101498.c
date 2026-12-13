// 功能：功能未能确认；可见对 getprotobynumber、xtables_ip6addr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00101498
// address: 0x101498
// body: available
// range: 0x101498-0x1016d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35cd2ec5650d9bd2ee6e7728bf87b7f0c19b42c495f30145354c1489119172e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101688 to 0x100d30 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00101498(char *param_1,long param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  protoent *ppVar4;
  char *pcVar5;
  char *pcVar6;
  
  if ((*(byte *)(param_2 + 0x4a) >> 5 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x4b) >> 5 & 1) != 0) {
      printf(" !");
    }
    printf(" %sreqid %u",param_1,*(uint *)(param_2 + 0x44));
  }
  if ((*(byte *)(param_2 + 0x4a) >> 4 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x4b) >> 4 & 1) != 0) {
      printf(" !");
    }
    printf(" %sspi 0x%x",param_1,*(uint *)(param_2 + 0x40));
  }
  if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x4b) >> 2 & 1) != 0) {
      printf(" !");
    }
    bVar1 = *(byte *)(param_2 + 0x48);
    printf(" %sproto ",param_1);
    if ((param_3 == '\0') && (ppVar4 = getprotobynumber((uint)bVar1), ppVar4 != (protoent *)0x0)) {
      printf("%s",ppVar4->p_name);
    }
    else {
      printf("%u",(uint)bVar1);
    }
  }
  if ((*(byte *)(param_2 + 0x4a) >> 3 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x4b) >> 3 & 1) != 0) {
      printf(" !");
    }
    cVar2 = *(char *)(param_2 + 0x49);
    printf(" %smode ",param_1);
    if (cVar2 == '\0') {
      pcVar5 = "transport";
    }
    else if (cVar2 == '\x01') {
      pcVar5 = "tunnel";
    }
    else {
      pcVar5 = "???";
    }
    printf(pcVar5);
  }
  if ((*(byte *)(param_2 + 0x4a) >> 1 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x4b) >> 1 & 1) != 0) {
      printf(" !");
    }
    if (param_4 == '\n') {
      pcVar5 = (char *)xtables_ip6addr_to_numeric();
      pcVar6 = (char *)xtables_ip6mask_to_numeric(param_2 + 0x30);
    }
    else {
      pcVar5 = (char *)xtables_ipaddr_to_numeric(param_2 + 0x20);
      pcVar6 = (char *)xtables_ipmask_to_numeric(param_2 + 0x30);
    }
    printf(" %stunnel-dst %s%s",param_1,pcVar5,pcVar6);
  }
  if ((*(byte *)(param_2 + 0x4a) & 1) == 0) {
    return (uint)*(byte *)(param_2 + 0x4a);
  }
  if ((*(byte *)(param_2 + 0x4b) & 1) != 0) {
    printf(" !");
  }
  if (param_4 == '\n') {
    pcVar5 = (char *)xtables_ip6addr_to_numeric();
    pcVar6 = (char *)xtables_ip6mask_to_numeric(param_2 + 0x10);
  }
  else {
    pcVar5 = (char *)xtables_ipaddr_to_numeric(param_2);
    pcVar6 = (char *)xtables_ipmask_to_numeric(param_2 + 0x10);
  }
  uVar3 = printf(" %stunnel-src %s%s",param_1,pcVar5,pcVar6);
  return uVar3;
}


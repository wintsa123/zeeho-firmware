// 功能：功能未能确认；可见对 xtables_ipaddr_to_anyname、xtables_ipaddr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00100fd0
// address: 0x100fd0
// body: available
// range: 0x100fd0-0x10124f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d0cf6ea8cdffe85cd39e1b8299f010128f01dc8ea66ac17af6e3bdb26bdc5191
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101224 to 0x100cc0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100fd0(int *param_1,int param_2,char param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *param2;
  
  if (*(char *)((long)param_1 + 0x27) == '\x01') {
    if ((*(byte *)((long)param_1 + 0x26) & 1) != 0) {
      printf(" !");
    }
    printf(" %sipvs",param_4);
  }
  if ((*(byte *)((long)param_1 + 0x27) >> 1 & 1) != 0) {
    if ((*(byte *)((long)param_1 + 0x26) >> 1 & 1) != 0) {
      printf(" !");
    }
    printf(" %sproto %u",param_4,(uint)*(byte *)((long)param_1 + 0x22));
  }
  if ((*(byte *)((long)param_1 + 0x27) >> 2 & 1) == 0) goto LAB_0010109c;
  if ((*(byte *)((long)param_1 + 0x26) >> 2 & 1) != 0) {
    printf(" !");
  }
  printf(" %svaddr",param_4);
  if (param_2 == 2) {
    if (param_3 == '\0') {
      if (*param_1 == 0) {
LAB_00101090:
        printf(" anywhere");
        goto LAB_0010109c;
      }
      pcVar3 = (char *)xtables_ipaddr_to_anyname(param_1);
    }
    else {
      pcVar3 = (char *)xtables_ipaddr_to_numeric(param_1);
    }
    param2 = (char *)xtables_ipmask_to_numeric(param_1 + 4);
  }
  else {
    if (param_2 != 10) goto LAB_0010109c;
    if (param_3 == '\0') {
      if ((((*param_1 == 0) && (param_1[1] == 0)) && (param_1[2] == 0)) && (param_1[3] == 0))
      goto LAB_00101090;
      pcVar3 = (char *)xtables_ip6addr_to_anyname(param_1);
    }
    else {
      pcVar3 = (char *)xtables_ip6addr_to_numeric(param_1);
    }
    param2 = (char *)xtables_ip6mask_to_numeric(param_1 + 4);
  }
  printf(" %s%s",pcVar3,param2);
LAB_0010109c:
  if ((*(byte *)((long)param_1 + 0x27) >> 3 & 1) != 0) {
    if ((*(byte *)((long)param_1 + 0x26) >> 3 & 1) != 0) {
      printf(" !");
    }
    printf(" %svport %u",param_4,
           (uint)(*(ushort *)(param_1 + 8) >> 8) | (*(ushort *)(param_1 + 8) & 0xff00ff) << 8);
  }
  if ((*(byte *)((long)param_1 + 0x27) >> 4 & 1) != 0) {
    if ((*(byte *)((long)param_1 + 0x26) >> 4 & 1) == 0) {
      pcVar3 = " %svdir ORIGINAL";
    }
    else {
      pcVar3 = " %svdir REPLY";
    }
    printf(pcVar3,param_4);
  }
  if ((*(byte *)((long)param_1 + 0x27) >> 5 & 1) != 0) {
    if ((*(byte *)((long)param_1 + 0x26) >> 5 & 1) != 0) {
      printf(" !");
    }
    printf(" %svmethod",param_4);
    cVar1 = *(char *)((long)param_1 + 0x23);
    if (cVar1 == '\x02') {
      pcVar3 = " IPIP";
    }
    else if (cVar1 == '\x03') {
      pcVar3 = " GATE";
    }
    else if (cVar1 == '\0') {
      pcVar3 = " MASQ";
    }
    else {
      pcVar3 = " UNKNOWN";
    }
    printf(pcVar3);
  }
  if ((*(byte *)((long)param_1 + 0x27) >> 6 & 1) == 0) {
    return (uint)*(byte *)((long)param_1 + 0x27);
  }
  if ((*(byte *)((long)param_1 + 0x26) >> 6 & 1) != 0) {
    printf(" !");
  }
  uVar2 = printf(" %svportctl %u",param_4,
                 (uint)(*(ushort *)(param_1 + 9) >> 8) | (*(ushort *)(param_1 + 9) & 0xff00ff) << 8)
  ;
  return uVar2;
}


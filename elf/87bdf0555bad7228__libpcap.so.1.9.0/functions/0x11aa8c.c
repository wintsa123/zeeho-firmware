// 功能：功能未能确认；可见对 __isoc99_sscanf、strdup 的调用。
// rea decompile_all
// name: pcap_nametoportrange
// address: 0x11aa8c
// body: available
// range: 0x11aa8c-0x11ab8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 pcap_nametoportrange(char *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = __isoc99_sscanf(param_1,"%d-%d",&local_8,&local_4);
  if (iVar1 == 2) {
    *param_2 = local_8;
    *param_3 = local_4;
LAB_0011ab68:
    *param_4 = -1;
LAB_0011ab70:
    uVar4 = 1;
  }
  else {
    __s = strdup(param_1);
    if (__s != (char *)0x0) {
      pcVar3 = strchr(__s,0x2d);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
        iVar1 = pcap_nametoport(__s,param_2,param_4);
        if (iVar1 == 0) {
LAB_0011ab1c:
          free(__s);
          return 0;
        }
        iVar1 = *param_4;
        iVar2 = pcap_nametoport(pcVar3 + 1,param_3,param_4);
        if (iVar2 == 0) goto LAB_0011ab1c;
        free(__s);
        if (*param_4 != iVar1) goto LAB_0011ab68;
        goto LAB_0011ab70;
      }
      free(__s);
    }
    uVar4 = 0;
  }
  return uVar4;
}


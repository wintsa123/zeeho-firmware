// 功能：功能未能确认；可见对 snprintf、fopen64 的调用。
// rea decompile_all
// name: pcap_dump_open
// address: 0x11be28
// body: available
// range: 0x11be28-0x11bf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11bf08 to 0x11b5d8 FUN_0011b5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 pcap_dump_open(long param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  FILE *pFVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    snprintf((char *)(param_1 + 0xe0),0x100,"%s: not-yet-activated pcap_t passed to pcap_dump_open",
             param_2);
  }
  else {
    uVar2 = FUN_0011d1a8(*(undefined4 *)(param_1 + 100));
    if (uVar2 == 0xffffffff) {
      snprintf((char *)(param_1 + 0xe0),0x100,"%s: link-layer type %d isn\'t supported in savefiles"
               ,param_2,*(int *)(param_1 + 100));
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x68);
      if (param_2 != (char *)0x0) {
        if ((*param_2 == '-') && (param_2[1] == '\0')) {
          param_2 = "standard output";
          pFVar4 = _stdout;
        }
        else {
          pFVar4 = fopen64(param_2,"wb");
          if (pFVar4 == (FILE *)0x0) {
            piVar5 = __errno_location();
            FUN_0011b094(param_1 + 0xe0,0x100,*piVar5,"%s",param_2);
            return 0;
          }
        }
        uVar3 = FUN_0011b5d8(param_1,uVar2 | uVar1,pFVar4,param_2);
        return uVar3;
      }
      strcpy((char *)(param_1 + 0xe0),"A null pointer was supplied as the file name");
    }
  }
  return 0;
}


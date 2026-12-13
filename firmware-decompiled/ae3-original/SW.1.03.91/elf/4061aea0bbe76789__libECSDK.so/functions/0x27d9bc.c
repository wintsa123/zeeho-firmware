// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// rea decompile_all
// name: FUN_0027d9bc
// address: 0x27d9bc
// body: available
// range: 0x27d9bc-0x27d9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027d9bc(undefined8 param_1,char *param_2)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  in_addr aiStack_140 [2];
  char acStack_138 [16];
  char acStack_128 [16];
  undefined4 uStack_118;
  in_addr_t iStack_114;
  char acStack_100 [255];
  undefined1 uStack_1;
  
  __stream = fopen(param_2,"r");
  if (__stream == (FILE *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    while (pcVar2 = fgets(acStack_100,0x100,__stream), pcVar2 != (char *)0x0) {
      while( true ) {
        uStack_1 = 0;
        iVar1 = sscanf(acStack_100,"%10s %15s",acStack_138,acStack_128);
        if (((iVar1 != 2) || (iVar1 = strncasecmp(acStack_138,"nameserver",10), iVar1 != 0)) ||
           (iVar1 = inet_aton(acStack_128,aiStack_140), iVar1 == 0)) break;
        uStack_118 = 4;
        iStack_114 = aiStack_140[0].s_addr;
        iVar3 = iVar3 + 1;
        mDNS_AddDNSServer(param_1,0,0,&uStack_118,0x3500,0,0);
        pcVar2 = fgets(acStack_100,0x100,__stream);
        if (pcVar2 == (char *)0x0) goto LAB_0027dac8;
      }
    }
LAB_0027dac8:
    fclose(__stream);
    iVar3 = -(uint)(iVar3 == 0);
  }
  return iVar3;
}


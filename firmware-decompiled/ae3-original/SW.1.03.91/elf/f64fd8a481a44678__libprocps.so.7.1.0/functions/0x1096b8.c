// 功能：读取 slabinfo。
// rea decompile_all
// name: get_slabinfo
// address: 0x1096b8
// body: available
// range: 0x1096b8-0x10980f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_slabinfo(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  char *pcVar3;
  int local_70;
  int local_6c;
  char acStack_68 [104];
  
  __stream = fopen64("/proc/slabinfo","r");
  if (__stream == (FILE *)0x0) {
    perror("fopen /proc/slabinfo");
    return 1;
  }
  pcVar3 = fgets(acStack_68,100,__stream);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "cannot read from slabinfo\n";
  }
  else {
    iVar1 = sscanf(acStack_68,"slabinfo - version: %d.%d",&local_70,&local_6c);
    if (iVar1 == 2) {
      if (local_70 == 2) {
        uVar2 = FUN_001091d8(param_1,param_2,__stream);
        goto LAB_001097a4;
      }
      if (local_70 == 1) {
        if (local_6c == 1) {
          uVar2 = FUN_00109400(param_1,param_2,__stream);
LAB_001097a4:
          fclose(__stream);
          return uVar2;
        }
        if (local_6c == 0) {
          fputs("slabinfo version 1.0 not yet supported\n",_stderr);
          uVar2 = 1;
          goto LAB_001097a4;
        }
      }
      pcVar3 = "unrecognizable slabinfo version\n";
    }
    else {
      pcVar3 = "not the good old slabinfo we know\n";
    }
  }
  fputs(pcVar3,_stderr);
  fclose(__stream);
  return 1;
}


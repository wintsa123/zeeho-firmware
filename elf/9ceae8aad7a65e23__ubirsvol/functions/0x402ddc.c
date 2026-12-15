// 功能：功能未能确认；可见对 strlen、strncpy 的调用。
// rea decompile_all
// name: FUN_00402ddc
// address: 0x402ddc
// body: available
// range: 0x402ddc-0x402f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69954377bb851782305a781a0ada30d3a924b81131b14bbd6a867b875b3298fc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00402ddc(undefined8 param_1,char *param_2,undefined4 *param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined1 local_88 [2];
  undefined2 local_86;
  char acStack_80 [128];
  
  memset(local_88,0,0x88);
  local_98 = *param_3;
  local_94 = param_3[1];
  local_90 = *(undefined8 *)(param_3 + 2);
  pcVar5 = *(char **)(param_3 + 6);
  local_88[0] = (undefined1)param_3[4];
  sVar3 = strlen(pcVar5);
  if (sVar3 < 0x80) {
    strncpy(acStack_80,pcVar5,0x80);
    local_86 = (undefined2)sVar3;
    iVar1 = open64(param_2,0);
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libubi",param_2);
      param0 = stderr;
      pcVar5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
      return 0xffffffff;
    }
    iVar2 = ioctl(iVar1,0x40986f00,&local_98);
    if (iVar2 != -1) {
      close(iVar1);
      *param_3 = local_98;
      return 0;
    }
    close(iVar1);
  }
  return 0xffffffff;
}


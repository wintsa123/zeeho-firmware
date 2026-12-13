// 功能：功能未能确认；可见对 fopen、perror 的调用。
// rea decompile_all
// name: FUN_0041e3e8
// address: 0x41e3e8
// body: available
// range: 0x41e3e8-0x41e5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041e3e8(undefined8 param_1,ulonglong *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  char acStack_110 [260];
  int local_c;
  FILE *local_8;
  
  if (param_2 == (ulonglong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_8 = fopen("/proc/stat","r");
    if (local_8 == (FILE *)0x0) {
      perror("open /proc/stat fail");
      uVar1 = 0xfffffffe;
    }
    else {
      memset(acStack_110,0,0x100);
      pcVar2 = fgets(acStack_110,0x100,local_8);
      if (pcVar2 == (char *)0x0) {
        fclose(local_8);
        uVar1 = 0xfffffffd;
      }
      else {
        local_c = sscanf(acStack_110,"cpu %llu %llu %llu %llu %llu %llu %llu %llu %llu %llu",
                         &local_118,&local_120,&local_128,&local_130,&local_138,&local_140,
                         &local_148,&local_150,&local_158,&local_160);
        fclose(local_8);
        if (local_c == 10) {
          *param_2 = local_118;
          param_2[1] = local_120;
          param_2[2] = local_128;
          param_2[3] = local_130;
          param_2[4] = local_138;
          param_2[5] = local_140;
          param_2[6] = local_148;
          param_2[7] = local_150;
          param_2[8] = local_158;
          param_2[9] = local_160;
          param_2[10] = local_118 + local_120 + local_128 + local_130 + local_138 + local_140 +
                        local_148 + local_150 + local_158 + local_160;
          uVar1 = 0;
        }
        else {
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


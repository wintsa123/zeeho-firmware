// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011cacc
// address: 0x11cacc
// body: available
// range: 0x11cacc-0x11cf3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011cacc(int *param_1,size_t param_2)

{
  size_t __n;
  short sVar1;
  
  if (DAT_00151028 == 0) {
    if (*param_1 == -0x12d900c6) {
      DAT_00147d23 = '\x01';
      FUN_00108834(DAT_00151030);
    }
    else {
      DAT_00147d23 = '\0';
      DAT_00150818 = malloc(DAT_00151030);
      if (DAT_00150818 == (void *)0x0) {
        FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
        FUN_00105fdc("out of memory\n");
        FUN_00104d88(0xffffffff,"FAILED");
        return;
      }
    }
  }
  if (DAT_00151030 < DAT_00151028 + param_2) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129720,&DAT_00129718);
    FUN_00105fdc("too many data received\n");
    FUN_00104d88(0xffffffff,"FAILED");
  }
  else if (DAT_00147d23 == '\0') {
    memcpy((void *)((long)DAT_00150818 + DAT_00151028),param_1,param_2);
    DAT_00151028 = DAT_00151028 + param_2;
    if (DAT_00151028 == DAT_00151030) {
      DAT_00151020 = 0;
      __n = (ulong)DAT_00147ef0;
      if (DAT_00151030 < DAT_00147ef0) {
        __n = DAT_00151030;
      }
      memcpy(&DAT_0015112c,DAT_00150818,__n);
      sVar1 = DAT_00151038;
      DAT_00151020 = DAT_00151020 + __n;
      if (DAT_00151020 < DAT_00151030) {
        DAT_00151038 = DAT_00151038 + 1;
        FUN_0010bb38(&DAT_00151128,3,sVar1,1);
      }
      else {
        DAT_00151038 = DAT_00151038 + 1;
        FUN_0010bb38(&DAT_00151128,3,sVar1,0);
      }
      DAT_00151970 = (short)__n + 4;
      FUN_00114c48(&DAT_0013c130,0,0);
    }
  }
  else {
    memcpy(&DAT_0015112c,param_1,param_2);
    sVar1 = DAT_00151038;
    DAT_00151028 = DAT_00151028 + param_2;
    if (DAT_00151020 < DAT_00151030) {
      DAT_00151038 = DAT_00151038 + 1;
      FUN_0010bb38(&DAT_00151128,3,sVar1,1);
    }
    else {
      DAT_00151038 = DAT_00151038 + 1;
      FUN_0010bb38(&DAT_00151128,3,sVar1,0);
    }
    FUN_001088e0(&DAT_00151128,param_2 + 4);
    sVar1 = DAT_00151038;
    if (DAT_00151028 == DAT_00151030) {
      DAT_00147d21 = 0;
      DAT_00151038 = DAT_00151038 + 1;
      FUN_0010bb38(&DAT_00151128,3,sVar1,0);
      DAT_00151970 = 4;
      FUN_00114c48(&DAT_0013c130,0,0);
    }
  }
  return;
}


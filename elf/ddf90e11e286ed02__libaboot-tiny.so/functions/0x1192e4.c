// 功能：功能未能确认；可见对 fcntl、tcgetattr 的调用。
// rea decompile_all
// name: FUN_001192e4
// address: 0x1192e4
// body: available
// range: 0x1192e4-0x1195c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001192e4(int param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  termios local_40;
  uint local_4;
  
  local_4 = FUN_0011c708(*(undefined4 *)(param_2 + 4));
  if (local_4 == 0xffffffff) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125f58,"SerialPort");
    FUN_00105fdc("Invalid data bits %d\n",*(undefined4 *)(param_2 + 4));
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = fcntl(param_1,2,1);
    if (iVar1 == -1) {
      FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125f58,"SerialPort");
      FUN_00105fdc("Set FD_CLOEXEC failed\n");
      uVar2 = 0xffffffff;
    }
    else {
      tcgetattr(param_1,&local_40);
      local_40.c_cflag = (local_40.c_cflag & 0xffffffcf | local_4) & 0x7fffffff;
      if (*(char *)(param_2 + 8) != '\0') {
        local_40.c_cflag = local_40.c_cflag | 0x80000000;
      }
      local_40.c_iflag = 4;
      if (*(char *)(param_2 + 9) != '\0') {
        local_40.c_iflag = 0x404;
      }
      if (*(char *)(param_2 + 10) != '\0') {
        local_40.c_iflag = local_40.c_iflag | 0x1000;
      }
      if (*(char *)(param_2 + 0xb) != '\0') {
        local_40.c_iflag = local_40.c_iflag | 0x800;
      }
      iVar1 = *(int *)(param_2 + 0x10);
      if (iVar1 == 3) {
        local_40.c_cflag = local_40.c_cflag & 0xfffffdff | 0x100;
      }
      else if (iVar1 == 4) {
        local_40.c_cflag = local_40.c_cflag | 0x300;
      }
      else {
        if (iVar1 != 1) {
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125f58,"SerialPort");
          FUN_00105fdc("Invalid parity setting %d",*(undefined4 *)(param_2 + 0x10));
          return 0xffffffff;
        }
        local_40.c_cflag = local_40.c_cflag & 0xfffffeff;
      }
      if (*(int *)(param_2 + 0x14) == 1) {
        local_40.c_cflag = local_40.c_cflag & 0xffffffbf;
      }
      else {
        if (*(int *)(param_2 + 0x14) != 3) {
          FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125f58,"SerialPort");
          FUN_00105fdc("Invalid stop bits setting %d",*(undefined4 *)(param_2 + 0x14));
          return 0xffffffff;
        }
        local_40.c_cflag = local_40.c_cflag | 0x40;
      }
      local_40.c_cflag = local_40.c_cflag | 0x880;
      local_40.c_oflag = 0;
      local_40.c_lflag = 0;
      local_40.c_cc[6] = '\0';
      local_40.c_cc[5] = '\0';
      tcsetattr(param_1,0,&local_40);
      iVar1 = FUN_00118dc4(param_1,param_2);
      if (iVar1 == -1) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


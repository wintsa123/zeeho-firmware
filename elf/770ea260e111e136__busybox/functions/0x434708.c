// 功能：功能未能确认；可见对 tcsetpgrp、setpgid 的调用。
// rea decompile_all
// name: FUN_00434708
// address: 0x434708
// body: available
// range: 0x434708-0x434897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434708(int param_1)

{
  long lVar1;
  int __fd;
  int __fd_00;
  __pid_t _Var2;
  int iVar3;
  __pid_t _Var4;
  
  lVar1 = DAT_004be048;
  _Var2 = DAT_004bdfd4;
  __fd_00 = DAT_004bdd50;
  if ((DAT_004bdfc4 != param_1) && (*(int *)(DAT_004be048 + 0xc) == 0)) {
    if (param_1 == 0) {
      tcsetpgrp(DAT_004bdd50,DAT_004bdfd4);
      setpgid(0,_Var2);
      FUN_00432c20(0x14);
      FUN_00432c20(0x16);
      FUN_00432c20(0x15);
    }
    else {
      __fd = open64("/dev/tty",2);
      if (__fd < 0) {
        __fd_00 = 2;
        do {
          iVar3 = isatty(__fd_00);
          if (iVar3 != 0) goto LAB_0043475c;
          __fd_00 = __fd_00 + -1;
        } while (__fd_00 != -1);
      }
      else {
        __fd_00 = __fd;
LAB_0043475c:
        __fd_00 = fcntl(__fd_00,0x406,10);
        if (-1 < __fd) {
          close(__fd);
        }
        if (-1 < __fd_00) {
          while (_Var2 = tcgetpgrp(__fd_00), -1 < _Var2) {
            _Var4 = getpgrp();
            if (_Var4 == _Var2) {
              DAT_004bdfd4 = _Var4;
              FUN_00432c20(0x14);
              FUN_00432c20(0x16);
              FUN_00432c20(0x15);
              _Var2 = *(__pid_t *)(lVar1 + 8);
              setpgid(0,_Var2);
              FUN_00433ed4(__fd_00,_Var2);
              goto LAB_00434834;
            }
            killpg(0,0x15);
          }
        }
      }
      FUN_0043468c("can\'t access tty; job control turned off");
      *(undefined1 *)(lVar1 + 0x59) = 0;
    }
    if (-1 < __fd_00) {
      close(__fd_00);
    }
    __fd_00 = -1;
    param_1 = 0;
LAB_00434834:
    DAT_004bdd50 = __fd_00;
    DAT_004bdfc4 = param_1;
  }
  return;
}


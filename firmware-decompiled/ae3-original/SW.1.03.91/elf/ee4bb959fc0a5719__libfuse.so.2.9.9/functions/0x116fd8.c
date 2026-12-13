// 功能：功能未能确认；可见对 fuse_parse_cmdline、fuse_opt_parse 的调用。
// rea decompile_all
// name: cuse_lowlevel_setup
// address: 0x116fd8
// body: available
// range: 0x116fd8-0x11717b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long cuse_lowlevel_setup(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,undefined8 param_5,undefined8 param_6)

{
  FILE *param0;
  int iVar1;
  uint __fd;
  long lVar2;
  int *piVar3;
  char *param3;
  long lVar4;
  undefined4 local_1c;
  undefined4 local_18 [2];
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  local_18[0] = param_1;
  local_10 = param_2;
  iVar1 = fuse_parse_cmdline(local_18,0,param_5,&local_1c);
  if ((iVar1 != -1) && (iVar1 = fuse_opt_parse(local_18,0,&PTR_s_subtype__0012f2b8,0), iVar1 != -1))
  {
    do {
      __fd = open64("/dev/null",2);
      if (2 < (int)__fd) {
        close(__fd);
      }
    } while (__fd < 3);
    lVar2 = cuse_lowlevel_new(local_18,param_3,param_4,param_6);
    fuse_opt_free_args(local_18);
    if (lVar2 != 0) {
      iVar1 = open64("/dev/cuse",2);
      if (iVar1 == -1) {
        piVar3 = __errno_location();
        param0 = _stderr;
        iVar1 = *piVar3;
        if (iVar1 == 0x13 || iVar1 == 2) {
          fputs("cuse: device not found, try \'modprobe cuse\' first\n",_stderr);
        }
        else {
          param3 = strerror(iVar1);
          fprintf(param0,"cuse: failed to open %s: %s\n","/dev/cuse",param3);
        }
      }
      else {
        lVar4 = fuse_kern_chan_new();
        if (lVar4 == 0) {
          close(iVar1);
        }
        else {
          fuse_session_add_chan(lVar2,lVar4);
          iVar1 = fuse_set_signal_handlers(lVar2);
          if (iVar1 != -1) {
            iVar1 = fuse_daemonize(local_1c);
            if (iVar1 != -1) {
              return lVar2;
            }
            fuse_remove_signal_handlers(lVar2);
          }
        }
      }
      fuse_session_destroy(lVar2);
    }
  }
  fuse_opt_free_args(local_18);
  return 0;
}


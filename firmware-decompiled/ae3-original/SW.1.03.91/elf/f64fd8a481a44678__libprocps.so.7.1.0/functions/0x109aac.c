// 功能：功能未能确认；可见对 open64、fputs 的调用。
// rea decompile_all
// name: loadavg
// address: 0x109aac
// body: available
// range: 0x109aac-0x109c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109b2c to 0x1040d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x109bf0 to 0x104120 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void loadavg(ulong *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  ssize_t sVar2;
  char *pcVar3;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (DAT_0011e318 == -1) {
    DAT_0011e318 = open64("/proc/loadavg",0);
    if (DAT_0011e318 == -1) {
      fputs("Error: /proc must be mounted\n  To mount /proc at boot you need an /etc/fstab line like:\n      proc   /proc   proc    defaults\n  In the meantime, run \"mount proc /proc -t proc\"\n"
            ,_stderr);
      fflush((FILE *)0x0);
      iVar1 = 0x66;
      goto LAB_00109b2c;
    }
  }
  iVar1 = DAT_0011e318;
  lseek64(DAT_0011e318,0,0);
  sVar2 = read(iVar1,&DAT_0012efe0,0x1fff);
  if (-1 < (int)sVar2) {
    (&DAT_0012efe0)[(int)sVar2] = 0;
    pcVar3 = setlocale(1,(char *)0x0);
    pcVar3 = strdup(pcVar3);
    setlocale(1,"C");
    iVar1 = sscanf(&DAT_0012efe0,"%lf %lf %lf",&local_18,&local_10,&local_8);
    if (iVar1 < 3) {
      fputs("bad data in /proc/loadavg\n",_stderr);
      free(pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    setlocale(1,pcVar3);
    free(pcVar3);
    if (param_1 != (ulong *)0x0) {
      *param_1 = local_18;
    }
    if (param_2 != (ulong *)0x0) {
      *param_2 = local_10;
    }
    if (param_3 != (ulong *)0x0) {
      *param_3 = local_8;
    }
    return;
  }
  perror("/proc/loadavg");
  fflush((FILE *)0x0);
  iVar1 = 0x67;
LAB_00109b2c:
                    /* WARNING: Subroutine does not return */
  _exit(iVar1);
}


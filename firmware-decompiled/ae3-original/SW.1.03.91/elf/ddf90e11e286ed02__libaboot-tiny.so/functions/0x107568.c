// 功能：功能未能确认；可见对 memcpy、ioctl 的调用。
// rea decompile_all
// name: FUN_00107568
// address: 0x107568
// body: available
// range: 0x107568-0x1076cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00107568(long param_1,ulong param_2,undefined4 param_3,void *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *__ptr;
  undefined8 uVar3;
  
  piVar2 = (int *)FUN_00123f64(param_1);
  iVar1 = *piVar2;
  if (param_5 < 0x1f) {
    __ptr = malloc((long)param_5 + 8);
    if (__ptr == (undefined4 *)0x0) {
      iVar1 = -0xb;
    }
    else {
      *__ptr = param_3;
      __ptr[1] = param_5;
      memcpy(__ptr + 2,param_4,(long)param_5);
      iVar1 = ioctl(iVar1,param_2,__ptr);
      free(__ptr);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        if (*piVar2 == 0x19) {
          iVar1 = -0xc;
        }
        else {
          piVar2 = __errno_location();
          if (*piVar2 == 0x16) {
            iVar1 = -2;
          }
          else {
            piVar2 = __errno_location();
            if (*piVar2 == 0x13) {
              iVar1 = -4;
            }
            else {
              uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38);
              piVar2 = __errno_location();
              FUN_00124b84(uVar3,1,"do_streams_ioctl","streams-ioctl failed, errno=%d",*piVar2);
              iVar1 = -99;
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = -2;
  }
  return iVar1;
}


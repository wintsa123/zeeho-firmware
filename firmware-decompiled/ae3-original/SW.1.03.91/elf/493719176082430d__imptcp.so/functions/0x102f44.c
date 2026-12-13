// 功能：功能未能确认；可见对 calloc、epoll_ctl 的调用。
// rea decompile_all
// name: FUN_00102f44
// address: 0x102f44
// body: available
// range: 0x102f44-0x10306f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00102f44(undefined4 param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *__ptr;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_400 [1024];
  
  __ptr = calloc(1,0x28);
  if (__ptr == (undefined4 *)0x0) {
    uVar6 = 0xfffffffa;
  }
  else {
    *param_4 = __ptr;
    *(undefined8 *)(__ptr + 2) = param_2;
    iVar1 = DAT_001182c0;
    *__ptr = param_1;
    __ptr[4] = param_3;
    __ptr[6] = 0xc0000001;
    *(undefined4 **)(__ptr + 8) = __ptr;
    iVar3 = epoll_ctl(iVar1,1,param_3,(epoll_event *)(__ptr + 6));
    if (iVar3 == 0) {
      if (_Debug == 0) {
        return 0;
      }
      dbgprintf("imptcp: added socket %d to epoll[%d] set\n",param_3,iVar1);
      return 0;
    }
    piVar4 = __errno_location();
    pcVar2 = DAT_001182b0;
    iVar1 = *piVar4;
    uVar5 = rs_strerror_r(iVar1,auStack_400,0x400);
    (*pcVar2)(0,0xfffff782,"os error (%d) during epoll ADD: %s",iVar1,uVar5);
    uVar6 = 0xfffff782;
    (*DAT_001182b0)(0,0xfffff781,
                    "error: could not initialize mutex for ptcp connection for socket: %d",param_3);
  }
  free(__ptr);
  return uVar6;
}


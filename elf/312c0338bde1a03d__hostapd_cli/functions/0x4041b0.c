// 功能：功能未能确认；可见对 socket、getpid 的调用。
// rea decompile_all
// name: FUN_004041b0
// address: 0x4041b0
// body: available
// range: 0x4041b0-0x4043af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004041b0(char *param_1,char *param_2)

{
  char *param0;
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  int *__ptr;
  int *piVar5;
  ulong uVar6;
  
  if ((param_1 != (char *)0x0) && (__ptr = (int *)FUN_00404d24(0xe0), __ptr != (int *)0x0)) {
    iVar1 = socket(1,2,0);
    *__ptr = iVar1;
    if (-1 < iVar1) {
      *(undefined2 *)(__ptr + 1) = 1;
      param0 = (char *)((long)__ptr + 6);
      DAT_0041c310 = DAT_0041c310 + 1;
      iVar1 = 2;
      while( true ) {
        iVar4 = DAT_0041c310;
        if ((param_2 == (char *)0x0) || (*param_2 != '/')) {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"/tmp/wpa_ctrl_%d-%d",_Var2,iVar4);
        }
        else {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"%s/wpa_ctrl_%d-%d",param_2,_Var2,iVar4);
        }
        iVar4 = *__ptr;
        if (0x6b < uVar3) goto LAB_00404374;
        iVar4 = bind(iVar4,(sockaddr *)(__ptr + 1),0x6e);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        if ((*piVar5 != 0x62) || (iVar1 == 1)) goto LAB_00404370;
        iVar1 = 1;
        unlink(param0);
      }
      *(undefined2 *)((long)__ptr + 0x72) = 1;
      iVar1 = strncmp(param_1,"@abstract:",10);
      if (iVar1 == 0) {
        *(undefined1 *)(__ptr + 0x1d) = 0;
        FUN_00404d30((long)__ptr + 0x75,param_1 + 10,0x6b);
LAB_004042e8:
        iVar1 = connect(*__ptr,(sockaddr *)((long)__ptr + 0x72),0x6e);
        if (-1 < iVar1) {
          uVar3 = fcntl(*__ptr,3);
          if ((int)uVar3 < 0) {
            return __ptr;
          }
          iVar1 = fcntl(*__ptr,4,(ulong)(uVar3 | 0x800));
          if (iVar1 < 0) {
            perror("fcntl(ctrl->s, O_NONBLOCK)");
            return __ptr;
          }
          return __ptr;
        }
        close(*__ptr);
        unlink(param0);
        goto LAB_00404224;
      }
      uVar6 = FUN_00404d30(__ptr + 0x1d,param_1,0x6c);
      if (uVar6 < 0x6c) goto LAB_004042e8;
LAB_00404370:
      iVar4 = *__ptr;
LAB_00404374:
      close(iVar4);
    }
LAB_00404224:
    free(__ptr);
  }
  return (int *)0x0;
}


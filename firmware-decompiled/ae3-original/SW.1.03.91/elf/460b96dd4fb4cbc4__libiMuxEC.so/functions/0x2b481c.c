// 功能：功能未能确认；可见对 ERR_put_error、ENGINE_ctrl 的调用。
// rea decompile_all
// name: FUN_002b481c
// address: 0x2b481c
// body: available
// range: 0x2b481c-0x2b481f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002b481c(ENGINE *param_1,void *param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long i;
  char *pcStack_8;
  
  if (param_1 == (ENGINE *)0x0 || param_2 == (void *)0x0) {
    ERR_put_error(0x26,0xab,0x43,"eng_ctrl.c",0x124);
    return false;
  }
  if ((*(long *)(param_1 + 0x80) == 0) ||
     (iVar1 = ENGINE_ctrl(param_1,0xd,0,param_2,(f *)0x0), iVar1 < 1)) {
    if (param_4 == 0) {
      ERR_put_error(0x26,0xab,0x89,"eng_ctrl.c",0x137);
      return false;
    }
    ERR_clear_error();
    return true;
  }
  iVar2 = ENGINE_cmd_is_executable(param_1,iVar1);
  if (iVar2 == 0) {
    ERR_put_error(0x26,0xab,0x86,"eng_ctrl.c",0x13c);
    return false;
  }
  uVar3 = ENGINE_ctrl(param_1,0x12,(long)iVar1,(void *)0x0,(f *)0x0);
  if ((int)uVar3 < 0) {
    iVar2 = 0x146;
    iVar1 = 0x6e;
  }
  else if ((uVar3 >> 2 & 1) == 0) {
    if (param_3 == (char *)0x0) {
      iVar2 = 0x15f;
      iVar1 = 0x87;
    }
    else {
      if ((uVar3 >> 1 & 1) != 0) {
        i = 0;
LAB_002b49e4:
        iVar1 = ENGINE_ctrl(param_1,iVar1,i,param_3,(f *)0x0);
        return 0 < iVar1;
      }
      if ((uVar3 & 1) == 0) {
        iVar2 = 0x171;
        iVar1 = 0x6e;
      }
      else {
        i = strtol(param_3,&pcStack_8,10);
        if ((pcStack_8 != param_3) && (*pcStack_8 == '\0')) {
          param_3 = (char *)0x0;
          goto LAB_002b49e4;
        }
        iVar2 = 0x177;
        iVar1 = 0x85;
      }
    }
  }
  else {
    if (param_3 == (char *)0x0) {
      param_3 = (char *)0x0;
      i = 0;
      goto LAB_002b49e4;
    }
    iVar2 = 0x14f;
    iVar1 = 0x88;
  }
  ERR_put_error(0x26,0xab,iVar1,"eng_ctrl.c",iVar2);
  return false;
}


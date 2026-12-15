// 功能：功能未能确认；可见对 ENGINE_ctrl、ERR_clear_error 的调用。
// rea decompile_all
// name: ENGINE_ctrl_cmd_string
// address: 0x20f4e0
// body: available
// range: 0x20f4e0-0x20f6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_ctrl_cmd_string(ENGINE *e,char *cmd_name,char *arg,int cmd_optional)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long i;
  char *local_8;
  
  if (e == (ENGINE *)0x0 || cmd_name == (char *)0x0) {
    iVar2 = 0xed;
    iVar1 = 0x43;
    goto LAB_0020f50c;
  }
  if ((*(long *)(e + 0x70) == 0) || (iVar1 = ENGINE_ctrl(e,0xd,0,cmd_name,(f *)0x0), iVar1 < 1)) {
    if (cmd_optional != 0) {
      ERR_clear_error();
      return 1;
    }
    iVar2 = 0xff;
    iVar1 = 0x89;
LAB_0020f548:
    ERR_put_error(0x26,0xab,iVar1,"crypto/engine/eng_ctrl.c",iVar2);
    return 0;
  }
  iVar2 = ENGINE_cmd_is_executable(e,iVar1);
  if (iVar2 == 0) {
    iVar2 = 0x104;
    iVar1 = 0x86;
    goto LAB_0020f548;
  }
  uVar3 = ENGINE_ctrl(e,0x12,(long)iVar1,(void *)0x0,(f *)0x0);
  if ((int)uVar3 < 0) {
    iVar2 = 0x10f;
LAB_0020f5dc:
    iVar1 = 0x6e;
LAB_0020f50c:
    ERR_put_error(0x26,0xab,iVar1,"crypto/engine/eng_ctrl.c",iVar2);
    return 0;
  }
  if ((uVar3 >> 2 & 1) == 0) {
    if (arg == (char *)0x0) {
      iVar2 = 0x128;
      iVar1 = 0x87;
      goto LAB_0020f50c;
    }
    if ((uVar3 >> 1 & 1) == 0) {
      if ((uVar3 & 1) != 0) {
        i = strtol(arg,&local_8,10);
        if ((local_8 == arg) || (*local_8 != '\0')) {
          iVar2 = 0x140;
          iVar1 = 0x85;
          goto LAB_0020f50c;
        }
        arg = (char *)0x0;
        goto LAB_0020f614;
      }
      iVar2 = 0x13a;
      goto LAB_0020f5dc;
    }
  }
  else {
    if (arg != (char *)0x0) {
      iVar2 = 0x118;
      iVar1 = 0x88;
      goto LAB_0020f50c;
    }
    arg = (char *)0x0;
  }
  i = 0;
LAB_0020f614:
  iVar1 = ENGINE_ctrl(e,iVar1,i,arg,(f *)0x0);
  return (uint)(0 < iVar1);
}


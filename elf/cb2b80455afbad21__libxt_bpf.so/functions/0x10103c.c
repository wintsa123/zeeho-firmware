// 功能：功能未能确认；可见对 xtables_option_parse、syscall 的调用。
// rea decompile_all
// name: FUN_0010103c
// address: 0x10103c
// body: available
// range: 0x10103c-0x10112f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ddf2fe9f31730f68b3489f77cf145bf1786a298faef7630a78fff82f082cefe6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010103c(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  code *pcVar5;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pcVar5 = (code *)param_1[3];
  xtables_option_parse();
  if (*(int *)(param_1[2] + 0xc) != 0) {
    if (*(int *)(param_1[2] + 0xc) == 1) {
      local_28 = 0;
      uStack_20 = 0;
      local_30 = *param_1;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      lVar2 = syscall(0x118,7,&local_30,0x30);
      iVar1 = (int)lVar2;
      *(int *)(pcVar5 + 4) = iVar1;
      if (iVar1 < 0) {
        iVar1 = (**(code **)(_xt_params + 0x28))(2,"bpf: failed to get bpf object");
      }
      iVar1 = fcntl(iVar1,2,1);
      if (iVar1 == -1) {
        pcVar5 = *(code **)(_xt_params + 0x28);
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        (*pcVar5)(1,"Could not set close on exec: %s\n",pcVar4);
      }
      *(undefined2 *)pcVar5 = 1;
      return;
    }
    entry();
  }
  FUN_00100eac(pcVar5 + 8,pcVar5 + 2,*param_1);
  *(undefined2 *)pcVar5 = 0;
  return;
}


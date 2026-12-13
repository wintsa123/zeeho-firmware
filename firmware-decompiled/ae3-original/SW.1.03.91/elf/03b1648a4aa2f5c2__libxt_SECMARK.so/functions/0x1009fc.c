// 功能：功能未能确认；通过 _xt_params + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001009fc
// address: 0x1009fc
// body: available
// range: 0x10098c-0x100a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ed9bb3b5623722cca9c7edf4d986da2e89156921412945a1775ec594801c7cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1009a4 to 0x100880 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001009fc(undefined8 param_1,long param_2)

{
  undefined1 *puVar1;
  int iVar2;
  long extraout_x1;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  printf(" SECMARK ");
  puVar1 = (undefined1 *)register0x00000008;
  while (*(char *)(param_2 + 0x20) != '\x01') {
    *(undefined8 *)(puVar1 + -0x10) = unaff_x29;
    *(undefined8 *)(puVar1 + -8) = unaff_x30;
    (**(code **)(_xt_params + 0x28))(1,"SECMARK target: invalid mode %hhu\n");
    *(undefined1 **)(puVar1 + -0x30) = puVar1 + -0x10;
    *(undefined8 *)(puVar1 + -0x28) = 0x1009d0;
    *(undefined8 *)(puVar1 + -0x20) = unaff_x19;
    printf(" --");
    unaff_x19 = *(undefined8 *)(puVar1 + -0x20);
    unaff_x29 = *(undefined8 *)(puVar1 + -0x30);
    unaff_x30 = *(undefined8 *)(puVar1 + -0x28);
    puVar1 = puVar1 + -0x10;
    param_2 = extraout_x1;
  }
  iVar2 = printf("selctx %s",(char *)(param_2 + 0x28));
  return iVar2;
}


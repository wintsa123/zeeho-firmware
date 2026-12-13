// 功能：功能未能确认；可见对 accept、__errno_location 的调用。
// rea decompile_all
// name: FUN_001a370c
// address: 0x1a370c
// body: available
// range: 0x1a370c-0x1a370f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a370c(long param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  socklen_t sStack_74;
  sockaddr sStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  sStack_70.sa_family = 0;
  sStack_70.sa_data[0] = '\0';
  sStack_70.sa_data[1] = '\0';
  sStack_70.sa_data[2] = '\0';
  sStack_70.sa_data[3] = '\0';
  sStack_70.sa_data[4] = '\0';
  sStack_70.sa_data[5] = '\0';
  sStack_70.sa_data[6] = '\0';
  sStack_70.sa_data[7] = '\0';
  sStack_70.sa_data[8] = '\0';
  sStack_70.sa_data[9] = '\0';
  sStack_70.sa_data[10] = '\0';
  sStack_70.sa_data[0xb] = '\0';
  sStack_70.sa_data[0xc] = '\0';
  sStack_70.sa_data[0xd] = '\0';
  sStack_74 = 0x6e;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar1 = accept(*(int *)(param_1 + 0x48),&sStack_70,&sStack_74);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    imux_log(6,"accept() failed (%s)",pcVar3);
    iVar1 = -1;
  }
  return iVar1;
}


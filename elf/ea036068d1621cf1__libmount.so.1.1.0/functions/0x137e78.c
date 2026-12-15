// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// rea decompile_all
// name: FUN_00137e78
// address: 0x137e78
// body: available
// range: 0x137e78-0x137f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00137e78(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FILE *param0;
  __pid_t param2;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  puVar2 = calloc(1,0x1038);
  param0 = _stderr;
  puVar3 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    if ((DAT_00155224 >> 2 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_001379cc(puVar2,"alloc");
    }
    puVar2[4] = 1;
    *puVar2 = 0xffffffff;
    if (param_1 != (char *)0x0) {
      local_f0 = auStack_40;
      uStack_e8 = 0xffffff80ffffffc8;
      local_100 = (undefined1 *)register0x00000008;
      puStack_f8 = (undefined1 *)register0x00000008;
      iVar1 = vasprintf((char **)(puVar2 + 2),param_1,&local_100);
      if ((iVar1 < 0) || (*(long *)(puVar2 + 2) == 0)) {
        puVar3 = (undefined4 *)0x0;
        FUN_00137dbc(puVar2);
      }
    }
  }
  return puVar3;
}


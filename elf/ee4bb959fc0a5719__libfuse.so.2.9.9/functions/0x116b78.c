// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: cuse_lowlevel_new
// address: 0x116b78
// body: available
// range: 0x116b78-0x116d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long cuse_lowlevel_new(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4
                      )

{
  ulong param2;
  void *__dest;
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 *local_d8;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  undefined1 *local_b0;
  undefined1 *local_38;
  undefined1 *local_30;
  
  param2 = FUN_00116af4(param_2[2],*(undefined8 *)(param_2 + 4),0);
  if (param2 < 0x1001) {
    __dest = calloc(1,param2 + 0x70);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_3,0x58);
      *(int *)((long)__dest + 0x68) = (int)param2;
      *(undefined4 *)((long)__dest + 0x58) = 0x20000;
      *(undefined4 *)((long)__dest + 0x5c) = *param_2;
      *(undefined4 *)((long)__dest + 0x60) = param_2[1];
      uVar3 = *(undefined8 *)(param_2 + 4);
      *(undefined4 *)((long)__dest + 100) = param_2[6];
      FUN_00116af4(param_2[2],uVar3,(long)__dest + 0x6c);
      pvVar1 = memset(&local_148,0,0x148);
      local_148 = *param_3;
      local_140 = param_3[2];
      local_d8 = &LAB_00116a20;
      if (param_3[3] == 0) {
        local_d8 = (undefined1 *)0x0;
      }
      local_d0 = &LAB_00116a34;
      if (param_3[4] == 0) {
        local_d0 = (undefined1 *)0x0;
      }
      local_c8 = &LAB_00116a50;
      if (param_3[5] == 0) {
        local_c8 = (undefined1 *)0x0;
      }
      local_c0 = &LAB_00116a70;
      if (param_3[6] == 0) {
        local_c0 = (undefined1 *)0x0;
      }
      local_b8 = &LAB_00116a84;
      if (param_3[7] == 0) {
        local_b8 = (undefined1 *)0x0;
      }
      local_b0 = &LAB_00116a98;
      if (param_3[8] == 0) {
        local_b0 = (undefined1 *)0x0;
      }
      local_38 = &LAB_00116ab0;
      if (param_3[9] == 0) {
        local_38 = (undefined1 *)0x0;
      }
      local_30 = &LAB_00116adc;
      if (param_3[10] == 0) {
        local_30 = (undefined1 *)0x0;
      }
      lVar2 = FUN_00114bd4(param_1,pvVar1,0x148,param_4);
      if (lVar2 == 0) {
        free(__dest);
        return 0;
      }
      *(void **)(*(long *)(lVar2 + 0x30) + 0x180) = __dest;
      return lVar2;
    }
    fputs("cuse: failed to allocate cuse_data\n",_stderr);
  }
  else {
    fprintf(_stderr,"cuse: dev_info (%zu) too large, limit=%u\n",param2,0x1000);
  }
  return 0;
}


// 功能：功能未能确认；可见对 _mcount、kbase_backend_gpuprops_get 的调用。
// rea decompile_all
// name: FUN_0010af3c
// address: 0x10af3c
// body: available
// range: 0x10af3c-0x10af3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010af3c(long param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 auStack_64 [16];
  undefined8 uStack_24;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  undefined8 uStack_c;
  
  _mcount();
  kbase_backend_gpuprops_get(param_2,&uStack_a8);
  *(undefined8 *)(param_1 + 0x68) = uStack_24;
  *(undefined8 *)(param_1 + 0x70) = uStack_1c;
  *(undefined4 *)(param_1 + 0xf4) = uStack_a8;
  *(undefined4 *)(param_1 + 0xe0) = uStack_9c;
  *(undefined8 *)(param_1 + 0x78) = uStack_14;
  *(undefined8 *)(param_1 + 0x80) = uStack_c;
  *(undefined4 *)(param_1 + 0x90) = uStack_98;
  *(undefined4 *)(param_1 + 0x94) = uStack_94;
  *(undefined4 *)(param_1 + 0x8c) = uStack_a0;
  *(undefined4 *)(param_1 + 0x98) = uStack_90;
  *(undefined4 *)(param_1 + 0x9c) = uStack_8c;
  *(undefined4 *)(param_1 + 0x88) = uStack_a4;
  puVar1 = (undefined4 *)(param_1 + 0xa0);
  puVar3 = auStack_64;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar1 = puVar2;
    puVar3 = puVar3 + 1;
  } while (puVar2 != (undefined4 *)(param_1 + 0xe0));
  *(undefined4 *)(param_1 + 0x100) = uStack_80;
  *(undefined4 *)(param_1 + 0x104) = uStack_7c;
  *(undefined4 *)(param_1 + 0xe4) = uStack_74;
  *(undefined4 *)(param_1 + 0xe8) = uStack_70;
  *(undefined4 *)(param_1 + 0xf8) = uStack_88;
  *(undefined4 *)(param_1 + 0xfc) = uStack_84;
  *(undefined4 *)(param_1 + 0xec) = uStack_6c;
  *(undefined4 *)(param_1 + 0xf0) = uStack_68;
  *(undefined4 *)(param_1 + 0x10c) = uStack_78;
  return;
}


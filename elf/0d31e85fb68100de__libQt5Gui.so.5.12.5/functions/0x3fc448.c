// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_003fc448
// address: 0x3fc448
// body: available
// range: 0x3fc448-0x3fc507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003fc448(undefined *param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = calloc(1,0x130);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)&DAT_00484b20;
  }
  else {
    *puVar1 = 1;
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 2),(pthread_mutexattr_t *)0x0);
    *(undefined8 *)(puVar1 + 0xe) = 0x100000000;
    *(undefined4 **)(puVar1 + 0x10) = puVar1 + 0x12;
    if (param_1 == (undefined *)0x0) {
      param_1 = &DAT_00484b20;
    }
    FUN_003fc430(param_1);
    uVar2 = FUN_003fc1f0();
    *(undefined8 *)(puVar1 + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(puVar1 + 0x1c) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(puVar1 + 0x1e) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(puVar1 + 0x20) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(puVar1 + 0x22) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(puVar1 + 0x24) = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(puVar1 + 0x26) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(puVar1 + 0x28) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(puVar1 + 0x2a) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xb8);
    *(undefined8 *)(puVar1 + 0x2c) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(puVar1 + 0x2e) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(puVar1 + 0x30) = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(puVar1 + 0x32) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(puVar1 + 0x34) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(puVar1 + 0x36) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(puVar1 + 0x38) = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(puVar1 + 0x3a) = uVar2;
  }
  return puVar1;
}


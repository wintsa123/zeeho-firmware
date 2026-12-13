// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00104620
// address: 0x104620
// body: available
// range: 0x104620-0x104783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104620(void *param_1,size_t param_2,long param_3)

{
  uint uVar1;
  size_t __n;
  ulong uVar2;
  
  if (*(uint *)(param_3 + 0x18) != 0) {
    uVar2 = (ulong)*(uint *)(param_3 + 0x18);
    __n = 0x80 - uVar2;
    if (param_2 < 0x80 - uVar2) {
      __n = param_2;
    }
    memcpy((void *)(param_3 + uVar2 + 0x1c),param_1,__n);
    uVar1 = *(int *)(param_3 + 0x18) + (int)__n;
    *(uint *)(param_3 + 0x18) = uVar1;
    if (0x40 < uVar1) {
      FUN_00103b20((void *)(param_3 + 0x1c),uVar1 & 0xffffffc0,param_3);
      uVar1 = *(uint *)(param_3 + 0x18) & 0x3f;
      *(uint *)(param_3 + 0x18) = uVar1;
      memcpy((void *)(param_3 + 0x1c),(void *)(param_3 + (uVar2 + __n & 0xffffffffffffffc0) + 0x1c),
             (ulong)uVar1);
    }
    param_1 = (void *)((long)param_1 + __n);
    param_2 = param_2 - __n;
  }
  if (0x3f < param_2) {
    uVar2 = param_2 & 0xffffffffffffffc0;
    param_2 = param_2 & 0x3f;
    FUN_00103b20(param_1,uVar2,param_3);
    param_1 = (void *)((long)param_1 + uVar2);
  }
  if (param_2 == 0) {
    return;
  }
  uVar2 = param_2 + *(uint *)(param_3 + 0x18);
  memcpy((void *)(param_3 + (ulong)*(uint *)(param_3 + 0x18) + 0x1c),param_1,param_2);
  if (uVar2 < 0x40) {
    *(int *)(param_3 + 0x18) = (int)uVar2;
  }
  else {
    FUN_00103b20((void *)(param_3 + 0x1c),0x40,param_3);
    memcpy((void *)(param_3 + 0x1c),(void *)(param_3 + 0x5c),uVar2 - 0x40);
    *(int *)(param_3 + 0x18) = (int)(uVar2 - 0x40);
  }
  return;
}


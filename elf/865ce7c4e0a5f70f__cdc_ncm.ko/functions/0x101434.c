// 功能：功能未能确认；可见对 _mcount、skb_put 的调用。
// rea decompile_all
// name: FUN_00101434
// address: 0x101434
// body: available
// range: 0x101434-0x101437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101434(long param_1,int param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  ulong __n;
  uint uVar2;
  void *__s;
  
  _mcount();
  uVar2 = *(uint *)(param_1 + 0x78);
  uVar1 = (ulong)(((uVar2 - 1) + param_2 & -param_2) - uVar2) + param_3;
  __n = param_4 - uVar2;
  if (uVar1 + uVar2 <= param_4) {
    __n = uVar1;
  }
  if (((__n != 0) && (*(int *)(param_1 + 0x7c) == 0)) &&
     (__n <= (ulong)(long)(*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8)))) {
    __s = (void *)skb_put(param_1,__n & 0xffffffff);
    memset(__s,0,__n);
  }
  return;
}


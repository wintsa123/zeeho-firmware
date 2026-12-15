// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001fdda0
// address: 0x1fdda0
// body: available
// range: 0x1fdda0-0x1fde87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fdda0(long param_1,size_t param_2,void *param_3)

{
  void *__dest;
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  
  __dest = (void *)(param_1 + 0xc0);
  uVar1 = *(uint *)(param_1 + 0x100);
  pvVar2 = param_3;
  if (uVar1 != 0) {
    uVar3 = (ulong)(0x40 - uVar1);
    if (param_2 < uVar3) {
      memcpy((void *)((long)__dest + (ulong)uVar1),param_3,param_2);
      uVar3 = (ulong)(uint)(*(int *)(param_1 + 0x100) + (int)param_2);
      goto LAB_001fddf8;
    }
    param_2 = param_2 - uVar3;
    pvVar2 = (void *)((long)param_3 + uVar3);
    memcpy((void *)((long)__dest + (ulong)uVar1),param_3,uVar3);
    FUN_001fdafc(param_1,__dest,0x200);
  }
  lVar5 = (param_2 >> 6) * 0x40;
  pvVar4 = pvVar2;
  while ((void *)((long)pvVar4 + 0x40) != (void *)((long)pvVar2 + lVar5 + 0x40)) {
    FUN_001fdafc(param_1,pvVar4,0x200);
    pvVar4 = (void *)((long)pvVar4 + 0x40);
  }
  uVar3 = param_2 + (param_2 >> 6) * -0x40;
  memcpy(__dest,(void *)((long)pvVar2 + lVar5),uVar3);
LAB_001fddf8:
  *(int *)(param_1 + 0x100) = (int)uVar3;
  return;
}


// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00104b00
// address: 0x104b00
// body: available
// range: 0x104b00-0x104bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00104b00(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  uVar5 = (ulong)uVar1;
  *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar5;
  uVar2 = 0x38 - uVar1;
  if (0x37 < uVar1) {
    uVar2 = 0x78 - uVar1;
  }
  memcpy((void *)(param_1 + uVar5 + 0x30),&DAT_001062d0,(ulong)uVar2);
  uVar5 = uVar5 + uVar2;
  uVar4 = *(long *)(param_1 + 0x20) << 3;
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + ((uVar5 >> 3) + 6) * 8) = uVar4 >> 0x20 | uVar4 << 0x20;
  FUN_00104930(param_1 + 0x30,uVar5 + 8,param_1);
  lVar3 = 0;
  do {
    uVar1 = (*(uint *)(param_1 + lVar3) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + lVar3) & 0xff00ff) << 8;
    *(uint *)(param_2 + lVar3) = uVar1 >> 0x10 | uVar1 << 0x10;
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x20);
  return param_2;
}


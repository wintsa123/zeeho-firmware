// 功能：功能未能确认；可见对 CARRY8、memcpy 的调用。
// rea decompile_all
// name: FUN_00104fac
// address: 0x104fac
// body: available
// range: 0x104fac-0x104faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00104fac(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  size_t __n;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar2 = *(ulong *)(param_1 + 0x40);
  uVar1 = *(ulong *)(param_1 + 0x50);
  lVar3 = *(long *)(param_1 + 0x48);
  *(ulong *)(param_1 + 0x40) = uVar2 + uVar1;
  if (CARRY8(uVar2,uVar1)) {
    lVar3 = lVar3 + 1;
  }
  *(long *)(param_1 + 0x48) = lVar3;
  if (uVar1 < 0x70) {
    uVar5 = 0x80;
    __n = 0x70 - uVar1;
    lVar3 = 0xe;
    lVar6 = 0xf;
  }
  else {
    __n = 0xf0 - uVar1;
    uVar5 = 0x100;
    lVar3 = 0x1e;
    lVar6 = 0x1f;
  }
  memcpy((void *)(param_1 + uVar1 + 0x58),&DAT_00106590,__n);
  uVar2 = *(ulong *)(param_1 + 0x40);
  uVar4 = uVar2 << 3;
  uVar1 = *(long *)(param_1 + 0x48) << 3;
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + lVar6 * 8 + 0x58) = uVar4 >> 0x20 | uVar4 << 0x20;
  uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar2 >> 0x3d | uVar1 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
  *(ulong *)(param_1 + lVar3 * 8 + 0x58) = uVar1 >> 0x20 | uVar1 << 0x20;
  FUN_00104dc8(param_1 + 0x58,uVar5,param_1);
  lVar3 = 0;
  do {
    uVar1 = (*(ulong *)(param_1 + lVar3) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_1 + lVar3) & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    *(ulong *)(param_2 + lVar3) = uVar1 >> 0x20 | uVar1 << 0x20;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x40);
  return param_2;
}


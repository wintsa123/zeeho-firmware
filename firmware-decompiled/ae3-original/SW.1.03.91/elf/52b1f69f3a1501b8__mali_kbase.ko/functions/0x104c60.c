// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_region_tracker_init
// address: 0x104c60
// body: available
// range: 0x104c60-0x104d7b inclusive
// range: 0x104d80-0x104d93 inclusive
// range: 0x104d98-0x104dc3 inclusive
// range: 0x104dc8-0x104dd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_region_tracker_init(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  
  lVar1 = param_1 + 0x100;
  _mcount();
  bVar4 = *(byte *)(*(long *)(param_1 + 8) + 0x2787);
  uVar2 = 0x27;
  if ((*(uint *)(param_1 + 0xd8) & 1) != 0) {
    uVar2 = 0x20;
  }
  uVar3 = (uint)bVar4;
  if (uVar2 < bVar4) {
    uVar3 = uVar2;
  }
  mutex_lock(lVar1);
  lVar10 = 1L << ((ulong)(uVar3 - 0xc) & 0x3f);
  lVar5 = kbase_alloc_free_region(param_1 + 0x128,1,lVar10 + -1,0);
  if (lVar5 == 0) {
    uVar9 = 0xfffffff4;
  }
  else {
    if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
      *(undefined8 *)(param_1 + 0x128) = 0;
      lVar6 = 0;
      FUN_00100780();
      *(undefined8 *)(param_1 + 0x130) = 0;
      *(undefined8 *)(param_1 + 0x138) = 0;
LAB_00104d40:
      *(undefined8 *)(param_1 + 0x1fce8) = 0xffffffffffffffff;
      *(long *)(param_1 + 0x1fcf0) = lVar10 + lVar6;
      *(undefined1 *)(param_1 + 0x1fcf8) = 0;
      *(long *)(param_1 + 0x1fce0) = lVar10;
      mutex_unlock(lVar1);
      return 0;
    }
    uVar8 = (ulong)(1L << ((ulong)bVar4 & 0x3f)) >> 0xc;
    if (uVar8 < 0x100001) {
      uVar9 = 0xffffffea;
    }
    else {
      lVar6 = uVar8 - 0x100000;
      if (0x100000000 < uVar8) {
        lVar6 = 0xfff00000;
      }
      lVar7 = kbase_alloc_free_region(param_1 + 0x130,0x100000,lVar6,0x800);
      if (lVar7 != 0) {
        *(undefined8 *)(param_1 + 0x128) = 0;
        FUN_00100780(lVar5);
        *(undefined8 *)(param_1 + 0x130) = 0;
        *(undefined8 *)(param_1 + 0x138) = 0;
        FUN_00100780(lVar7);
        goto LAB_00104d40;
      }
      uVar9 = 0xfffffff4;
    }
    kbase_free_alloced_region(lVar5);
  }
  mutex_unlock(lVar1);
  return uVar9;
}


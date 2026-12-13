// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: FUN_0011bde0
// address: 0x11bde0
// body: available
// range: 0x11bde0-0x11be6f inclusive
// range: 0x11be7c-0x11bfab inclusive
// range: 0x11bfb0-0x11bfd3 inclusive
// range: 0x11bfd8-0x11bffb inclusive
// range: 0x11c000-0x11c01f inclusive
// range: 0x11c030-0x11c04f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0011bde0(undefined8 param_1,long param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  _mcount();
  uVar8 = param_3 & 0xfff;
  uVar6 = param_4 + 0xfff + uVar8 >> 0xc;
  if (((param_4 == 0 || param_5 == (ulong *)0x0) || (lVar1 = *(long *)(param_2 + 0x58), lVar1 == 0))
     || (*(long *)(param_2 + 0x60) == 0 || 0xfffffffffffff < param_4)) {
    return 0xffffffea;
  }
  param_3 = param_3 >> 0xc;
  if (uVar6 + param_3 <= *(ulong *)(lVar1 + 8)) {
    uVar3 = (uint)*(undefined8 *)(param_2 + 0x48);
    if ((uVar3 >> 0x14 & 1) != 0) {
      return 0xffffffea;
    }
    uVar7 = 0xe8000000000713;
    if ((_cpu_hwcaps & 0x10000) != 0) {
      uVar7 = 0xe8000000000f13;
    }
    lVar1 = *(long *)(lVar1 + 0x10);
    if ((uVar3 >> 4 & 1) == 0) {
      uVar7 = uVar7 & 0xff9fffffffffffe3 | 0x6000000000000c;
    }
    if ((lVar1 != 0) && (lVar2 = __kmalloc(uVar6 << 3,0x24000c0), lVar2 != 0)) {
      if (uVar6 != 0) {
        uVar4 = 0;
        lVar5 = _memstart_addr >> 0xc;
        do {
          *(ulong *)(lVar2 + uVar4 * 8) =
               ((*(ulong *)(lVar1 + param_3 * 8 + uVar4 * 8) >> 0xc) - lVar5) * 0x40 + -0x4100000000
          ;
          uVar4 = uVar4 + 1;
        } while (uVar6 != uVar4);
      }
      lVar1 = vmap(lVar2,uVar6 & 0xffffffff,4,uVar7);
      kfree(lVar2);
      if (lVar1 != 0) {
        *param_5 = uVar8;
        param_5[1] = *(ulong *)(param_2 + 0x58);
        param_5[3] = *(long *)(*(long *)(param_2 + 0x58) + 0x10) + param_3 * 8;
        uVar6 = *(ulong *)(param_2 + 0x60);
        param_5[2] = uVar6;
        lVar2 = *(long *)(*(long *)(param_2 + 0x60) + 0x10);
        param_5[6] = param_4;
        param_5[4] = lVar2 + param_3 * 8;
        param_5[5] = lVar1 + uVar8;
        if ((((uint)*(undefined8 *)(param_2 + 0x48) >> 4 & 1) == 0) ||
           (*(int *)(uVar6 + 0x48) - 1U < 2)) {
          *(undefined1 *)(param_5 + 7) = 0;
          return 0;
        }
        *(undefined1 *)(param_5 + 7) = 1;
        kbase_sync_mem_regions(param_1,param_5,0);
        return 0;
      }
    }
  }
  return 0xfffffff4;
}


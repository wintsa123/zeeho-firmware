// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: kbase_sync_single
// address: 0x102030
// body: available
// range: 0x102030-0x1020eb inclusive
// range: 0x1020f0-0x10210b inclusive
// range: 0x102110-0x1021b3 inclusive
// range: 0x1021b8-0x1021bb inclusive
// range: 0x1021c0-0x1021d3 inclusive
// range: 0x1021d8-0x10222f inclusive
// range: 0x102234-0x10223b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_sync_single(long param_1,ulong param_2,ulong param_3,long param_4,size_t param_5,
                      int param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *__dest;
  void *__src;
  undefined *puVar4;
  code *pcVar5;
  
  _mcount();
  lVar2 = ((param_2 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
  uVar1 = lVar2 - 0x4100000000;
  if ((param_2 & 0xfffffffffffff000) == (param_3 & 0xfffffffffffff000)) {
    if (uVar1 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1021b4);
      (*pcVar5)();
    }
    if (0x1000 < param_4 + param_5) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1021bc);
      (*pcVar5)();
    }
    param_4 = param_4 + *(long *)(lVar2 + -0x40ffffffd0);
    if (param_6 == 0) {
      lVar2 = *(long *)(*(long *)(param_1 + 8) + 0x20);
      if ((lVar2 == 0) || (puVar4 = *(undefined **)(lVar2 + 0x218), puVar4 == (undefined *)0x0)) {
        puVar4 = &dummy_dma_ops;
      }
      pcVar5 = *(code **)(puVar4 + 0x50);
      goto joined_r0x001020c8;
    }
    if (param_6 != 1) {
      return;
    }
    lVar2 = *(long *)(*(long *)(param_1 + 8) + 0x20);
  }
  else {
    if ((param_3 & 0xfffffffffffff000) == 0) {
      printk("No GPU PA found for infinite cache op");
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x102230);
      (*pcVar5)();
    }
    lVar2 = ((param_3 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
    if (param_6 != 1) {
      if (param_6 == 0) {
        lVar3 = *(long *)(*(long *)(param_1 + 8) + 0x20);
        if ((lVar3 == 0) || (puVar4 = *(undefined **)(lVar3 + 0x218), puVar4 == (undefined *)0x0)) {
          puVar4 = &dummy_dma_ops;
        }
        if (*(code **)(puVar4 + 0x50) != (code *)0x0) {
          (**(code **)(puVar4 + 0x50))(lVar3,param_4 + *(long *)(lVar2 + -0x40ffffffd0),param_5,0);
        }
        __src = (void *)(((lVar2 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                        param_4);
        __dest = (void *)(((uVar1 & 0x40ffffffff) << 6 | 0xffffffc000000000) + param_4);
      }
      else {
        __dest = (void *)0x0;
        __src = (void *)0x0;
      }
      memcpy(__dest,__src,param_5);
      return;
    }
    memcpy((void *)(((lVar2 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000) + param_4),
           (void *)(((uVar1 & 0x40ffffffff) << 6 | 0xffffffc000000000) + param_4),param_5);
    param_4 = param_4 + *(long *)(lVar2 + -0x40ffffffd0);
    lVar2 = *(long *)(*(long *)(param_1 + 8) + 0x20);
  }
  if ((lVar2 == 0) || (puVar4 = *(undefined **)(lVar2 + 0x218), puVar4 == (undefined *)0x0)) {
    puVar4 = &dummy_dma_ops;
  }
  pcVar5 = *(code **)(puVar4 + 0x58);
joined_r0x001020c8:
  if (pcVar5 == (code *)0x0) {
    return;
  }
  (*pcVar5)(lVar2,param_4,param_5,0);
  return;
}


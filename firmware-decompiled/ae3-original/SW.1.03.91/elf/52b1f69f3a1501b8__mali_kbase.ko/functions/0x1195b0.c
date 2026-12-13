// 功能：功能未能确认；可见对 _mcount、dma_buf_map_attachment 的调用。
// rea decompile_all
// name: FUN_001195b0
// address: 0x1195b0
// body: available
// range: 0x1195b0-0x11970f inclusive
// range: 0x119718-0x11973f inclusive
// range: 0x119748-0x119773 inclusive
// range: 0x119778-0x1197cf inclusive
// range: 0x1197d4-0x1197eb inclusive
// range: 0x1197f0-0x11980b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001195b0(long param_1)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x60);
  if ((*(int *)(lVar6 + 0x48) != 1) && (DAT_0015691b == '\0')) {
    DAT_0015691b = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1197d0);
    (*pcVar1)();
  }
  if ((*(long *)(lVar6 + 0x78) != 0) && (DAT_0015691c == '\0')) {
    DAT_0015691c = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1197ec);
    (*pcVar1)();
  }
  plVar2 = (long *)dma_buf_map_attachment(*(undefined8 *)(lVar6 + 0x68),0);
  if ((plVar2 != (long *)0x0) && (plVar2 < (long *)0xfffffffffffff001)) {
    *(long **)(lVar6 + 0x78) = plVar2;
    uVar8 = 0;
    uVar7 = 0;
    lVar12 = *plVar2;
    puVar10 = *(ulong **)(*(long *)(param_1 + 0x60) + 0x10);
    uVar9 = uVar8;
    if ((int)plVar2[1] != 0) {
      do {
        uVar5 = (ulong)*(uint *)(lVar12 + 0x18) + 0xfff >> 0xc;
        if (((*(uint *)(lVar12 + 0x18) & 0xfff) != 0) && (DAT_0015691d == '\0')) {
          DAT_0015691d = 1;
          printk("sg_dma_len(s)=%u is not a multiple of PAGE_SIZE\n");
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0x119740);
          (*pcVar1)();
        }
        if (((*(ulong *)(lVar12 + 0x10) & 0xfff) != 0) && (DAT_0015691e == '\0')) {
          DAT_0015691e = 1;
          printk("sg_dma_address(s)=%llx is not aligned to PAGE_SIZE\n");
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0x119710);
          (*pcVar1)();
        }
        uVar8 = uVar9;
        if (uVar5 != 0) {
          if (uVar9 < *(ulong *)(param_1 + 0x38)) {
            uVar5 = uVar5 + uVar9;
            uVar4 = uVar9;
            puVar11 = puVar10;
            do {
              lVar3 = uVar4 - uVar9;
              uVar4 = uVar4 + 1;
              puVar10 = puVar11 + 1;
              *puVar11 = *(long *)(lVar12 + 0x10) + lVar3 * 0x1000 & 0xfffffffffffff000;
              uVar8 = uVar5;
              if (uVar4 == uVar5) goto LAB_001196a8;
              uVar8 = uVar4;
              puVar11 = puVar10;
            } while (uVar4 < *(ulong *)(param_1 + 0x38));
          }
          if (DAT_0015691f == '\0') {
            DAT_0015691f = 1;
            printk("sg list from dma_buf_map_attachment > dma_buf->size=%zu\n",
                   **(undefined8 **)(lVar6 + 0x60));
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0x119774);
            (*pcVar1)();
          }
        }
LAB_001196a8:
        uVar7 = uVar7 + 1;
        lVar12 = sg_next(lVar12);
        uVar9 = uVar8;
      } while (uVar7 < *(uint *)(plVar2 + 1));
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x48) >> 0x15 & 1) != 0) ||
       (*(ulong *)(param_1 + 0x38) <= uVar8)) {
      *(ulong *)(lVar6 + 8) = uVar8;
      return 0;
    }
    if (DAT_00156920 == '\0') {
      DAT_00156920 = 1;
      printk("sg list from dma_buf_map_attachment < dma_buf->size=%zu\n",
             **(undefined8 **)(lVar6 + 0x60));
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x11980c);
      (*pcVar1)();
    }
    FUN_00119558(lVar6);
  }
  return 0xffffffea;
}


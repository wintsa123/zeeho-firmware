// 功能：功能未能确认；可见对 _mcount、set_bit 的调用。
// rea decompile_all
// name: kbase_mem_alloc_page
// address: 0x124d00
// body: available
// range: 0x124d00-0x124e43 inclusive
// range: 0x124e48-0x124e93 inclusive
// range: 0x124e98-0x124ec3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long kbase_mem_alloc_page(long *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  code *pcVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  _mcount();
  lVar10 = *param_1;
  uVar1 = 0x24282c2;
  if ((char)param_1[3] == '\0') {
    uVar1 = 0x24280c2;
  }
  lVar8 = *(long *)(lVar10 + 0x20);
  lVar3 = (*(code *)**(undefined8 **)(lVar10 + 0x1668))
                    (*(undefined8 **)(lVar10 + 0x1668),*(undefined1 *)((long)param_1 + 0x19),uVar1);
  if (lVar3 == 0) {
    return 0;
  }
  lVar6 = 0x1000L << ((ulong)*(byte *)(param_1 + 3) & 0x3f);
  if (lVar8 == 0) {
    lVar6 = (*_getrawmonotonic64)(0,lVar3,0,lVar6,0,0);
    pcVar5 = _dev_pm_opp_of_remove_table;
  }
  else {
    puVar4 = *(undefined **)(lVar8 + 0x218);
    if (puVar4 == (undefined *)0x0) {
      puVar4 = &dummy_dma_ops;
    }
    lVar6 = (**(code **)(puVar4 + 0x20))(lVar8,lVar3,0,lVar6,0,0);
    puVar4 = *(undefined **)(lVar8 + 0x218);
    if (puVar4 == (undefined *)0x0) {
      puVar4 = &dummy_dma_ops;
    }
    pcVar5 = *(code **)(puVar4 + 0x70);
  }
  if (pcVar5 == (code *)0x0) {
    uVar2 = (uint)(lVar6 == -1);
  }
  else {
    uVar2 = (*pcVar5)(lVar8,lVar6);
  }
  if (uVar2 == 0) {
    if (lVar6 != (lVar3 + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6) * 0x1000) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x124e94);
      (*pcVar5)();
    }
    if (1 << (ulong)(*(byte *)(param_1 + 3) & 0x1f) != 0) {
      uVar9 = 0;
      do {
        iVar7 = (int)uVar9;
        lVar10 = lVar3 + (-(uVar9 >> 0x1f) & 0xffffffc000000000 | uVar9 << 6);
        uVar2 = iVar7 + 1;
        uVar9 = (ulong)uVar2;
        set_bit(0xd,lVar10);
        *(long *)(lVar10 + 0x30) = lVar6 + (long)iVar7 * 0x1000;
      } while (uVar2 < (uint)(1 << (ulong)(*(byte *)(param_1 + 3) & 0x1f)));
    }
  }
  else {
    (**(code **)(*(long *)(lVar10 + 0x1668) + 8))
              (*(long *)(lVar10 + 0x1668),*(undefined1 *)((long)param_1 + 0x19),lVar3,
               (char)param_1[3]);
    lVar3 = 0;
  }
  return lVar3;
}


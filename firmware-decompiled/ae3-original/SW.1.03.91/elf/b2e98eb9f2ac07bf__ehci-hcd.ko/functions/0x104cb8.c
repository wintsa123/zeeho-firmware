// 功能：功能未能确认；可见对 _mcount、dma_pool_destroy 的调用。
// rea decompile_all
// name: FUN_00104cb8
// address: 0x104cb8
// body: available
// range: 0x104cb8-0x104dcb inclusive
// range: 0x104dd0-0x104de3 inclusive
// range: 0x104de8-0x104df3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104cb8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  undefined8 uVar9;
  
  _mcount();
  if (*(long *)(param_1 + 0xe8) != 0) {
    FUN_00104c40(param_1 + 0x278,param_1 + 0x280);
  }
  *(undefined8 *)(param_1 + 0xe8) = 0;
  if (*(long *)(param_1 + 0xf0) != 0) {
    FUN_00104c40(param_1 + 0x278,param_1 + 0x280);
  }
  *(undefined8 *)(param_1 + 0xf0) = 0;
  dma_pool_destroy(*(undefined8 *)(param_1 + 0x280));
  *(undefined8 *)(param_1 + 0x280) = 0;
  dma_pool_destroy(*(undefined8 *)(param_1 + 0x278));
  *(undefined8 *)(param_1 + 0x278) = 0;
  dma_pool_destroy(*(undefined8 *)(param_1 + 0x288));
  *(undefined8 *)(param_1 + 0x288) = 0;
  dma_pool_destroy(*(undefined8 *)(param_1 + 0x290));
  lVar7 = *(long *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x290) = 0;
  if (lVar7 != 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x138);
    lVar6 = *(long *)(param_1 + -0x228);
    if ((lVar6 == 0) || (puVar8 = *(undefined **)(lVar6 + 0x218), puVar8 == (undefined *)0x0)) {
      puVar8 = &dummy_dma_ops;
    }
    uVar2 = daif;
    if (((uint)uVar2 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x104df4);
      (*pcVar3)();
    }
    lVar1 = (ulong)*(uint *)(param_1 + 0x128) * 4;
    iVar4 = 0;
    uVar5 = lVar1 - 1U >> 0xc;
    if (uVar5 != 0) {
      iVar4 = 0x40 - (int)LZCOUNT(uVar5);
    }
    iVar4 = dma_release_from_coherent(lVar6,iVar4,lVar7);
    if ((iVar4 == 0) && (*(code **)(puVar8 + 8) != (code *)0x0)) {
      (**(code **)(puVar8 + 8))(lVar6,lVar1,lVar7,uVar9,0);
    }
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  kfree(*(undefined8 *)(param_1 + 0x158));
  *(undefined8 *)(param_1 + 0x158) = 0;
  return;
}


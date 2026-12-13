// 功能：功能未能确认；可见对 dsd2pcm_reset 的调用。
// rea decompile_all
// name: dsd2pcm_init
// address: 0x1036e8
// body: available
// range: 0x1036e8-0x1037c3 inclusive
// range: 0x1037c8-0x10382f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * dsd2pcm_init(void)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  if (precalculated == 0) {
    puVar7 = &bitreverse;
    uVar4 = 0;
    do {
      *puVar7 = (char)uVar4;
      iVar5 = 8;
      uVar2 = 0x80;
      do {
        uVar4 = uVar4 ^ uVar2;
        uVar1 = uVar4 & uVar2;
        uVar2 = (int)uVar2 >> 1;
        if (uVar1 != 0) break;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      puVar7 = puVar7 + 1;
    } while (puVar7 != ctables);
    dVar12 = 37531027.0;
    iVar5 = 0;
    lVar9 = 0x121a78;
    pdVar10 = (double *)&DAT_00104f40;
    while( true ) {
      lVar8 = 0;
      do {
        uVar4 = 7;
        iVar6 = 0;
        dVar11 = dVar12;
        while( true ) {
          uVar2 = uVar4 & 0x1f;
          uVar4 = uVar4 - 1;
          iVar6 = (int)((double)iVar6 + dVar11 * (double)(int)(((int)lVar8 >> uVar2 & 1U) * 2 + -1))
          ;
          if (uVar4 == 0xffffffff) break;
          dVar11 = *(double *)(&DAT_00104f00 + (long)(int)((iVar5 + 7) - uVar4) * 8);
        }
        *(int *)(lVar9 + lVar8 * 4) = iVar6;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x100);
      lVar9 = lVar9 + -0x400;
      iVar5 = iVar5 + 8;
      if (lVar9 == 0x11ca78) break;
      dVar12 = *pdVar10;
      pdVar10 = pdVar10 + 8;
    }
    precalculated = 1;
  }
  pvVar3 = malloc(0x118);
  if (pvVar3 != (void *)0x0) {
    dsd2pcm_reset();
  }
  *(undefined1 **)((long)pvVar3 + 0x108) = &bitreverse;
  *(undefined1 **)((long)pvVar3 + 0x110) = ctables;
  return pvVar3;
}


// 功能：功能未能确认；可见对 Lsp_stability 的调用。
// rea decompile_all
// name: Lsp_get_quant
// address: 0x106d10
// body: available
// range: 0x106d10-0x106e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106e5c to 0x102570 Lsp_stability (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Lsp_get_quant(long param_1,long param_2,short param_3,short param_4,short param_5,long param_6,
                  undefined8 *param_7,long param_8,long param_9)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  short *psVar8;
  short *psVar9;
  undefined8 *puVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  short *psVar14;
  long lVar15;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  short asStack_4 [2];
  
  psVar8 = (short *)(param_1 + (long)(int)param_3 * 0x14);
  psVar9 = psVar8;
  psVar11 = (short *)((long)&uStack_10 + 2);
  psVar12 = (short *)(param_2 + (long)(int)param_5 * 0x14 + 10);
  psVar14 = (short *)(param_2 + (long)(int)param_4 * 0x14);
  do {
    psVar1 = psVar9 + 1;
    sVar3 = psVar9[5];
    sVar4 = *psVar12;
    psVar11[-5] = *psVar9 + *psVar14;
    *psVar11 = sVar3 + sVar4;
    psVar9 = psVar1;
    psVar11 = psVar11 + 1;
    psVar12 = psVar12 + 1;
    psVar14 = psVar14 + 1;
  } while (psVar1 != psVar8 + 5);
  lVar15 = 0;
  iVar13 = 10;
  while( true ) {
    psVar9 = (short *)((long)&local_18 + 2);
    do {
      iVar2 = ((int)psVar9[-1] - (int)*psVar9) + iVar13 >> 1;
      sVar3 = (short)iVar2;
      if (0 < iVar2) {
        psVar9[-1] = psVar9[-1] - sVar3;
        *psVar9 = sVar3 + *psVar9;
      }
      psVar9 = psVar9 + 1;
    } while (asStack_4 != psVar9);
    lVar15 = lVar15 + 1;
    if (lVar15 == 2) break;
    iVar13 = 5;
  }
  lVar15 = 0;
  do {
    lVar6 = 0;
    iVar13 = (int)*(short *)((long)asStack_4 + lVar15 + -0x14) * (int)*(short *)(param_9 + lVar15);
    do {
      lVar5 = lVar6 + lVar15;
      psVar9 = (short *)(param_6 + lVar15 + lVar6);
      lVar6 = lVar6 + 0x14;
      iVar13 = iVar13 + (int)*(short *)((long)param_7 + lVar5) * (int)*psVar9;
    } while (lVar6 != 0x50);
    *(short *)(param_8 + lVar15) = (short)(iVar13 >> 0xf);
    lVar15 = lVar15 + 2;
  } while (lVar15 != 0x14);
  puVar7 = (undefined8 *)((long)param_7 + 0x3c);
  do {
    puVar10 = (undefined8 *)((long)puVar7 + -0x14);
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)((long)puVar7 + -4);
    *puVar7 = *puVar10;
    puVar7[1] = *(undefined8 *)((long)puVar7 + -0xc);
    puVar7 = puVar10;
  } while (param_7 != puVar10);
  *param_7 = local_18;
  param_7[1] = uStack_10;
  *(undefined4 *)(param_7 + 2) = local_8;
  Lsp_stability();
  return;
}


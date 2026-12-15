// 功能：读取 decorr_samples。
// rea decompile_all
// name: read_decorr_samples
// address: 0x102de8
// body: available
// range: 0x102de8-0x102eb3 inclusive
// range: 0x102eb8-0x102fe3 inclusive
// range: 0x102fe8-0x103057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool read_decorr_samples(long param_1,int *param_2)

{
  short *psVar1;
  ulong uVar2;
  undefined4 *puVar3;
  short *psVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  short *psVar10;
  undefined4 *puVar11;
  ulong uVar12;
  
  uVar2 = param_1 + 0xbc;
  psVar10 = *(short **)(param_2 + 2);
  psVar4 = (short *)((long)psVar10 + (long)*param_2);
  if (*(int *)(param_1 + 0xa4) == 0) {
    uVar12 = uVar2;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xa4) - 1;
    puVar9 = (undefined8 *)(param_1 + 0xc4);
    do {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9 = puVar9 + 9;
    } while (puVar9 != (undefined8 *)(uVar2 + (ulong)uVar6 * 0x48 + 0x50));
    uVar12 = uVar2 + ((ulong)uVar6 + 1) * 0x48;
  }
  if ((*(short *)(param_1 + 8) == 0x402) && ((*(uint *)(param_1 + 0x18) >> 3 & 1) != 0)) {
    psVar1 = psVar10 + 1;
    psVar10 = psVar10 + 2;
    if ((*(uint *)(param_1 + 0x18) & 0x40000004) != 0) {
      psVar10 = psVar1;
    }
  }
  if (uVar2 < uVar12 && psVar10 < psVar4) {
    do {
      if (*(short *)(uVar12 - 0x48) < 9) {
        iVar7 = (int)*(short *)(uVar12 - 0x48);
        if (iVar7 < 0) {
          uVar8 = exp2s((int)*psVar10);
          *(undefined4 *)(uVar12 - 0x40) = uVar8;
          uVar8 = exp2s((int)psVar10[1]);
          *(undefined4 *)(uVar12 - 0x20) = uVar8;
          psVar10 = psVar10 + 2;
        }
        else if (iVar7 != 0) {
          puVar5 = (undefined4 *)(uVar12 + (ulong)(iVar7 - 1) * 4 + -0x3c);
          puVar11 = (undefined4 *)(uVar12 - 0x40);
          do {
            while( true ) {
              uVar8 = exp2s((int)*psVar10);
              *puVar11 = uVar8;
              if ((*(uint *)(param_1 + 0x18) & 0x40000004) != 0) break;
              puVar3 = puVar11 + 1;
              psVar1 = psVar10 + 1;
              psVar10 = psVar10 + 2;
              uVar8 = exp2s((int)*psVar1);
              puVar11[8] = uVar8;
              puVar11 = puVar3;
              if (puVar5 == puVar3) goto LAB_00102f20;
            }
            puVar11 = puVar11 + 1;
            psVar10 = psVar10 + 1;
          } while (puVar5 != puVar11);
        }
      }
      else {
        uVar8 = exp2s((int)*psVar10);
        *(undefined4 *)(uVar12 - 0x40) = uVar8;
        uVar8 = exp2s((int)psVar10[1]);
        *(undefined4 *)(uVar12 - 0x3c) = uVar8;
        if ((*(uint *)(param_1 + 0x18) & 0x40000004) == 0) {
          uVar8 = exp2s((int)psVar10[2]);
          *(undefined4 *)(uVar12 - 0x20) = uVar8;
          uVar8 = exp2s((int)psVar10[3]);
          *(undefined4 *)(uVar12 - 0x1c) = uVar8;
          psVar10 = psVar10 + 4;
        }
        else {
          psVar10 = psVar10 + 2;
        }
      }
LAB_00102f20:
      uVar12 = uVar12 - 0x48;
    } while (uVar2 < uVar12 && psVar10 < psVar4);
  }
  return psVar10 == psVar4;
}


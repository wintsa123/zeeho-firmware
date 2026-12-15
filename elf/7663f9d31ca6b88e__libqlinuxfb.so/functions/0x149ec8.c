// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00149ec8
// address: 0x149ec8
// body: available
// range: 0x149ec8-0x149fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00149ec8(char param_1,ulong param_2,long param_3,uint *param_4,uint *param_5)

{
  short *psVar1;
  undefined8 uVar2;
  bool bVar3;
  short *psVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  
  psVar4 = (short *)(param_3 + 2);
  uVar12 = *param_4;
  uVar11 = *param_5;
  psVar1 = psVar4 + (param_2 >> 1 & 0x7fffffff) * 2;
  bVar3 = true;
  do {
    if (psVar4 == psVar1) {
      *param_4 = uVar12;
      *param_5 = uVar11;
      return;
    }
    uVar10 = (uint)*psVar4;
    if (bVar3 || param_1 != '\0') {
      uVar7 = (int)psVar4[-1] - uVar10;
      puVar5 = param_5 + 2;
      bVar3 = false;
      uVar6 = uVar11;
      uVar8 = uVar10;
    }
    else {
      uVar8 = (uint)psVar4[-1];
      uVar7 = uVar10 - uVar8;
      puVar5 = param_4 + 2;
      bVar3 = true;
      uVar6 = uVar12;
    }
    while( true ) {
      if (uVar6 == 0) goto LAB_00149f20;
      if ((int)uVar8 < (int)*puVar5) break;
      if (*puVar5 == uVar8) {
        if ((int)uVar7 < 0) {
          if ((int)puVar5[1] <= (int)uVar7) goto LAB_00149f78;
        }
        else if ((int)uVar7 <= (int)puVar5[1]) goto LAB_00149f78;
        puVar5[1] = uVar7;
        goto LAB_00149f78;
      }
      puVar5 = puVar5 + 0xc;
      uVar6 = uVar6 - 1;
    }
    puVar9 = puVar5 + (ulong)(uVar6 - 1) * 0xc;
    do {
      puVar13 = puVar5 + (ulong)uVar6 * 0xc;
      uVar2 = *(undefined8 *)(puVar9 + 2);
      uVar6 = uVar6 - 1;
      *(undefined8 *)puVar13 = *(undefined8 *)puVar9;
      *(undefined8 *)(puVar13 + 2) = uVar2;
      uVar2 = *(undefined8 *)(puVar9 + 6);
      *(undefined8 *)(puVar13 + 4) = *(undefined8 *)(puVar9 + 4);
      *(undefined8 *)(puVar13 + 6) = uVar2;
      uVar2 = *(undefined8 *)(puVar9 + 10);
      *(undefined8 *)(puVar13 + 8) = *(undefined8 *)(puVar9 + 8);
      *(undefined8 *)(puVar13 + 10) = uVar2;
      puVar9 = puVar9 + -0xc;
    } while (uVar6 != 0);
LAB_00149f20:
    *puVar5 = uVar8;
    puVar5[1] = uVar7;
    if (bVar3) {
      uVar12 = uVar12 + 1;
    }
    else {
      uVar11 = uVar11 + 1;
    }
LAB_00149f78:
    psVar4 = psVar4 + 2;
    bVar3 = false;
  } while( true );
}


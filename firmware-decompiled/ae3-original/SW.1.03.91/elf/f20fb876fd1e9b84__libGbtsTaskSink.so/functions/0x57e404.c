// 功能：功能未能确认；可见对 CsrCmnListSearch 的调用。
// rea decompile_all
// name: FUN_0057e404
// address: 0x57e404
// body: available
// range: 0x57e404-0x57e61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057e404(long param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  ushort *puVar5;
  long *plVar6;
  ushort uVar7;
  ushort uVar8;
  
  plVar6 = *(long **)(param_1 + 0x70);
  param_2[4] = 6;
  param_2[3] = 0x28;
  param_2[0xb] = 0xc80;
  *param_2 = 0x60;
  param_2[1] = 0x30;
  param_2[2] = 0x18;
  param_2[9] = 499;
  param_2[5] = 0x800;
  param_2[10] = 10;
  param_2[7] = 0x50;
  param_2[8] = 0x800;
  if (plVar6 != (long *)0x0) {
    bVar3 = false;
LAB_0057e494:
    do {
      if (((short)plVar6[2] == 3) &&
         (lVar4 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,(long)plVar6 + 0x2c),
         lVar4 != 0)) {
        puVar5 = *(ushort **)(lVar4 + 0x80);
        if (puVar5 == (ushort *)0x0) {
          if (bVar3) {
            uVar8 = *param_2;
            uVar7 = param_2[1];
            if (0x60 < uVar8) {
              uVar8 = 0x60;
            }
            if (uVar7 < 0x30) {
              uVar7 = 0x30;
            }
            param_2[1] = uVar7;
            *param_2 = uVar8;
            if (0x28 < param_2[3]) {
              param_2[4] = 6;
              param_2[3] = 0x28;
              param_2[5] = 0x800;
              param_2[2] = 0x18;
              param_2[9] = 499;
              param_2[10] = 10;
              param_2[0xb] = 0xc80;
            }
          }
        }
        else {
          if (!bVar3) {
            uVar8 = *puVar5;
            bVar3 = true;
            param_2[1] = puVar5[1];
            *param_2 = uVar8;
            uVar8 = puVar5[3];
            param_2[2] = puVar5[2];
            param_2[3] = uVar8;
            uVar8 = puVar5[4];
            param_2[9] = puVar5[9];
            param_2[4] = uVar8;
            uVar8 = puVar5[10];
            uVar7 = puVar5[5];
            plVar6 = (long *)*plVar6;
            param_2[0xb] = puVar5[0xb];
            param_2[5] = uVar7;
            param_2[10] = uVar8;
            if (plVar6 == (long *)0x0) break;
            goto LAB_0057e494;
          }
          uVar8 = *puVar5;
          if (*param_2 < *puVar5) {
            uVar8 = *param_2;
          }
          uVar7 = puVar5[1];
          *param_2 = uVar8;
          uVar8 = puVar5[3];
          if (uVar7 < param_2[1]) {
            uVar7 = param_2[1];
          }
          param_2[1] = uVar7;
          if (uVar8 < param_2[3]) {
            bVar3 = true;
            uVar7 = puVar5[2];
            param_2[4] = puVar5[4];
            uVar1 = puVar5[5];
            param_2[3] = uVar8;
            uVar8 = puVar5[9];
            param_2[5] = uVar1;
            uVar1 = puVar5[10];
            uVar2 = puVar5[0xb];
            param_2[2] = uVar7;
            param_2[9] = uVar8;
            param_2[10] = uVar1;
            param_2[0xb] = uVar2;
            goto LAB_0057e48c;
          }
        }
        bVar3 = true;
      }
LAB_0057e48c:
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    if (*param_2 < param_2[1]) {
      param_2[1] = *param_2;
    }
  }
  return;
}


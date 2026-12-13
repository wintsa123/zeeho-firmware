// 功能：功能未能确认；函数体调用了 FUN_004a5960、FUN_004a593c。
// rea decompile_all
// name: FUN_004ab18c
// address: 0x4ab18c
// body: available
// range: 0x4ab18c-0x4ab313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004ab18c(uint param_1)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  
  puVar4 = DAT_00526e98;
  puVar9 = DAT_00526e98;
  uVar7 = DAT_005292c4;
  do {
    uVar7 = uVar7 - 1;
    if ((int)uVar7 < 0) {
      uVar2 = (ulong)DAT_005292c4;
      lVar10 = uVar2 * 0x30;
      DAT_00526e98 = (undefined8 *)FUN_004a5960(DAT_00526e98,lVar10 + 0xc0);
      lVar1 = (long)DAT_00526e98 - (long)puVar4;
      if (lVar1 != 0) {
        plVar8 = DAT_00526e98 + uVar2 * 6 + -4;
        while (lVar10 != 0) {
          lVar10 = lVar10 + -0x30;
          if (*plVar8 == (long)puVar4 + lVar10) {
            *plVar8 = *plVar8 + lVar1;
          }
          if (plVar8[3] != 0) {
            plVar8[3] = plVar8[3] + lVar1;
          }
          plVar8 = plVar8 + -6;
        }
        if (DAT_00526e48 != (undefined8 *)0x0) {
          DAT_00526e48 = (undefined8 *)((long)DAT_00526e48 + lVar1);
        }
      }
      puVar9 = DAT_00526e98 + uVar2 * 6;
      DAT_005292c4 = DAT_005292c4 + 4;
      puVar4 = puVar9 + 0x12;
      do {
        puVar5 = puVar4 + -6;
        *(byte *)((long)puVar4 + 0x21) = *(byte *)((long)puVar4 + 0x21) & 0xf7;
        puVar4 = puVar5;
      } while (puVar5 != puVar9 + -6);
LAB_004ab2a8:
      iVar3 = DAT_005292e4;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      if (iVar3 != 0) {
        *(byte *)((long)puVar9 + 0x21) = *(byte *)((long)puVar9 + 0x21) | 2;
      }
      puVar9[2] = puVar9;
      puVar4 = puVar9;
      puVar9[5] = DAT_00526e48;
      DAT_00526e48 = puVar4;
      *(byte *)((long)puVar9 + 0x21) = *(byte *)((long)puVar9 + 0x21) | 8;
      if (1 < (int)param_1) {
        uVar6 = FUN_004a593c(-(ulong)(param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)param_1 << 4);
        puVar9[2] = uVar6;
      }
      return puVar9;
    }
    if ((*(byte *)((long)puVar9 + 0x21) >> 3 & 1) == 0) goto LAB_004ab2a8;
    if (((*(ushort *)(puVar9 + 4) & 0x4ff) == 0x402) && (DAT_005292e4 == 0)) {
      FUN_004a8a78(puVar9);
      goto LAB_004ab2a8;
    }
    puVar9 = puVar9 + 6;
  } while( true );
}


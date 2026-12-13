// 功能：功能未能确认；函数体调用了 FUN_00408b70、FUN_00408b4c。
// rea decompile_all
// name: FUN_00435d50
// address: 0x435d50
// body: available
// range: 0x435d50-0x435ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00435d50(uint param_1)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar4 = DAT_004bdee0;
  puVar8 = DAT_004bdee0;
  uVar6 = DAT_004bdfec;
  do {
    uVar6 = uVar6 - 1;
    if ((int)uVar6 < 0) {
      uVar2 = (ulong)DAT_004bdfec;
      lVar9 = uVar2 * 0x30;
      DAT_004bdee0 = (undefined8 *)FUN_00408b70(DAT_004bdee0,lVar9 + 0xc0);
      lVar1 = (long)DAT_004bdee0 - (long)puVar4;
      if (lVar1 != 0) {
        plVar7 = DAT_004bdee0 + uVar2 * 6 + -4;
        while (lVar9 != 0) {
          lVar9 = lVar9 + -0x30;
          if (*plVar7 == (long)puVar4 + lVar9) {
            *plVar7 = *plVar7 + lVar1;
          }
          if (plVar7[3] != 0) {
            plVar7[3] = plVar7[3] + lVar1;
          }
          plVar7 = plVar7 + -6;
        }
        if (DAT_004bde80 != (undefined8 *)0x0) {
          DAT_004bde80 = (undefined8 *)((long)DAT_004bde80 + lVar1);
        }
      }
      puVar8 = DAT_004bdee0 + uVar2 * 6;
      DAT_004bdfec = DAT_004bdfec + 4;
      *(byte *)((long)puVar8 + 0xb1) = *(byte *)((long)puVar8 + 0xb1) & 0xf7;
      *(byte *)((long)puVar8 + 0x81) = *(byte *)((long)puVar8 + 0x81) & 0xf7;
      *(byte *)((long)puVar8 + 0x51) = *(byte *)((long)puVar8 + 0x51) & 0xf7;
      *(byte *)((long)puVar8 + 0x21) = *(byte *)((long)puVar8 + 0x21) & 0xf7;
LAB_00435e14:
      iVar3 = DAT_004bdfc4;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      if (iVar3 != 0) {
        *(byte *)((long)puVar8 + 0x21) = *(byte *)((long)puVar8 + 0x21) | 2;
      }
      puVar8[2] = puVar8;
      puVar4 = puVar8;
      puVar8[5] = DAT_004bde80;
      DAT_004bde80 = puVar4;
      *(byte *)((long)puVar8 + 0x21) = *(byte *)((long)puVar8 + 0x21) | 8;
      if (1 < (int)param_1) {
        uVar5 = FUN_00408b4c(-(ulong)(param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)param_1 << 4);
        puVar8[2] = uVar5;
      }
      return puVar8;
    }
    if ((*(byte *)((long)puVar8 + 0x21) >> 3 & 1) == 0) goto LAB_00435e14;
    if (((*(ushort *)(puVar8 + 4) & 0x4ff) == 0x402) && (DAT_004bdfc4 == 0)) {
      FUN_00433618(puVar8);
      goto LAB_00435e14;
    }
    puVar8 = puVar8 + 6;
  } while( true );
}


// 功能：功能未能确认；函数体调用了 FUN_00438368、FUN_0043b060。
// rea decompile_all
// name: FUN_0043ba30
// address: 0x43ba30
// body: available
// range: 0x43ba30-0x43bb6b inclusive
// range: 0x43bb70-0x43bbf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043ba4c) */
/* WARNING: Removing unreachable block (ram,0x0043ba68) */

undefined8 FUN_0043ba30(long param_1)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ulong uVar11;
  undefined1 auStack_b0 [128];
  
  if (*(long *)(param_1 + 0x28) != 0) {
    return 0;
  }
  plVar3 = (long *)FUN_00438368(1,0x20);
  if (plVar3 == (long *)0x0) {
LAB_0043bb80:
    *(undefined ***)(param_1 + 0x28) = &PTR_DAT_004f38e8;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x34);
    pbVar10 = *(byte **)(param_1 + 0xb0);
    uVar11 = 0;
    lVar6 = 3;
    if (iVar1 != 0) {
      lVar6 = 0xb;
    }
    pbVar4 = pbVar10;
    while (bVar2 = *pbVar4, bVar2 != 0) {
      pbVar4 = pbVar4 + 1;
      if (bVar2 == 0x2f) {
        uVar11 = uVar11 + 1;
      }
    }
    bVar2 = *pbVar10;
    lVar6 = -((ulong)(pbVar4 + (lVar6 - (long)pbVar10) + 0x1e) & 0xfffffffffffffff0);
    puVar9 = auStack_b0 + lVar6 + 0x80;
    if (bVar2 != 0) {
      puVar8 = auStack_b0 + lVar6 + 0x80;
      do {
        puVar9 = puVar8 + 1;
        *puVar8 = (char)*(undefined4 *)(&LAB_004f9228 + (ulong)bVar2 * 4);
        pbVar10 = pbVar10 + 1;
        bVar2 = *pbVar10;
        puVar8 = puVar9;
      } while (bVar2 != 0);
    }
    if (uVar11 < 2) {
      *puVar9 = 0x2f;
      if (uVar11 == 0) {
        puVar9[1] = 0x2f;
        puVar9 = puVar9 + 2;
        if (iVar1 != 0) {
          if (iVar1 == 0) {
            pcVar7 = "";
          }
          else {
            pcVar7 = "TRANSLIT";
          }
          puVar9 = (undefined1 *)FUN_0043b060(puVar9,pcVar7);
        }
      }
      else {
        puVar9 = puVar9 + 1;
      }
    }
    *puVar9 = 0;
    lVar5 = FUN_0043b9c0("INTERNAL",auStack_b0 + lVar6 + 0x80,plVar3 + 1);
    *plVar3 = lVar5;
    if (lVar5 == 0) {
      if (plVar3[2] == 0) goto LAB_0043bb78;
    }
    else {
      lVar6 = FUN_0043b9c0(auStack_b0 + lVar6 + 0x80,"INTERNAL",plVar3 + 3);
      plVar3[2] = lVar6;
      if (lVar6 == 0) {
        if (*plVar3 != 0) {
          FUN_00471748(*plVar3,plVar3[1]);
        }
LAB_0043bb78:
        FUN_00437fd0(plVar3);
        goto LAB_0043bb80;
      }
    }
    *(code **)(param_1 + 0x20) = FUN_0043b978;
    *(long **)(param_1 + 0x28) = plVar3;
  }
  return 0;
}


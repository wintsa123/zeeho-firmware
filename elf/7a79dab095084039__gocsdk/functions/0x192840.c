// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00192840
// address: 0x192840
// body: available
// range: 0x192840-0x192953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00192840(long *param_1,long param_2,undefined8 *param_3,long param_4)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  
  plVar12 = *(long **)(*param_1 + param_2 * 8);
  if (plVar12 != (long *)0x0) {
    plVar9 = (long *)*plVar12;
    while( true ) {
      plVar11 = plVar9;
      if (param_4 == plVar11[0xb]) {
        puVar6 = (undefined8 *)*param_3;
        puVar8 = (undefined8 *)plVar11[1];
        bVar3 = puVar6 == (undefined8 *)0x0;
        bVar4 = puVar8 == (undefined8 *)0x0;
        bVar2 = bVar3 && bVar4;
        if ((!bVar3 || !bVar4) && (!bVar3 && !bVar4)) {
          lVar7 = puVar6[1] - (long)*puVar6 >> 3;
          if (lVar7 == puVar8[1] - (long)*puVar8 >> 3) {
            iVar5 = memcmp((void *)*puVar6,(void *)*puVar8,lVar7 << 3);
            bVar2 = iVar5 == 0;
          }
          else {
            bVar2 = bVar3 || bVar4;
          }
        }
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        return plVar12;
      }
      plVar9 = (long *)*plVar11;
      if (plVar9 == (long *)0x0) {
        bVar2 = true;
      }
      else {
        uVar10 = param_1[1];
        uVar1 = 0;
        if (uVar10 != 0) {
          uVar1 = (ulong)plVar9[0xb] / uVar10;
        }
        bVar2 = false;
        if (param_2 != plVar9[0xb] - uVar1 * uVar10) {
          bVar2 = true;
        }
      }
      if (bVar2) break;
      plVar12 = plVar11;
    }
  }
  return (long *)0x0;
}


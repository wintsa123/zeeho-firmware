// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_0025e938
// address: 0x25e938
// body: available
// range: 0x25e938-0x25ea37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025e938(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  Data *pDVar5;
  undefined8 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  
  puVar9 = (uint *)*param_1;
  iVar1 = puVar9[3] - puVar9[2];
  if (0 < iVar1) {
    puVar8 = puVar9 + (long)(int)puVar9[2] * 2 + 2;
    do {
      puVar8 = puVar8 + 2;
      if (puVar8 == puVar9 + (long)(int)puVar9[3] * 2 + 4) {
        return 0;
      }
    } while (*(long *)puVar8 != *param_2);
    lVar3 = FUN_00229d14();
    iVar7 = (int)((long)puVar8 - lVar3 >> 3);
    if (iVar7 != -1) {
      if ((-1 < iVar7) && (iVar7 < iVar1)) {
        if (1 < *puVar9) {
          uVar4 = FUN_00229d14(param_1);
          pDVar5 = (Data *)QListData::detach((int)param_1);
          uVar6 = FUN_00229d14(param_1);
          FUN_0025e4ec(uVar6,*param_1 + 0x10 + (long)*(int *)(*param_1 + 0xc) * 8,uVar4);
          cVar2 = FUN_00217750(pDVar5);
          if (cVar2 == '\0') {
            QListData::dispose(pDVar5);
          }
        }
        QListData::remove((int)param_1);
      }
      return 1;
    }
  }
  return 0;
}


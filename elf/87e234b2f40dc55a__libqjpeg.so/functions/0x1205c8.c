// 功能：功能未能确认；可见将 0x77 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001205c8
// address: 0x1205c8
// body: available
// range: 0x1205c8-0x1206c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001205c8(long *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  plVar5 = (long *)param_1[5];
  pbVar3 = (byte *)*plVar5;
  lVar6 = plVar5[1];
  do {
    if (lVar6 == 0) {
      iVar2 = (*(code *)plVar5[3])(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar3 = (byte *)*plVar5;
      lVar6 = plVar5[1];
    }
    lVar6 = lVar6 + -1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    if (bVar1 == 0xff) {
      do {
        if (lVar6 == 0) {
          iVar2 = (*(code *)plVar5[3])(param_1);
          if (iVar2 == 0) {
            return 0;
          }
          pbVar3 = (byte *)*plVar5;
          lVar6 = plVar5[1];
        }
        lVar6 = lVar6 + -1;
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 == 0xff);
      lVar4 = param_1[0x4c];
      iVar2 = *(int *)(lVar4 + 0x24);
      if (bVar1 != 0) {
        if (iVar2 != 0) {
          lVar4 = *param_1;
          *(undefined4 *)(lVar4 + 0x28) = 0x77;
          *(int *)(lVar4 + 0x2c) = iVar2;
          *(uint *)(lVar4 + 0x30) = (uint)bVar1;
          (**(code **)(lVar4 + 8))(param_1,0xffffffff);
          *(undefined4 *)(param_1[0x4c] + 0x24) = 0;
        }
        *(uint *)((long)param_1 + 0x234) = (uint)bVar1;
        *plVar5 = (long)pbVar3;
        plVar5[1] = lVar6;
        return 1;
      }
      iVar2 = iVar2 + 2;
    }
    else {
      lVar4 = param_1[0x4c];
      iVar2 = *(int *)(lVar4 + 0x24) + 1;
    }
    *(int *)(lVar4 + 0x24) = iVar2;
    *plVar5 = (long)pbVar3;
    plVar5[1] = lVar6;
  } while( true );
}


// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_0011af5c
// address: 0x11af5c
// body: available
// range: 0x11af5c-0x11b087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011af5c(long param_1)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  code *pcVar5;
  short *psVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_1 + 0x248);
  if (*(long *)(lVar11 + 0x20) == 0) goto LAB_0011afec;
  if (((*(int *)(param_1 + 0x68) == 0) || (*(int *)(param_1 + 0x13c) == 0)) ||
     (*(long *)(param_1 + 0xc0) == 0)) {
LAB_0011b07c:
    pcVar5 = FUN_0011ad7c;
  }
  else {
    if (*(long *)(lVar11 + 0xe0) == 0) {
      uVar4 = (*(code *)**(undefined8 **)(param_1 + 8))
                        (param_1,1,(long)*(int *)(param_1 + 0x38) * 0x18);
      *(undefined8 *)(lVar11 + 0xe0) = uVar4;
    }
    lVar10 = *(long *)(param_1 + 0x130);
    lVar9 = *(long *)(lVar11 + 0xe0);
    bVar3 = false;
    for (lVar8 = 0; (int)lVar8 < *(int *)(param_1 + 0x38); lVar8 = lVar8 + 1) {
      psVar6 = *(short **)(lVar10 + lVar8 * 0x60 + 0x50);
      if (((((psVar6 == (short *)0x0) || (*psVar6 == 0)) ||
           ((psVar6[1] == 0 || ((psVar6[8] == 0 || (psVar6[0x10] == 0)))))) || (psVar6[9] == 0)) ||
         ((psVar6[2] == 0 ||
          (lVar2 = *(long *)(param_1 + 0xc0) + lVar8 * 0x100,
          *(int *)(*(long *)(param_1 + 0xc0) + lVar8 * 0x100) < 0)))) goto LAB_0011b07c;
      lVar7 = 4;
      do {
        *(undefined4 *)(lVar9 + lVar7) = *(undefined4 *)(lVar2 + lVar7);
        piVar1 = (int *)(lVar2 + lVar7);
        lVar7 = lVar7 + 4;
        if (*piVar1 != 0) {
          bVar3 = true;
        }
      } while (lVar7 != 0x18);
      lVar9 = lVar9 + 0x18;
    }
    if (!bVar3) goto LAB_0011b07c;
    pcVar5 = FUN_0011b2d4;
  }
  *(code **)(lVar11 + 0x18) = pcVar5;
LAB_0011afec:
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}


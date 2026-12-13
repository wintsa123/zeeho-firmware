// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x448 处的操作。
// rea decompile_all
// name: Msbc_PLC_good_frame
// address: 0x59e694
// body: available
// range: 0x59e694-0x59e78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Msbc_PLC_good_frame(long param_1,long param_2,long param_3)

{
  undefined2 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  
  lVar6 = 0;
  if (*(int *)(param_1 + 0x448) < 1) {
    lVar6 = 0;
  }
  else {
    do {
      *(undefined2 *)(param_3 + lVar6) = *(undefined2 *)(param_1 + lVar6 + 0x2ee);
      lVar6 = lVar6 + 2;
    } while (lVar6 != 0x48);
    lVar6 = 0;
    pfVar7 = (float *)&DAT_0070c974;
    do {
      lVar4 = param_2 + lVar6;
      lVar2 = param_1 + lVar6;
      lVar8 = lVar6 * 2;
      lVar3 = param_3 + lVar6;
      lVar6 = lVar6 + 2;
      *(short *)(lVar3 + 0x48) =
           (short)(int)((float)(int)*(short *)(lVar4 + 0x48) * *pfVar7 +
                       *(float *)((long)&rcos + lVar8) * (float)(int)*(short *)(lVar2 + 0x336));
      pfVar7 = pfVar7 + -1;
    } while (lVar6 != 0x20);
    lVar6 = 0x34;
  }
  lVar4 = 0;
  do {
    *(undefined2 *)(param_3 + lVar6 * 2 + lVar4 * 2) =
         *(undefined2 *)(param_2 + lVar6 * 2 + lVar4 * 2);
    lVar4 = lVar4 + 1;
  } while (lVar4 != (ulong)(0x77 - (int)lVar6) + 1);
  lVar6 = 0;
  do {
    lVar4 = param_1 + lVar6;
    puVar5 = (undefined2 *)(param_3 + lVar6);
    lVar6 = lVar6 + 2;
    *(undefined2 *)(lVar4 + 0x2ee) = *puVar5;
  } while (lVar6 != 0xf0);
  puVar5 = (undefined2 *)(param_1 + 0xf0);
  do {
    puVar1 = puVar5 + 1;
    puVar5[-0x78] = *puVar5;
    puVar5 = puVar1;
  } while (puVar1 != (undefined2 *)(param_1 + 0x3de));
  *(undefined4 *)(param_1 + 0x448) = 0;
  return;
}


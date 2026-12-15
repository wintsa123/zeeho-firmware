// 功能：功能未能确认；可见对 QJsonValue::toDouble 的调用。
// rea decompile_all
// name: FUN_002ef4cc
// address: 0x2ef4cc
// body: available
// range: 0x2ef4cc-0x2ef623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_002ef4cc(double *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  double dVar5;
  
  uVar2 = (uint)*(float *)(param_1 + 1) & 0x3fffffff;
  if (uVar2 == 0x21) {
    return (double)(long)*(short *)param_1;
  }
  if (uVar2 < 0x22) {
    if (uVar2 == 4) {
LAB_002ef50c:
      return *param_1;
    }
    if (uVar2 < 5) {
      if (uVar2 == 2) {
        return (double)(long)(int)*(float *)param_1;
      }
    }
    else {
      if (uVar2 == 6) {
        dVar5 = *param_1;
        if (0.0 <= dVar5) {
          dVar5 = dVar5 + 0.5;
LAB_002ef5d8:
          return (double)(long)dVar5;
        }
        lVar3 = (long)(dVar5 - 1.0);
        lVar1 = (long)((dVar5 - (double)lVar3) + 0.5);
        goto LAB_002ef5bc;
      }
      if (uVar2 == 0x20) goto LAB_002ef50c;
    }
  }
  else {
    if (uVar2 == 0x28) {
      return (double)(long)(char)*(byte *)param_1;
    }
    if (uVar2 < 0x29) {
      if (uVar2 == 0x22) {
        return (double)(ulong)*(byte *)param_1;
      }
      if (uVar2 == 0x26) {
        fVar4 = *(float *)param_1;
        if (0.0 <= fVar4) {
          return (double)(long)(fVar4 + 0.5);
        }
        lVar3 = (long)(fVar4 - 1.0);
        lVar1 = (long)((fVar4 - (float)lVar3) + 0.5);
LAB_002ef5bc:
        return (double)(lVar1 + lVar3);
      }
    }
    else {
      if (uVar2 == 0x2d) {
        dVar5 = (double)QJsonValue::toDouble(*(QJsonValue **)*param_1,0.0);
        return (double)(long)dVar5;
      }
      if (uVar2 == 0x35) {
        param_1 = *(double **)*param_1;
        if (*(float *)(param_1 + 2) == 0.0) goto LAB_002ef50c;
        if (*(float *)(param_1 + 2) == 7.20267e-43) {
          dVar5 = *param_1;
          goto LAB_002ef5d8;
        }
      }
    }
  }
  return 0.0;
}


// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001678b8
// address: 0x1678b8
// body: available
// range: 0x1678b8-0x167a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001678b8(long param_1,uint param_2,ulong param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  int extraout_w8;
  int extraout_w9;
  
  uVar6 = *(uint *)(param_1 + 0x141c);
  if ((uVar6 >> 2 & 1) == 0) {
    return param_3;
  }
  bVar1 = (long)param_3 < 0;
  if (bVar1) {
    param_3 = -param_3;
  }
  lVar5 = *(long *)(param_1 + 0x1420);
  uVar2 = uVar6;
  if (param_2 == 1) {
    uVar2 = uVar6 >> 1;
  }
  if ((uVar2 & 1) == 0) {
    lVar5 = lVar5 + (ulong)param_2 * 0x38a8;
    if ((*(int *)(lVar5 + 0x60) == 0) ||
       (uVar4 = *(ulong *)(lVar5 + 0x70), 0x4e < (param_3 - uVar4) + 0x27)) {
      if ((long)param_3 < 0x36) {
        param_3 = param_3 + ((long)(0x36 - param_3) >> 1);
      }
      else if (((long)param_3 < 0xc0) && (uVar4 = param_3 & 0x3f, 9 < uVar4)) {
        if (uVar4 < 0x16) {
          param_3 = (param_3 & 0xffffffffffffffc0) + 10;
        }
        else if (uVar4 - 0x2a < 0xc) {
          param_3 = (param_3 & 0xffffffffffffffc0) + 0x36;
        }
      }
    }
    else {
      if ((long)uVar4 < 0x30) {
        uVar4 = 0x30;
      }
      param_3 = uVar4;
    }
    if (!bVar1) {
      return param_3;
    }
    return -param_3;
  }
  lVar3 = (ulong)param_2 * 0x38a8;
  lVar5 = FUN_00165248(lVar5 + lVar3 + 0x68,*(undefined4 *)(lVar5 + lVar3 + 0x60));
  if (extraout_w8 == 1) {
    uVar4 = lVar5 + 0x10;
  }
  else {
    if ((uVar6 >> 3 & 1) == 0) {
      if (lVar5 < 0x30) {
        uVar4 = lVar5 + 0x40 >> 1;
      }
      else {
        uVar4 = lVar5 + 0x20;
        if (lVar5 < 0x80) {
          uVar4 = lVar5 + 0x16;
        }
        uVar4 = uVar4 & 0xffffffffffffffc0;
      }
      goto LAB_00167924;
    }
    uVar4 = lVar5 + 0x20;
  }
  uVar4 = uVar4 & 0xffffffffffffffc0;
  if (lVar5 < 0x40) {
    uVar4 = 0x40;
  }
LAB_00167924:
  if (extraout_w9 != 0) {
    uVar4 = -uVar4;
  }
  return uVar4;
}


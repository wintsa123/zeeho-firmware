// 功能：功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: timegm64
// address: 0x1b76d0
// body: available
// range: 0x1b76d0-0x1b7937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long timegm64(int *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = (ulong)param_1[5];
  if ((long)uVar6 < 0x65) {
    lVar4 = 0;
    if ((long)uVar6 < -300) {
      lVar5 = (long)(uVar6 - 100) / 400;
      lVar4 = lVar5 * 0x23ab1;
      uVar6 = uVar6 - (long)((int)lVar5 * 400);
    }
  }
  else {
    uVar3 = (uVar6 - 100) / 400;
    lVar4 = uVar3 * 0x23ab1;
    uVar6 = uVar6 - (long)((int)uVar3 * 400);
  }
  uVar3 = uVar6 + 0x76c;
  if ((long)uVar6 < 0x47) {
    uVar1 = 0;
    if (uVar6 == 0x46) goto LAB_001b77d0;
    uVar2 = 0x45;
    do {
      lVar5 = uVar2 + 0x76c;
      lVar7 = 0x16e;
      if (lVar5 != (lVar5 / 400) * 400) {
        lVar7 = 0x16d;
        if ((uVar2 & 3) == 0) {
          lVar7 = (ulong)(lVar5 != (lVar5 / 100) * 100) + 0x16d;
        }
      }
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 - lVar7;
    } while ((long)uVar6 <= (long)uVar2);
  }
  else {
    uVar2 = 0x7b2;
    do {
      lVar5 = 0x16e;
      if ((uVar2 != (uVar2 / 400) * 400) && (lVar5 = 0x16d, (uVar2 & 3) == 0)) {
        lVar5 = (ulong)(uVar2 != (uVar2 / 100) * 100) + 0x16d;
      }
      uVar2 = uVar2 + 1;
      lVar4 = lVar4 + lVar5;
    } while (uVar3 != uVar2);
  }
  uVar1 = 1;
  if (uVar3 != ((long)uVar3 / 400) * 400) {
    if ((uVar6 & 3) == 0) {
      uVar1 = (uint)(uVar3 != ((long)uVar3 / 100) * 100);
    }
    else {
      uVar1 = 0;
    }
  }
LAB_001b77d0:
  return (long)*param_1 +
         (long)(param_1[2] * 0xe10) +
         (*(short *)(&DAT_002ea000 + ((long)param_1[4] + (long)(int)uVar1 * 0xc) * 2) + lVar4 +
         (long)(param_1[3] + -1)) * 0x15180 + (long)(param_1[1] * 0x3c);
}


// 功能：功能未能确认；检查 bVar2 与掩码 0x7f 按位与的结果是否为零。
// rea decompile_all
// name: nettle_asn1_der_iterator_next
// address: 0x10fab4
// body: available
// range: 0x10fab4-0x10fbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_asn1_der_iterator_next(long *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  lVar6 = *param_1;
  lVar4 = param_1[2];
  if (lVar6 == lVar4) {
    return 3;
  }
  lVar8 = lVar4 + 1;
  param_1[2] = lVar8;
  lVar5 = param_1[1];
  if (lVar6 != lVar8) {
    bVar1 = *(byte *)(lVar5 + lVar4);
    if ((bVar1 & 0x1f) != 0x1f) {
      lVar4 = lVar4 + 2;
      param_1[2] = lVar4;
      bVar2 = *(byte *)(lVar5 + lVar8);
      param_1[4] = (ulong)bVar2;
      if ((char)bVar2 < '\0') {
        uVar3 = bVar2 & 0x7f;
        if ((bVar2 & 0x7f) == 0) {
          return 0;
        }
        if ((ulong)(lVar6 - lVar4) < (ulong)uVar3) {
          return 0;
        }
        if (8 < uVar3) {
          return 0;
        }
        param_1[2] = lVar4 + (ulong)uVar3;
        uVar7 = (ulong)*(byte *)(lVar5 + lVar4);
        param_1[4] = uVar7;
        if (uVar7 == 0) {
          return 0;
        }
        if (uVar3 == 1) {
          if (uVar7 < 0x80) {
            return 0;
          }
        }
        else {
          lVar8 = 0;
          while( true ) {
            lVar8 = lVar8 + 1;
            if (uVar3 <= (uint)lVar8) break;
            param_1[4] = (ulong)*(byte *)(lVar5 + lVar4 + lVar8) | param_1[4] << 8;
          }
        }
      }
      lVar4 = param_1[2];
      if ((ulong)param_1[4] <= (ulong)(lVar6 - lVar4)) {
        param_1[2] = lVar4 + param_1[4];
        param_1[5] = lVar5 + lVar4;
        uVar3 = (bVar1 & 0xc0) << 7 | bVar1 & 0x1f;
        if ((bVar1 >> 5 & 1) == 0) {
          *(uint *)(param_1 + 3) = uVar3;
          return 1;
        }
        *(uint *)(param_1 + 3) = uVar3 | 0x1000;
        return 2;
      }
    }
  }
  return 0;
}


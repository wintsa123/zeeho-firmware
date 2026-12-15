// 功能：功能未能确认；检查 bVar3 与掩码 0x7f 按位与的结果是否为零。
// rea decompile_all
// name: asn1_get_length_der
// address: 0x105ac0
// body: available
// range: 0x105ac0-0x105b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong asn1_get_length_der(byte *param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  *param_3 = 0;
  if (param_2 < 1) {
    uVar5 = 0;
  }
  else {
    bVar3 = *param_1;
    if ((char)bVar3 < '\0') {
      if ((bVar3 & 0x7f) == 0) {
        *param_3 = 1;
        return 0xffffffffffffffff;
      }
      lVar6 = 1;
      uVar5 = 0;
      do {
        uVar4 = (uint)lVar6;
        if ((int)(bVar3 & 0x7f) < (int)uVar4 || param_2 <= (int)uVar4) {
          *param_3 = uVar4;
          goto LAB_00105ae0;
        }
        if ((uint)uVar5 >> 0x18 != 0) break;
        uVar2 = (uint)uVar5 * 0x100;
        pbVar1 = param_1 + lVar6;
        lVar6 = lVar6 + 1;
        uVar4 = uVar2 + *pbVar1;
        uVar5 = (ulong)uVar4;
      } while (uVar2 <= uVar4);
    }
    else {
      *param_3 = 1;
      uVar5 = (ulong)*param_1;
LAB_00105ae0:
      uVar4 = (uint)uVar5;
      if (uVar4 < 0x7fffffff) {
        uVar2 = *param_3;
        if (-1 < (int)((uVar4 + uVar2 ^ uVar2) & (uVar4 ^ uVar2 ^ 0xffffffff))) {
          if (param_2 < (int)(uVar4 + uVar2)) {
            uVar5 = 0xfffffffffffffffc;
          }
          return uVar5;
        }
      }
    }
    uVar5 = 0xfffffffffffffffe;
  }
  return uVar5;
}


// 功能：功能未能确认；可见对 rtnl_tc_get_mtu、rtnl_tc_get_linktype 的调用。
// rea decompile_all
// name: rtnl_tc_build_rate_table
// address: 0x1473a8
// body: available
// range: 0x1473a8-0x1474bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_tc_build_rate_table(undefined8 param_1,byte *param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  
  uVar6 = rtnl_tc_get_mtu();
  iVar7 = rtnl_tc_get_linktype(param_1);
  bVar1 = *param_2;
  uVar9 = (uint)bVar1;
  uVar5 = rtnl_tc_get_mpu(param_1);
  *(undefined2 *)(param_2 + 6) = uVar5;
  uVar5 = rtnl_tc_get_overhead(param_1);
  *(undefined2 *)(param_2 + 2) = uVar5;
  if (uVar6 == 0) {
    uVar6 = 0x7ff;
  }
  if (bVar1 == 0xff) {
    for (uVar9 = 0; 0xff < uVar6 >> (ulong)(uVar9 & 0x1f); uVar9 = uVar9 + 1 & 0xff) {
    }
  }
  lVar10 = 0;
  uVar2 = 1 << (ulong)(uVar9 & 0x1f);
  uVar6 = uVar2;
  do {
    uVar3 = (uint)*(ushort *)(param_2 + 6);
    if (*(ushort *)(param_2 + 6) < uVar6) {
      uVar3 = uVar6;
    }
    if (iVar7 == 0x13) {
      uVar4 = uVar3 / 0x30;
      if (uVar3 % 0x30 != 0) {
        uVar4 = uVar4 + 1;
      }
      uVar3 = uVar4 * 0x35;
    }
    uVar6 = uVar6 + uVar2;
    rtnl_tc_calc_txtime(uVar3,*(undefined4 *)(param_2 + 8));
    uVar8 = nl_us2ticks();
    *(undefined4 *)(param_3 + lVar10 * 4) = uVar8;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x100);
  *param_2 = (byte)uVar9;
  param_2[4] = 0xff;
  param_2[5] = 0xff;
  return 0;
}


// 功能：功能未能确认；函数体调用了 FUN_00427ff0。
// rea decompile_all
// name: FUN_0045d0cc
// address: 0x45d0cc
// body: available
// range: 0x45d0cc-0x45d283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045d0cc(long param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_00427ff0(2,"WMM: TS Info: UP=%d PSB=%d Direction=%d TID=%d",*(byte *)(param_1 + 9) >> 3 & 7,
               *(byte *)(param_1 + 9) >> 2 & 1,*(byte *)(param_1 + 8) >> 5 & 3,
               *(byte *)(param_1 + 8) >> 1 & 0xf);
  pcVar5 = " (fixed)";
  if ((*(ushort *)(param_1 + 0xb) & 0x8000) == 0) {
    pcVar5 = "";
  }
  FUN_00427ff0(2,"WMM: Nominal MSDU Size: %d%s",*(ushort *)(param_1 + 0xb) & 0x7fff,pcVar5);
  FUN_00427ff0(2,"WMM: Mean Data Rate: %u bps",*(undefined4 *)(param_1 + 0x27));
  FUN_00427ff0(2,"WMM: Minimum PHY Rate: %u bps",*(undefined4 *)(param_1 + 0x37));
  FUN_00427ff0(2,"WMM: Surplus Bandwidth Allowance: %u.%04u",*(ushort *)(param_1 + 0x3b) >> 0xd,
               (*(ushort *)(param_1 + 0x3b) & 0x1fff) * 10000 >> 0xd);
  uVar1 = *(ushort *)(param_1 + 0xb);
  if (uVar1 == 0) {
    pcVar5 = "WMM: Invalid Nominal MSDU Size (0)";
  }
  else {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (((uint)uVar1 + (*(uint *)(param_1 + 0x27) >> 3)) - 1) / (uint)uVar1;
    }
    FUN_00427ff0(2,"WMM: Packets-per-second estimate for TSPEC: %d",uVar2);
    if (*(uint *)(param_1 + 0x37) < 1000000) {
      pcVar5 = "WMM: Too small Minimum PHY Rate";
    }
    else {
      if (0x2000 < *(ushort *)(param_1 + 0x3b)) {
        uVar3 = *(uint *)(param_1 + 0x37) / 1000000;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = ((*(ushort *)(param_1 + 0xb) & 0x7fff) << 3) / uVar3;
        }
        uVar6 = (ulong)(uVar4 + 0x32) * (ulong)*(ushort *)(param_1 + 0x3b) * (ulong)uVar2;
        uVar7 = uVar6 >> 0xd;
        FUN_00427ff0(2,"WMM: Estimated medium time: %lu",uVar7);
        if (uVar7 < 0xb71b1) {
          *(short *)(param_1 + 0x3d) = (short)(uVar6 >> 0x12);
          return 0;
        }
        FUN_00427ff0(2,"WMM: Refuse TSPEC request for over 75%% of available bandwidth");
        return 3;
      }
      pcVar5 = "WMM: Surplus Bandwidth Allowance not greater than unity";
    }
  }
  FUN_00427ff0(2,pcVar5);
  return 1;
}


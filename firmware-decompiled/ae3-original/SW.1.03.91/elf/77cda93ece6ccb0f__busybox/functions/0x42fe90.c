// 功能：功能未能确认；可见返回表达式 param_3 - uVar6。
// rea decompile_all
// name: FUN_0042fe90
// address: 0x42fe90
// body: available
// range: 0x42fe90-0x42ff8b inclusive
// range: 0x42ff90-0x43004f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042fe90(uint *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = param_3;
  if (*(long *)(param_1 + 0xe) == 0) {
    if (*(long *)(param_1 + 0x12) != 0) {
      FUN_00437fd0();
      *param_1 = *param_1 & 0xfffffeff;
    }
    FUN_00431a58(param_1);
  }
  do {
    while( true ) {
      while( true ) {
        if (uVar6 == 0) {
          uVar6 = 0;
          goto LAB_0042ff74;
        }
        lVar4 = *(long *)(param_1 + 2);
        uVar5 = *(long *)(param_1 + 4) - lVar4;
        if (uVar6 <= uVar5) {
          FUN_00401d00(param_2,lVar4,uVar6);
          lVar4 = *(long *)(param_1 + 2) + uVar6;
          uVar6 = 0;
          *(long *)(param_1 + 2) = lVar4;
          goto LAB_0042ff74;
        }
        if (uVar5 == 0) {
          uVar1 = *param_1;
        }
        else {
          uVar6 = uVar6 - uVar5;
          param_2 = FUN_0043b060(param_2,lVar4,uVar5);
          uVar1 = *param_1;
          *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar5;
        }
        if ((uVar1 >> 8 & 1) == 0) break;
        FUN_00431628(param_1);
      }
      lVar4 = *(long *)(param_1 + 0xe);
      if (lVar4 != 0) break;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
LAB_0042ff9c:
      lVar4 = (**(code **)(*(long *)(param_1 + 0x36) + 0x70))(param_1,param_2,uVar6);
joined_r0x0042ffb8:
      if (lVar4 < 1) {
        if (lVar4 == 0) {
          *param_1 = *param_1 | 0x10;
        }
        else {
          *param_1 = *param_1 | 0x20;
        }
        goto LAB_0042ff74;
      }
      param_2 = param_2 + lVar4;
      uVar6 = uVar6 - lVar4;
      if (*(long *)(param_1 + 0x24) != -1) {
        *(long *)(param_1 + 0x24) = lVar4 + *(long *)(param_1 + 0x24);
      }
    }
    uVar5 = *(long *)(param_1 + 0x10) - lVar4;
    if (uVar5 <= uVar6) {
      *(long *)(param_1 + 2) = lVar4;
      *(long *)(param_1 + 4) = lVar4;
      *(long *)(param_1 + 6) = lVar4;
      *(long *)(param_1 + 8) = lVar4;
      *(long *)(param_1 + 10) = lVar4;
      *(long *)(param_1 + 0xc) = lVar4;
      if (uVar5 < 0x80) goto LAB_0042ff9c;
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar6 / uVar5;
      }
      lVar4 = (**(code **)(*(long *)(param_1 + 0x36) + 0x70))(param_1,param_2,uVar2 * uVar5);
      goto joined_r0x0042ffb8;
    }
    iVar3 = FUN_004317a8(param_1);
  } while (iVar3 != -1);
LAB_0042ff74:
  return param_3 - uVar6;
}


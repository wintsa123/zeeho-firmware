// 功能：功能未能确认；函数体调用了 FUN_00332af0、FUN_00322480。
// rea decompile_all
// name: FUN_00323a90
// address: 0x323a90
// body: available
// range: 0x323a90-0x323baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00323a90(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 local_10 [16];
  
  lVar8 = *param_1;
  local_10 = FUN_00332af0();
  lVar4 = FUN_00322480(lVar8,local_10,1);
  if (lVar4 < 0) {
    FUN_0033cde0(lVar8,"Connection time-out");
    return 0x1c;
  }
  uVar3 = FUN_003332e8(*param_2);
  lVar6 = *param_2;
  lVar7 = *(long *)(lVar6 + 0x28);
  param_1[0xf] = lVar6;
  param_1[0x10] = 0;
  param_1[0x4f] = -1;
  lVar1 = lVar4 >> 1;
  if (lVar7 == 0) {
    lVar1 = lVar4;
  }
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  param_1[0x75] = lVar1;
  do {
    uVar5 = FUN_00322be8(param_1,lVar6,0);
    if ((int)uVar5 == 0) {
      iVar2 = (int)param_1[0x4f];
      uVar5 = 7;
      goto joined_r0x00323b74;
    }
    lVar6 = *(long *)(param_1[0xf] + 0x28);
    param_1[0xf] = lVar6;
  } while (lVar6 != 0);
  iVar2 = (int)param_1[0x4f];
joined_r0x00323b74:
  if (iVar2 == -1) {
    return uVar5;
  }
  lVar4 = *param_1;
  *(long *)(lVar8 + 0x15f0) = *(long *)(lVar8 + 0x15f0) + 1;
  FUN_003250e8(lVar4,*(undefined8 *)(lVar8 + 0x7a0),5);
  return 0;
}


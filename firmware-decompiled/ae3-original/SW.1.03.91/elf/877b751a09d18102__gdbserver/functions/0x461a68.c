// 功能：功能未能确认；可见将 1 写入 DAT_004d1228 的操作。
// rea decompile_all
// name: FUN_00461a68
// address: 0x461a68
// body: available
// range: 0x461a68-0x461c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461a68(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_58 [2];
  int local_50;
  uint local_34;
  undefined1 auStack_30 [24];
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_8 = FUN_0046a0a0(FUN_00463df0);
  if (local_8 == 0) {
    local_10 = DAT_004ce700;
    DAT_004d1228 = 1;
    FUN_00469b78(FUN_00463f04);
    while (lVar3 = FUN_0046a0a0(FUN_00464118), lVar3 != 0) {
      local_80 = DAT_004ca8c8;
      uStack_78 = DAT_004ca8d0;
      local_70 = DAT_004ca8d8;
      FUN_00461f84(auStack_30,&local_80,local_58,0);
      if (local_58[0] == 1) {
        local_18 = FUN_00425044(DAT_004ce700);
        FUN_0045fc20(local_18);
        if ((local_50 != 0) || (*(int *)(DAT_004ce700 + 0x28) == 2)) {
          iVar1 = FUN_00418d2c(local_50);
          local_34 = iVar1 << 8 | 0x7f;
          FUN_004603c0(local_18,&local_34);
        }
      }
    }
    FUN_00461a48(0);
    DAT_004d1228 = 0;
    DAT_004ce700 = local_10;
    if (DAT_004ce358 != 0) {
      local_8 = FUN_0046a0a0(FUN_00463df0);
      if (local_8 != 0) {
        uVar2 = FUN_0045c98c(local_8);
        FUN_0040b5b8("couldn\'t stabilize, LWP %ld got stuck in jump pad\n",uVar2);
      }
    }
  }
  else if (DAT_004ce358 != 0) {
    uVar2 = FUN_0045c98c(local_8);
    FUN_0040b5b8("can\'t stabilize, LWP %ld is stuck in jump pad\n",uVar2);
  }
  return;
}


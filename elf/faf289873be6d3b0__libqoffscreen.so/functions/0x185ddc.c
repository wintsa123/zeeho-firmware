// 功能：功能未能确认；检查条件 param_5 == 3。
// rea decompile_all
// name: FUN_00185ddc
// address: 0x185ddc
// body: available
// range: 0x185ddc-0x185ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00185ddc(long param_1,undefined1 *param_2,long param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  char *pcVar4;
  long lVar5;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  if (param_5 == 3) {
    if ((0 < param_4) && (param_4 <= (int)(uint)*(ushort *)(param_1 + 0x2c8))) {
      lVar5 = (long)param_4;
LAB_00185e28:
      FUN_0018527c(param_1,0x74524e53,param_2,lVar5);
      return;
    }
    pcVar4 = "Invalid number of transparent colors specified";
  }
  else if (param_5 == 0) {
    uVar1 = *(ushort *)(param_3 + 8);
    if ((int)(uint)uVar1 < 1 << (ulong)(*(byte *)(param_1 + 0x2d8) & 0x1f)) {
      local_7 = (undefined1)uVar1;
      local_8 = (undefined1)(uVar1 >> 8);
      lVar5 = 2;
      param_2 = &local_8;
      goto LAB_00185e28;
    }
    pcVar4 = "Ignoring attempt to write tRNS chunk out-of-range for bit_depth";
  }
  else if (param_5 == 2) {
    uVar1 = *(ushort *)(param_3 + 2);
    local_7 = (undefined1)uVar1;
    uVar2 = *(ushort *)(param_3 + 4);
    uVar3 = *(ushort *)(param_3 + 6);
    local_8 = (undefined1)(uVar1 >> 8);
    local_6 = (undefined1)(uVar2 >> 8);
    local_5 = (undefined1)uVar2;
    local_4 = (undefined1)(uVar3 >> 8);
    local_3 = (undefined1)uVar3;
    if ((*(char *)(param_1 + 0x2d8) != '\b') ||
       (uVar3 >> 8 == 0 && (uVar2 >> 8 == 0 && uVar1 >> 8 == 0))) {
      lVar5 = 6;
      param_2 = &local_8;
      goto LAB_00185e28;
    }
    pcVar4 = "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
  }
  else {
    pcVar4 = "Can\'t write tRNS with an alpha channel";
  }
  FUN_00171f1c(param_1,pcVar4);
  return;
}


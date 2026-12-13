// 功能：功能未能确认；可见对 QVariant::toInt 的调用。
// rea decompile_all
// name: FUN_002d5608
// address: 0x2d5608
// body: available
// range: 0x2d5608-0x2d5753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002d5608(long param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  bool *pbVar4;
  int iVar5;
  uint local_8 [2];
  
  pbVar4 = (bool *)(param_1 + 8);
  local_8[0] = 0;
  local_8[1] = 0;
  lVar3 = 0;
  while( true ) {
    iVar5 = param_2;
    if (2 < param_2) {
      iVar5 = 2;
    }
    if ((iVar5 <= (int)lVar3) || (*(int *)(pbVar4 + -8) != 6)) break;
    uVar1 = QVariant::toInt(pbVar4);
    switch(uVar1) {
    case 0x12:
      uVar2 = 1;
      goto LAB_002d568c;
    case 0x13:
      local_8[lVar3] = 2;
      break;
    case 0x14:
      uVar2 = 0x20;
      goto LAB_002d568c;
    case 0x15:
      uVar2 = 0x40;
LAB_002d568c:
      local_8[lVar3] = uVar2;
      break;
    case 0x16:
      local_8[lVar3] = 0x84;
    }
    lVar3 = lVar3 + 1;
    pbVar4 = pbVar4 + 0x18;
  }
  if (local_8[0] == 0x84) {
    if ((local_8[1] != 0) && (local_8[1] != 0x84)) {
      if (local_8[1] == 1) {
        local_8[0] = 0x80;
      }
      else {
        local_8[0] = 0x80;
        if (local_8[1] != 2) {
          local_8[0] = 4;
        }
      }
      goto LAB_002d56f0;
    }
LAB_002d572c:
    if (local_8[0] == 0x84) goto LAB_002d56f0;
  }
  else if (local_8[1] != 0) {
    if (local_8[1] != 0x84) goto LAB_002d56f0;
    goto LAB_002d572c;
  }
  if (local_8[0] == 1) {
    local_8[1] = 0x80;
  }
  else {
    local_8[1] = 0x80;
    if (local_8[0] != 2) {
      local_8[1] = 4;
    }
  }
LAB_002d56f0:
  return local_8[1] | local_8[0];
}


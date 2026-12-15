// 功能：功能未能确认；可见将 0x12 写入 param_1 偏移 0xbc 处的操作。
// rea decompile_all
// name: BitrateIndex
// address: 0x116910
// body: available
// range: 0x116910-0x1169eb inclusive
// range: 0x1169f0-0x1169fb inclusive
// range: 0x116a00-0x116a6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BitrateIndex(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  lVar3 = (long)*(int *)(param_1 + 0x94) * 0x40;
  if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3)) {
    uVar2 = 0;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 4)) {
    uVar2 = 1;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 8)) {
    uVar2 = 2;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0xc)) {
    uVar2 = 3;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x10)) {
    uVar2 = 4;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x14)) {
    uVar2 = 5;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x18)) {
    uVar2 = 6;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x1c)) {
    uVar2 = 7;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x20)) {
    uVar2 = 8;
  }
  else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x24)) {
    uVar2 = 9;
  }
  else {
    lVar3 = (long)*(int *)(param_1 + 0x94) * 0x40;
    if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x28)) {
      uVar2 = 10;
    }
    else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x2c)) {
      uVar2 = 0xb;
    }
    else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x30)) {
      uVar2 = 0xc;
    }
    else if (iVar1 == *(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x34)) {
      uVar2 = 0xd;
    }
    else {
      if (*(int *)(AudioMP3ENCbitrate_table + lVar3 + 0x38) != iVar1) {
        *(undefined4 *)(param_1 + 0xbc) = 0x12;
        return;
      }
      uVar2 = 0xe;
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  return;
}


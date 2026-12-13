// 功能：功能未能确认；可见将 0x1902 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_003b6978
// address: 0x3b6978
// body: available
// range: 0x3b6978-0x3b6b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6978(undefined8 *param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[9] = 0x3e800000000;
  *(undefined4 *)(param_1 + 0xc) = 0x1902;
  *(undefined4 *)((long)param_1 + 100) = 0x203;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x2600;
  *(undefined4 *)(param_1 + 0xe) = 0x2600;
  param_1[0x11] = &QListData::shared_null;
  *(uint *)(param_1 + 2) = param_2;
  param_1[0x12] = 0x447a0000c47a0000;
  *(undefined8 *)((long)param_1 + 0x24) = 0x100000001;
  *(undefined8 *)((long)param_1 + 0x2c) = 0x100000001;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0x1ffffffff;
  *(undefined8 *)((long)param_1 + 0x3c) = 1;
  *(undefined1 *)((long)param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((long)param_1 + 0x9c) = 0;
  *(undefined1 *)((long)param_1 + 0x9d) = 1;
  *(undefined1 *)((long)param_1 + 0x9e) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x3f800000;
  if (param_2 == 0x8c18) {
    uVar1 = 0x8c1c;
  }
  else if (param_2 < 0x8c19) {
    if (param_2 == 0x806f) {
      uVar1 = 0x806a;
    }
    else if (param_2 < 0x8070) {
      if (param_2 == 0xde0) {
        uVar1 = 0x8068;
      }
      else {
        if (param_2 != 0xde1) goto LAB_003b6a38;
        uVar1 = 0x8069;
      }
    }
    else {
      if (param_2 != 0x84f5) {
        if (param_2 != 0x8513) goto LAB_003b6a38;
        uVar1 = 0x8514;
        goto LAB_003b6a94;
      }
      uVar1 = 0x84f6;
    }
  }
  else {
    if (param_2 == 0x9009) {
      uVar1 = 0x900a;
LAB_003b6a94:
      *(undefined4 *)((long)param_1 + 0x14) = uVar1;
      *(undefined4 *)((long)param_1 + 0x3c) = 6;
      goto LAB_003b6a38;
    }
    if (param_2 < 0x900a) {
      if (param_2 == 0x8c1a) {
        uVar1 = 0x8c1d;
      }
      else {
        if (param_2 != 0x8c2a) goto LAB_003b6a38;
        uVar1 = 0x8c2c;
      }
    }
    else if (param_2 == 0x9100) {
      uVar1 = 0x9104;
    }
    else {
      if (param_2 != 0x9102) goto LAB_003b6a38;
      uVar1 = 0x9105;
    }
  }
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
LAB_003b6a38:
  *(undefined4 *)(param_1 + 10) = 0x1903;
  *(undefined4 *)((long)param_1 + 0x54) = 0x1904;
  *(undefined4 *)(param_1 + 0xb) = 0x1905;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x1906;
  uVar1 = 0x812f;
  if (param_2 != 0x84f5) {
    uVar1 = 0x2901;
  }
  *(undefined4 *)(param_1 + 0xf) = uVar1;
  *(undefined4 *)((long)param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}


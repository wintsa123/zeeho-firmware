// 功能：功能未能确认；可见返回表达式 uVar4 & 1。
// rea decompile_all
// name: FUN_003b7000
// address: 0x3b7000
// body: available
// range: 0x3b7000-0x3b72f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003b7000(ulong param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x1c);
  if (uVar3 < 0x8cae) {
    if (0x8cab < uVar3) goto LAB_003b7078;
    if (uVar3 < 0x823d) {
      if (0x8228 < uVar3) goto LAB_003b7078;
      if (uVar3 == 0x8051) goto LAB_003b7078;
      if (uVar3 < 0x8052) {
        if ((uVar3 < 0x190b) &&
           (((0x1905 < uVar3 || (uVar3 == 0)) || (param_1 = 0x1902, uVar3 == 0x1902)))) {
          return 0;
        }
        goto LAB_003b706c;
      }
      if (uVar3 < 0x8059) {
        if (0x8055 < uVar3) goto LAB_003b7078;
        uVar4 = 0x8054;
        goto LAB_003b7070;
      }
      if (uVar3 == 0x805b) goto LAB_003b7078;
      if (uVar3 < 0x805b) goto LAB_003b706c;
      uVar3 = uVar3 - 0x81a5;
      bVar1 = 1 < uVar3;
      bVar2 = uVar3 == 2;
    }
    else {
      if (uVar3 == 0x88f0) goto LAB_003b7078;
      if (uVar3 < 0x88f1) {
        if (0x8815 < uVar3) {
          uVar3 = uVar3 - 0x881a;
          goto LAB_003b7138;
        }
        if (0x8813 < uVar3) goto LAB_003b7078;
        uVar3 = uVar3 - 0x83f0;
      }
      else {
        if (uVar3 == 0x8c41) goto LAB_003b7078;
        if (uVar3 < 0x8c42) {
          if (uVar3 == 0x8c3a) goto LAB_003b7078;
          uVar4 = 0x8c3d;
          goto LAB_003b7070;
        }
        if (uVar3 == 0x8c43) goto LAB_003b7078;
        if (uVar3 < 0x8c43) goto LAB_003b706c;
        uVar3 = uVar3 - 0x8c4c;
      }
LAB_003b7128:
      bVar1 = 2 < uVar3;
      bVar2 = uVar3 == 3;
    }
  }
  else if (uVar3 < 0x8d90) {
    if (0x8d8d < uVar3) goto LAB_003b7078;
    if (uVar3 < 0x8d78) {
      if (0x8d75 < uVar3) goto LAB_003b7078;
      if (uVar3 == 0x8d64) {
        return 0;
      }
      if (uVar3 < 0x8d65) {
        if (uVar3 == 0x8d48) goto LAB_003b7078;
        uVar4 = 0x8d62;
        goto LAB_003b7070;
      }
      uVar3 = uVar3 - 0x8d70;
    }
    else if (uVar3 < 0x8d84) {
      if (0x8d81 < uVar3) goto LAB_003b7078;
      uVar3 = uVar3 - 0x8d7c;
    }
    else {
      uVar3 = uVar3 - 0x8d88;
    }
LAB_003b7138:
    bVar1 = uVar3 != 0;
    bVar2 = uVar3 == 1;
  }
  else {
    if (uVar3 == 0x906f) goto LAB_003b7078;
    if (uVar3 < 0x9070) {
      if (uVar3 < 0x8e90) {
        if (0x8e8b < uVar3) goto LAB_003b7078;
        uVar3 = uVar3 - 0x8dbb;
        goto LAB_003b7128;
      }
      uVar3 = uVar3 - 0x8f94;
      bVar1 = 6 < uVar3;
      bVar2 = uVar3 == 7;
    }
    else if (uVar3 < 0x93be) {
      if (0x93af < uVar3) goto LAB_003b7078;
      uVar3 = uVar3 - 0x9270;
      bVar1 = 8 < uVar3;
      bVar2 = uVar3 == 9;
    }
    else {
      uVar3 = uVar3 - 0x93d0;
      bVar1 = 0xc < uVar3;
      bVar2 = uVar3 == 0xd;
    }
  }
  if (!bVar1 || bVar2) goto LAB_003b7078;
LAB_003b706c:
  do {
    while( true ) {
      do {
        uVar4 = 0x2a10;
LAB_003b7070:
      } while (uVar3 != uVar4);
LAB_003b7078:
      uVar3 = *(uint *)(param_1 + 0x10);
      uVar4 = *(uint *)(param_1 + 0xb0);
      param_1 = (ulong)uVar4;
      if (uVar3 == 0x8c18) goto LAB_003b70ac;
      if (0x8c18 < uVar3) break;
      if (uVar3 == 0x806f) goto LAB_003b70ac;
      if (uVar3 < 0x8070) {
        uVar3 = uVar3 - 0xde0;
        if (uVar3 < 2) goto LAB_003b70ac;
      }
      else {
        if (uVar3 == 0x84f5) goto LAB_003b70ac;
        uVar5 = 0x8513;
LAB_003b729c:
        if (uVar3 == uVar5) {
LAB_003b70ac:
          return uVar4 & 1;
        }
      }
    }
    if (uVar3 == 0x9009) goto LAB_003b70ac;
    if (uVar3 < 0x900a) {
      if (uVar3 == 0x8c1a) goto LAB_003b70ac;
      uVar5 = 0x8c2a;
      goto LAB_003b729c;
    }
    if ((uVar3 == 0x9100) || (uVar3 == 0x9102)) {
      return uVar4 >> 1 & 1;
    }
  } while( true );
}


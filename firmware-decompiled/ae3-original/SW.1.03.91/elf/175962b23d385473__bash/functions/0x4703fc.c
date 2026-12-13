// 功能：解析 symbolic_mode。
// rea decompile_all
// name: parse_symbolic_mode
// address: 0x4703fc
// body: available
// range: 0x4703fc-0x4705b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint parse_symbolic_mode(byte *param_1,uint param_2)

{
  byte bVar1;
  char *pcVar2;
  long lVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  do {
    uVar7 = 0;
    while ((*param_1 != 0 && (lVar3 = mbschr(&DAT_00493fd9), lVar3 != 0))) {
      bVar1 = *param_1;
      if (bVar1 == 0x67) {
        uVar7 = uVar7 | 0x38;
      }
      else if (bVar1 < 0x68) {
        if (bVar1 == 0x61) {
          uVar7 = 0x1ff;
        }
      }
      else if (bVar1 == 0x6f) {
        uVar7 = uVar7 | 7;
      }
      else if (bVar1 == 0x75) {
        uVar7 = uVar7 | 0x1c0;
      }
      param_1 = param_1 + 1;
    }
    bVar1 = *param_1;
    if ((0x3d < bVar1) || ((1L << ((ulong)bVar1 & 0x3f) & 0x2000280000000000U) == 0)) {
      pcVar2 = "`%c\': invalid symbolic mode operator";
      bVar4 = bVar1;
LAB_00470454:
      builtin_error(pcVar2,bVar4);
      return 0xffffffff;
    }
    uVar5 = 0;
    param_1 = param_1 + 1;
    while ((*param_1 != 0 && (lVar3 = mbschr(&DAT_00494003), lVar3 != 0))) {
      pbVar6 = param_1 + 1;
      bVar4 = *param_1;
      param_1 = pbVar6;
      if (bVar4 == 0x77) {
        uVar5 = uVar5 | 0x92;
      }
      else if (bVar4 == 0x78) {
        uVar5 = uVar5 | 0x49;
      }
      else if (bVar4 == 0x72) {
        uVar5 = uVar5 | 0x124;
      }
    }
    bVar4 = *param_1;
    if (bVar4 != 0x2c && bVar4 != 0) {
      pcVar2 = "`%c\': invalid symbolic mode character";
      goto LAB_00470454;
    }
    if (uVar7 == 0) {
      if (bVar1 == 0x2d) goto LAB_0047058c;
      if (bVar1 == 0x3d) {
        uVar7 = 0x1ff;
        goto LAB_004705b0;
      }
LAB_0047057c:
      if (bVar1 == 0x2b) goto LAB_00470584;
    }
    else {
      uVar5 = uVar5 & uVar7;
      if (bVar1 == 0x2d) {
LAB_0047058c:
        param_2 = param_2 & (uVar5 ^ 0xffffffff);
      }
      else {
        if (bVar1 != 0x3d) goto LAB_0047057c;
LAB_004705b0:
        param_2 = param_2 & (uVar7 ^ 0xffffffff);
LAB_00470584:
        param_2 = param_2 | uVar5;
      }
    }
    if (bVar4 == 0) {
      return param_2;
    }
    param_1 = param_1 + 1;
  } while( true );
}


// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00155b54
// address: 0x155b54
// body: available
// range: 0x155b54-0x155cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155b54(ulong param_1,int param_2,code *param_3)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  ulong uVar4;
  
  uVar4 = param_1 & 0xffffffff;
  if ((int)param_1 == 9) {
    lVar1 = FUN_00124ab4(param_1,0,&DAT_0018c0de,3,&DAT_0018c460,0x30);
    if (lVar1 == 0) {
      if (param_2 == 0) {
        return 0;
      }
      lVar1 = FUN_00124ab4(uVar4,0,
                           "abcdefghbcdefghicdefghijdefghijkefghijklfghijklmghijklmnhijklmnoijklmnopjklmnopqklmnopqrlmnopqrsmnopqrstnopqrstu"
                           ,0x70,&DAT_0018c544,0x30);
      if (lVar1 == 0) {
        lVar1 = FUN_00124ab4(uVar4,1,0,0,&DAT_0018c491,0x30);
        if (lVar1 == 0) {
          return 0;
        }
        pcVar3 = "one million \"a\"";
      }
      else {
        pcVar3 = "long string";
      }
    }
    else {
      pcVar3 = "short string";
    }
    if (param_3 == (code *)0x0) {
      return 0x32;
    }
    uVar2 = 9;
  }
  else {
    if ((int)param_1 != 10) {
      return 5;
    }
    lVar1 = FUN_00124ab4(param_1,0,&DAT_0018c0de,3,&DAT_0018c5e6,0x40);
    if (lVar1 == 0) {
      if (param_2 == 0) {
        return 0;
      }
      lVar1 = FUN_00124ab4(uVar4,0,
                           "abcdefghbcdefghicdefghijdefghijkefghijklfghijklmghijklmnhijklmnoijklmnopjklmnopqklmnopqrlmnopqrsmnopqrstnopqrstu"
                           ,0x70,&DAT_0018c4c2,0x40);
      if (lVar1 == 0) {
        lVar1 = FUN_00124ab4(uVar4,1,0,0,&DAT_0018c503,0x40);
        if (lVar1 == 0) {
          return 0;
        }
        pcVar3 = "one million \"a\"";
      }
      else {
        pcVar3 = "long string";
      }
    }
    else {
      pcVar3 = "short string";
    }
    if (param_3 == (code *)0x0) {
      return 0x32;
    }
    uVar2 = 10;
  }
  (*param_3)("digest",uVar2,pcVar3,lVar1);
  return 0x32;
}


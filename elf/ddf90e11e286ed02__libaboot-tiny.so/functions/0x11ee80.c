// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0011ee80
// address: 0x11ee80
// body: available
// range: 0x11ee80-0x11f27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ee80(char param_1,char param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  ulong uVar3;
  
  if ((DAT_00151976 == ':') && (-1 < (char)(&DAT_00151d08)[DAT_00151974])) {
    FUN_001227d8();
    return;
  }
  if ((((((CONCAT11(DAT_00151ce8._1_1_,(char)DAT_00151ce8) == 0) && (DAT_00151cea == 0)) &&
        (DAT_00151cec == 0)) && ((DAT_00151cee == 0 && (DAT_00151cf0 == 0)))) &&
      ((DAT_00151cf2 == 0 && ((DAT_00151cf4 == 0 && (DAT_00151cf6 == 0)))))) ||
     ((char)DAT_00151ce8 == -1)) {
    FUN_001227d8();
  }
  else {
    (*(code *)PTR_FUN_0013b1a0)();
    DAT_00151110 = DAT_00151cf8;
    DAT_00151118 = DAT_00151d00;
    DAT_001522bc = DAT_001522bc + 0x30;
    if (0x5dc < DAT_001522bc) {
      DAT_001522bc = 0x5dc;
    }
    DAT_00151974 = 0;
    memmove(&DAT_00151d10,&DAT_00151ce0,(long)(int)(DAT_001522bc - 0x30));
    DAT_00151ce0 = 0x60;
    DAT_00151ce1 = 0;
    DAT_00151ce2 = 0;
    DAT_00151ce6 = 0x3a;
    DAT_00151ce7 = DAT_00151b7c;
    DAT_00151cf8 = CONCAT26(DAT_00151cee,
                            CONCAT24(DAT_00151cec,
                                     CONCAT22(DAT_00151cea,
                                              CONCAT11(DAT_00151ce8._1_1_,(char)DAT_00151ce8))));
    DAT_00151d00 = CONCAT26(DAT_00151cf6,CONCAT24(DAT_00151cf4,CONCAT22(DAT_00151cf2,DAT_00151cf0)))
    ;
    if ((char)DAT_00151110 == -1) {
      if ((param_1 != '\x04') || (param_2 != '\x02')) {
        FUN_001227d8();
        return;
      }
      FUN_0011ea30(&DAT_00151ce8,&DAT_00151110);
    }
    else {
      FUN_0011ea30(&DAT_00151ce8,&DAT_00151110);
    }
    (&DAT_00151d08)[DAT_00151974] = param_1;
    (&DAT_00151d09)[DAT_00151974] = param_2;
    uVar3 = (ulong)DAT_00151974;
    uVar2 = FUN_0011edd8(param_3);
    *(undefined4 *)(&DAT_00151d0c + uVar3) = uVar2;
    FUN_00122b68(&DAT_00151ce0,DAT_001522bc - 0x28);
    *(undefined2 *)(&DAT_00151d0a + DAT_00151974) = 0;
    uVar3 = (ulong)DAT_00151974;
    uVar1 = FUN_0012033c();
    *(ushort *)(&DAT_00151d0a + uVar3) = ~uVar1;
  }
  return;
}


// 功能：功能未能确认；可见调用方 std::codecvt::do_in。
// rea decompile_all
// name: FUN_00357340
// address: 0x357340
// body: available
// range: 0x357340-0x35747f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00357340(long *param_1,long *param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  ushort *puVar2;
  long lVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  long *extraout_x9;
  long *extraout_x9_00;
  long *extraout_x10;
  long *extraout_x10_00;
  int extraout_w11;
  uint extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  long extraout_x18;
  long lVar7;
  
  if ((param_4 >> 2 & 1) != 0) {
    FUN_00356e68();
    param_2 = extraout_x9_00;
    param_1 = extraout_x10_00;
  }
  while( true ) {
    lVar7 = *param_1;
    if (param_1[1] == lVar7) {
      return '\0';
    }
    while( true ) {
      if (param_2[1] == *param_2) {
        return '\0';
      }
      uVar5 = FUN_00355a18(param_1,param_3);
      if (uVar5 == 0xfffffffe) {
        return (extraout_w15 != 0) + '\x01';
      }
      if (param_3 < uVar5) {
        return '\x02';
      }
      puVar2 = (ushort *)*extraout_x9;
      param_2 = extraout_x9;
      param_1 = extraout_x10;
      if (extraout_w12 < uVar5) break;
      if (puVar2 == (ushort *)extraout_x9[1]) goto LAB_0035746c;
      *extraout_x9 = (long)(puVar2 + 1);
      lVar7 = *extraout_x10;
      lVar3 = extraout_x10[1];
      uVar4 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
      if (extraout_w11 != 0) {
        uVar4 = (ushort)uVar5;
      }
      *puVar2 = uVar4;
      if (lVar3 == lVar7) {
        return '\0';
      }
    }
    if ((ulong)(extraout_x9[1] - (long)puVar2) < 4) break;
    uVar1 = extraout_w14 + (uVar5 >> 10);
    uVar5 = (uVar5 & 0x3ff) + extraout_w13;
    uVar4 = (ushort)uVar1;
    uVar6 = (ushort)uVar5;
    if (extraout_w11 == 0) {
      uVar6 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
      uVar4 = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff) << 8);
    }
    *puVar2 = uVar4;
    *extraout_x9 = (long)(puVar2 + 2);
    puVar2[1] = uVar6;
  }
LAB_0035746c:
  *extraout_x10 = lVar7;
  extraout_x10[1] = extraout_x18;
  return '\x01';
}


// 功能：功能未能确认；检查条件 param_3 == 3。
// rea decompile_all
// name: FUN_003f2710
// address: 0x3f2710
// body: available
// range: 0x3f2710-0x3f281f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f2710(long param_1,byte *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  char *pcVar4;
  undefined8 uVar5;
  byte local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  if (param_3 == 3) {
    if (((*(ushort *)(param_1 + 0x2c8) != 0) || ((*(uint *)(param_1 + 0x448) & 1) == 0)) &&
       (*(ushort *)(param_1 + 0x2c8) <= (ushort)*param_2)) {
      pcVar4 = "Invalid background palette index";
      goto LAB_003f274c;
    }
    local_8 = *param_2;
    uVar5 = 1;
  }
  else if ((param_3 >> 1 & 1) == 0) {
    uVar1 = *(ushort *)(param_2 + 8);
    if (1 << (ulong)(*(byte *)(param_1 + 0x2d8) & 0x1f) <= (int)(uint)uVar1) {
      pcVar4 = "Ignoring attempt to write bKGD chunk out-of-range for bit_depth";
      goto LAB_003f274c;
    }
    local_7 = (undefined1)uVar1;
    local_8 = (byte)(uVar1 >> 8);
    uVar5 = 2;
  }
  else {
    uVar1 = *(ushort *)(param_2 + 2);
    uVar2 = *(ushort *)(param_2 + 4);
    local_7 = (undefined1)uVar1;
    local_5 = (undefined1)uVar2;
    uVar3 = *(ushort *)(param_2 + 6);
    local_8 = (byte)(uVar1 >> 8);
    local_6 = (undefined1)(uVar2 >> 8);
    local_4 = (undefined1)(uVar3 >> 8);
    local_3 = (undefined1)uVar3;
    if ((*(byte *)(param_1 + 0x2d8) == 8) &&
       (uVar3 >> 8 != 0 || (ushort)((uVar2 | uVar1) >> 8) != 0)) {
      pcVar4 = "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8";
LAB_003f274c:
      FUN_003de304(param_1,pcVar4);
      return;
    }
    uVar5 = 6;
  }
  FUN_003f1a98(param_1,0x624b4744,&local_8,uVar5);
  return;
}


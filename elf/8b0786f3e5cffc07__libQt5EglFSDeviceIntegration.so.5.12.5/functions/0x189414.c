// 功能：功能未能确认；函数体调用了 FUN_00189308、FUN_0018d398。
// rea decompile_all
// name: FUN_00189414
// address: 0x189414
// body: available
// range: 0x189414-0x18950b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00189414(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,int param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  undefined8 *extraout_x8;
  undefined8 *extraout_x9;
  int extraout_w10;
  undefined8 *extraout_x11;
  undefined8 *puVar5;
  undefined8 extraout_x12;
  
  uVar4 = *(ushort *)(param_2 + 0x4a);
  if ((short)uVar4 < 0) {
    return 0;
  }
  puVar5 = (undefined8 *)(param_2 + 4);
  if ((param_5 < 2) && ((uVar4 >> 1 & 1) != 0)) {
    iVar3 = FUN_00189308(param_3,puVar5,100);
    if (iVar3 == 0) {
      *(ushort *)(param_2 + 0x4a) = uVar4 | 0x8000;
      FUN_0018d398(extraout_x12,"inconsistent chromaticities");
      return 0;
    }
    param_3 = extraout_x8;
    param_4 = extraout_x9;
    puVar5 = extraout_x11;
    if (extraout_w10 == 0) {
      return 1;
    }
  }
  uVar1 = param_3[1];
  *puVar5 = *param_3;
  puVar5[1] = uVar1;
  uVar1 = param_3[3];
  puVar5[2] = param_3[2];
  puVar5[3] = uVar1;
  uVar2 = *(undefined4 *)(param_4 + 4);
  uVar1 = param_4[1];
  *(undefined8 *)(param_2 + 0x24) = *param_4;
  *(undefined8 *)(param_2 + 0x2c) = uVar1;
  uVar1 = param_4[3];
  *(undefined8 *)(param_2 + 0x34) = param_4[2];
  *(undefined8 *)(param_2 + 0x3c) = uVar1;
  *(undefined4 *)(param_2 + 0x44) = uVar2;
  *(ushort *)(param_2 + 0x4a) = uVar4 | 2;
  iVar3 = FUN_00189308(param_3,&DAT_001ca7bc,1000);
  if (iVar3 == 0) {
    uVar4 = uVar4 & 0xffbf | 2;
  }
  else {
    uVar4 = uVar4 | 0x42;
  }
  *(ushort *)(param_2 + 0x4a) = uVar4;
  return 2;
}


// 功能：功能未能确认；根据 iVar3 分派处理分支。
// rea decompile_all
// name: FUN_004ad9b8
// address: 0x4ad9b8
// body: available
// range: 0x4ad9b8-0x4adb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004ad9b8(void)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0;
  while (iVar3 = FUN_004a9598("p:u:rt:n:sd:"), lVar2 = DAT_00529370, iVar3 != 0) {
    switch(iVar3) {
    case 100:
      uVar11 = DAT_00526e40;
      break;
    case 0x6e:
      uVar7 = DAT_00526e40;
      break;
    case 0x70:
      uVar8 = DAT_00526e40;
      break;
    case 0x72:
      uVar6 = uVar6 | 2;
      break;
    case 0x73:
      uVar6 = uVar6 | 1;
      break;
    case 0x74:
      uVar9 = DAT_00526e40;
      break;
    case 0x75:
      uVar10 = DAT_00526e40;
    }
  }
  while( true ) {
    *(int *)(lVar2 + 0x40) = *(int *)(lVar2 + 0x40) + 1;
    uVar1 = DAT_00526d78;
    uVar4 = FUN_004ad44c(&DAT_0050caa9);
    uVar5 = FUN_004bd148(FUN_004a90a4,uVar1,uVar4,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11);
    FUN_004a8358();
    if (uVar5 != 1) break;
    if ((*DAT_00529350 != 4) || (*(int *)(lVar2 + 0x4c) != 0)) goto LAB_004adb04;
  }
  if (1 < uVar5) {
    FUN_004a8ccc(uVar5);
  }
LAB_004adb04:
  return uVar5 & 0xffffffff;
}


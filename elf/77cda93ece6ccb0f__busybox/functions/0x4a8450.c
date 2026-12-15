// 功能：功能未能确认；函数体调用了 FUN_004a83a8、FUN_004a771c。
// rea decompile_all
// name: FUN_004a8450
// address: 0x4a8450
// body: available
// range: 0x4a8450-0x4a853f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a8450(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined4 uVar8;
  ulong uVar9;
  ulong extraout_x8;
  char *pcVar10;
  char *extraout_x9;
  undefined8 uVar11;
  undefined8 extraout_x10;
  
  iVar6 = -1;
  pcVar10 = "builtin";
  uVar7 = 0;
  uVar9 = 9999;
  uVar11 = 0x3a;
  pbVar4 = (byte *)(*(long *)(DAT_00529378 + 0x1d0) + 5);
  do {
    bVar1 = *pbVar4;
    bVar2 = *param_1;
    uVar5 = (uint)uVar7;
    if (bVar1 != bVar2) {
      if (bVar1 == 0) {
        if (bVar2 != 0x3a) goto LAB_004a84b4;
LAB_004a84ac:
        uVar9 = (ulong)(uVar5 + 1);
      }
      else {
        if (bVar2 == 0 && (uint)bVar1 == (uint)uVar11) goto LAB_004a84ac;
LAB_004a84b4:
        uVar9 = uVar7 & 0xffffffff;
      }
      pbVar4 = param_1;
    }
    if (bVar2 == 0) {
      if (DAT_00526cc0 < 0 && iVar6 != -1) {
        DAT_00526cc0 = iVar6;
      }
      uVar8 = (undefined4)uVar9;
      if (-1 < DAT_00526cc0 && iVar6 == -1) {
        uVar8 = 0;
      }
      FUN_004a83a8(uVar8);
      DAT_00526cc0 = iVar6;
      return;
    }
    param_1 = param_1 + 1;
    if (bVar2 == 0x25) {
      if (iVar6 == -1) {
        lVar3 = FUN_004a771c(param_1,pcVar10);
        if (lVar3 != 0) {
          iVar6 = (int)uVar7;
        }
        uVar9 = extraout_x8;
        pcVar10 = extraout_x9;
        uVar11 = extraout_x10;
      }
    }
    else {
      if (bVar2 == 0x3a) {
        uVar5 = uVar5 + 1;
      }
      uVar7 = (ulong)uVar5;
    }
    pbVar4 = pbVar4 + 1;
  } while( true );
}


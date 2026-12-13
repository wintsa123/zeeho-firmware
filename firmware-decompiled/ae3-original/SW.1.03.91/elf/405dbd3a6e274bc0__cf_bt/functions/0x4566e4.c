// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90d 处的操作。
// rea decompile_all
// name: FUN_004566e4
// address: 0x4566e4
// body: available
// range: 0x4566e4-0x45694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004566e4(long *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int local_c;
  
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    param_1[(long)local_c * 0xc + 0x8db] = 0;
    param_1[(long)local_c * 0xc + 0x8dc] = 0;
  }
  *(undefined4 *)(param_1 + 0x90d) = 0;
  iVar3 = FUN_004564a0(param_1,0);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    bVar1 = FUN_0045390c(param_1);
    while (bVar1 != 0xd9) {
      if (bVar1 == 0xda) {
        iVar3 = FUN_0045524c(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_00453a88(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        if ((char)param_1[0x905] == -1) {
          uVar2 = FUN_00456630(param_1);
          *(undefined1 *)(param_1 + 0x905) = uVar2;
        }
        bVar1 = FUN_0045390c(param_1);
        if ((0xcf < bVar1) && (bVar1 < 0xd8)) {
          bVar1 = FUN_0045390c(param_1);
        }
      }
      else if (bVar1 == 0xdc) {
        iVar3 = FUN_004500e8(*param_1);
        iVar4 = FUN_004500e8(*param_1);
        if (iVar3 != 4) {
          uVar5 = FUN_0044e47c("bad DNL len");
          return uVar5;
        }
        if (iVar4 != *(int *)(*param_1 + 4)) {
          uVar5 = FUN_0044e47c("bad DNL height");
          return uVar5;
        }
        bVar1 = FUN_0045390c(param_1);
      }
      else {
        iVar3 = FUN_00454b04(param_1,bVar1);
        if (iVar3 == 0) {
          return 1;
        }
        bVar1 = FUN_0045390c(param_1);
      }
    }
    if ((int)param_1[0x906] != 0) {
      FUN_004548b4(param_1);
    }
    uVar5 = 1;
  }
  return uVar5;
}


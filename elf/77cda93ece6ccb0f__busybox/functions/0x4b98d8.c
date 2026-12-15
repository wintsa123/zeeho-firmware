// 功能：功能未能确认；检查 param_3 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004b98d8
// address: 0x4b98d8
// body: available
// range: 0x4b98d8-0x4b9acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b98d8(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_3 & 0x7f;
  *(undefined4 *)(DAT_00529358 + 0x58) = 1;
  while (uVar1 = FUN_004b9578(param_2), uVar1 != 0xffffffff) {
    if ((uVar5 == uVar1) || (uVar1 == ((uint)(param_3 >> 8) & 0xff))) {
      if ((param_3 & 0x80) == 0) {
        return uVar1;
      }
      uVar2 = FUN_004b96d0(param_2);
      if (uVar5 == uVar2) {
        FUN_004b9578(param_2);
        return uVar1;
      }
    }
    FUN_004b5d10(param_1,uVar1);
    if (uVar1 == 0x28 || uVar1 == 0x7b) {
      iVar4 = 0x7d;
      if (uVar1 == 0x28) {
        iVar4 = 0x29;
      }
      iVar3 = FUN_004b98d8(param_1,param_2,iVar4);
LAB_004b9a68:
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_004b9ab0;
    }
    if (uVar1 == 0x27) {
      while( true ) {
        iVar4 = FUN_004b9578(param_2);
        if (iVar4 == -1) {
          uVar5 = 0x27;
          goto LAB_004b9a8c;
        }
        if (iVar4 == 0x27) break;
        FUN_004b5d10(param_1,iVar4);
      }
      goto LAB_004b9ab0;
    }
    if (uVar1 == 0x22) {
      while( true ) {
        iVar4 = FUN_004b9578(param_2);
        if (iVar4 == -1) {
          uVar5 = 0x22;
          goto LAB_004b9a8c;
        }
        if (iVar4 == 0x22) break;
        if (iVar4 == 0x5c) {
          FUN_004b5d10(param_1,0x5c);
          iVar4 = FUN_004b9578(param_2);
        }
        FUN_004b5d10(param_1,iVar4);
        if (iVar4 == 0x60) {
          iVar4 = FUN_004b9614(param_1,param_2,1);
          if (iVar4 == 0) {
            return 0;
          }
          FUN_004b5d10(param_1,0x60);
        }
      }
      goto LAB_004b9ab0;
    }
    if (uVar1 == 0x60) {
      iVar3 = FUN_004b9614(param_1,param_2,0);
      iVar4 = 0x60;
      goto LAB_004b9a68;
    }
    if (uVar1 == 0x5c) {
      iVar4 = FUN_004b9578(param_2);
      if (iVar4 == -1) break;
LAB_004b9ab0:
      FUN_004b5d10(param_1,iVar4);
    }
  }
LAB_004b9a8c:
  FUN_004b4780(uVar5);
  return 0;
}


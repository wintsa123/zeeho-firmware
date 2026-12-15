// 功能：功能未能确认；函数体调用了 FUN_00413150、FUN_00412988。
// rea decompile_all
// name: FUN_00413358
// address: 0x413358
// body: available
// range: 0x413358-0x413393 inclusive
// range: 0x413398-0x4133c3 inclusive
// range: 0x4133c8-0x4134af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413358(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long extraout_x18;
  undefined8 extraout_x18_00;
  long extraout_x18_01;
  long extraout_x18_02;
  long extraout_x18_03;
  long extraout_x18_04;
  
  lVar3 = *(long *)(param_1 + 2);
  iVar1 = (int)param_4;
  if (lVar3 == 0) {
    *param_3 = *param_2;
    if (-1 < iVar1) {
      lVar3 = 1;
      do {
        *(undefined8 *)(param_3 + lVar3 * 2) = *(undefined8 *)(param_2 + lVar3 * 2);
        lVar3 = lVar3 + 1;
      } while ((long)iVar1 + 2 != lVar3);
    }
  }
  else {
    if (*(long *)(param_2 + 2) != 0) {
      uVar4 = param_4 & 0xffffffff;
      if (lVar3 == *(long *)(param_2 + 2)) {
        puVar5 = param_1;
        iVar1 = FUN_00413150(param_1,param_2,param_4 & 0xffffffff);
        if (iVar1 < 1) {
          FUN_00412988(param_2,puVar5,extraout_x18_00,uVar4 & 0xffffffff);
          *(undefined8 *)(extraout_x18_02 + 8) = *(undefined8 *)(param_2 + 2);
        }
        else {
          FUN_00412988(puVar5,param_2,extraout_x18_00,uVar4 & 0xffffffff);
          *(undefined8 *)(extraout_x18_01 + 8) = *(undefined8 *)(param_1 + 2);
        }
      }
      else {
        puVar5 = param_1;
        iVar1 = FUN_00413150(param_1,param_2,param_4 & 0xffffffff);
        if (iVar1 == 1) {
          FUN_00412b20(puVar5,param_2,extraout_x18,uVar4 & 0xffffffff);
          *(undefined8 *)(extraout_x18_03 + 8) = *(undefined8 *)(param_1 + 2);
        }
        else if (iVar1 == -1) {
          FUN_00412b20(param_2,puVar5,extraout_x18,uVar4 & 0xffffffff);
          *(undefined8 *)(extraout_x18_04 + 8) = *(undefined8 *)(param_2 + 2);
        }
        else {
          *(undefined8 *)(extraout_x18 + 8) = 0;
        }
      }
      return;
    }
    *param_3 = *param_1;
    if (-1 < iVar1) {
      lVar2 = 1;
      while( true ) {
        *(long *)(param_3 + lVar2 * 2) = lVar3;
        lVar2 = lVar2 + 1;
        if (lVar2 == (long)iVar1 + 2) break;
        lVar3 = *(long *)(param_1 + lVar2 * 2);
      }
      return;
    }
  }
  return;
}


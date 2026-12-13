// 功能：功能未能确认；函数体调用了 FUN_002af4bc、FUN_002af438。
// rea decompile_all
// name: FUN_002af540
// address: 0x2af540
// body: available
// range: 0x2af540-0x2af6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002af540(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  param_2 = param_2 & 0xffffffff;
  *(undefined4 *)(*param_1 + param_2 * 0x20 + 0xc) = 0;
  do {
    while( true ) {
      puVar3 = (uint *)*param_1;
      uVar2 = puVar3[param_2 * 8];
      uVar7 = (ulong)uVar2;
      if ((uVar2 == 0) || (puVar3[uVar7 * 8 + 3] != 0)) {
        puVar3[(ulong)*puVar3 * 8 + 3] = 1;
        return;
      }
      uVar8 = (ulong)puVar3[uVar7 * 8];
      uVar1 = puVar3[uVar8 * 8 + 1];
      if (uVar2 == uVar1) break;
      if ((uVar1 == 0) || (puVar6 = puVar3 + (ulong)uVar1 * 8, puVar6[3] != 0)) {
        if (puVar3[uVar7 * 8 + 1] == (uint)param_2) {
          FUN_002af4bc(param_1,uVar7);
          uVar5 = (ulong)*(uint *)(*param_1 + uVar7 * 0x20);
          uVar8 = (ulong)*(uint *)(*param_1 + uVar5 * 0x20);
        }
        else {
          uVar5 = uVar7;
          uVar7 = param_2;
        }
        lVar4 = *param_1;
        *(undefined4 *)(lVar4 + uVar5 * 0x20 + 0xc) = 1;
        param_2 = uVar7;
        if ((int)uVar8 != 0) {
          *(undefined4 *)(lVar4 + uVar8 * 0x20 + 0xc) = 0;
          FUN_002af438(param_1);
        }
      }
      else {
LAB_002af6a4:
        puVar3[uVar7 * 8 + 3] = 1;
        puVar6[3] = 1;
        puVar3[uVar8 * 8 + 3] = 0;
        param_2 = uVar8;
      }
    }
    if ((puVar3[uVar8 * 8 + 2] != 0) &&
       (puVar6 = puVar3 + (ulong)puVar3[uVar8 * 8 + 2] * 8, puVar6[3] == 0)) goto LAB_002af6a4;
    if (puVar3[uVar7 * 8 + 2] == (uint)param_2) {
      FUN_002af438(param_1,uVar7);
      uVar5 = (ulong)*(uint *)(*param_1 + uVar7 * 0x20);
      uVar8 = (ulong)*(uint *)(*param_1 + uVar5 * 0x20);
    }
    else {
      uVar5 = uVar7;
      uVar7 = param_2;
    }
    lVar4 = *param_1;
    *(undefined4 *)(lVar4 + uVar5 * 0x20 + 0xc) = 1;
    param_2 = uVar7;
    if ((int)uVar8 != 0) {
      *(undefined4 *)(lVar4 + uVar8 * 0x20 + 0xc) = 0;
      FUN_002af4bc(param_1);
    }
  } while( true );
}


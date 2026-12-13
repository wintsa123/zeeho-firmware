// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0042c138
// address: 0x42c138
// body: available
// range: 0x42c138-0x42c1f3 inclusive
// range: 0x42c1f8-0x42c21b inclusive
// range: 0x42c220-0x42c23b inclusive
// range: 0x42c240-0x42c25f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042c138(long param_1,undefined4 *param_2,ulong param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar7 = param_3;
  do {
    lVar8 = *(long *)(param_1 + 0xa0);
    lVar1 = *(long *)(lVar8 + 0x20);
    uVar6 = *(long *)(lVar8 + 0x28) - lVar1 >> 2;
    if (0 < (long)uVar6) {
      if (uVar7 < uVar6) {
        uVar6 = uVar7;
        if (0x14 < uVar7) {
          uVar4 = FUN_0043b430(lVar1,param_2,uVar7);
          *(undefined8 *)(lVar8 + 0x20) = uVar4;
          goto LAB_0042c214;
        }
        if (uVar7 != 0) goto LAB_0042c1c4;
      }
      else if ((long)uVar6 < 0x15) {
LAB_0042c1c4:
        lVar5 = 0;
        do {
          *(undefined4 *)(lVar1 + lVar5) = *(undefined4 *)((long)param_2 + lVar5);
          lVar5 = lVar5 + 4;
        } while (uVar6 * 4 != lVar5);
        param_2 = param_2 + uVar6;
        *(ulong *)(lVar8 + 0x20) = lVar1 + uVar6 * 4;
        uVar7 = uVar7 - uVar6;
      }
      else {
        uVar4 = FUN_0043b430(lVar1,param_2,uVar6);
        *(undefined8 *)(lVar8 + 0x20) = uVar4;
LAB_0042c214:
        param_2 = param_2 + uVar6;
        uVar7 = uVar7 - uVar6;
      }
    }
    if (uVar7 == 0) {
LAB_0042c240:
      return param_3 - uVar7;
    }
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    iVar3 = FUN_0042c0f8(param_1,uVar2);
    if (iVar3 == -1) goto LAB_0042c240;
    uVar7 = uVar7 - 1;
  } while( true );
}


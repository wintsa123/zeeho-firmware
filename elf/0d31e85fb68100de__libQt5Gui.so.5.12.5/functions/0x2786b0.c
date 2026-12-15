// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002786b0
// address: 0x2786b0
// body: available
// range: 0x2786b0-0x278863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002786b0(ushort *param_1,ushort *param_2,long param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  ushort *puVar5;
  long lVar6;
  ushort *puVar7;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  undefined1 auStack_8 [8];
  
LAB_002786dc:
  lVar4 = (long)param_2 - (long)param_1;
  if (0x200 < lVar4) {
    if (param_3 != 0) {
      uVar1 = param_1[0x10];
      param_3 = param_3 + -1;
      puVar5 = param_1 + (lVar4 >> 6) * 0x10;
      uVar2 = param_1[(lVar4 >> 6) * 0x10];
      uVar3 = param_2[-0x10];
      if (uVar1 < uVar2) {
        if (uVar2 < uVar3) goto LAB_002787b8;
        if (uVar3 <= uVar1) goto LAB_00278820;
      }
      else {
        if (uVar1 < uVar3) {
LAB_00278820:
          puVar5 = param_1 + 0x10;
          goto LAB_002787b8;
        }
        if (uVar3 <= uVar2) goto LAB_002787b8;
      }
      puVar5 = param_2 + -0x10;
LAB_002787b8:
      FUN_0027c294(param_1,puVar5);
      puVar5 = param_1 + 0x10;
      puVar7 = param_2;
      do {
        if (*param_1 <= *puVar5) {
          do {
            puVar7 = puVar7 + -0x10;
          } while (*param_1 < *puVar7);
          if (puVar7 <= puVar5) goto code_r0x002787f0;
          FUN_0027c294(puVar5,puVar7);
        }
        puVar5 = puVar5 + 0x10;
      } while( true );
    }
    lVar6 = (lVar4 >> 5) + -2 >> 1;
    puVar5 = param_1 + lVar6 * 0x10;
    while( true ) {
      FUN_0027a738(auStack_40,puVar5);
      puVar5 = puVar5 + -0x10;
      FUN_0027a738(auStack_20,auStack_40);
      FUN_0027c170(param_1,lVar6,lVar4 >> 5,auStack_20,0);
      FUN_002016dc(auStack_8);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      FUN_002016dc(auStack_28);
    }
    FUN_002016dc(auStack_28);
    while (0x20 < (long)param_2 - (long)param_1) {
      param_2 = param_2 + -0x10;
      FUN_0027862c(param_1,param_2,param_2);
    }
  }
  return;
code_r0x002787f0:
  FUN_002786b0(puVar5,param_2,param_3);
  param_2 = puVar5;
  goto LAB_002786dc;
}


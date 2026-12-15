// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002788e0
// address: 0x2788e0
// body: available
// range: 0x2788e0-0x278a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002788e0(uint *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *local_18;
  uint local_10 [2];
  undefined8 local_8;
  
LAB_0027890c:
  lVar4 = (long)param_2 - (long)param_1;
  if (0x100 < lVar4) {
    if (param_3 != 0) {
      uVar1 = param_1[4];
      param_3 = param_3 + -1;
      puVar5 = param_1 + (lVar4 >> 5) * 4;
      uVar3 = param_1[(lVar4 >> 5) * 4];
      uVar2 = param_2[-4];
      if (uVar1 < uVar3) {
        if (uVar3 < uVar2) goto LAB_002789f4;
        if (uVar2 <= uVar1) goto LAB_00278a5c;
      }
      else {
        if (uVar1 < uVar2) {
LAB_00278a5c:
          puVar5 = param_1 + 4;
          goto LAB_002789f4;
        }
        if (uVar2 <= uVar3) goto LAB_002789f4;
      }
      puVar5 = param_2 + -4;
LAB_002789f4:
      FUN_0027c434(param_1,puVar5);
      puVar5 = param_1 + 4;
      puVar7 = param_2;
      do {
        if (*param_1 <= *puVar5) {
          do {
            puVar7 = puVar7 + -4;
          } while (*param_1 < *puVar7);
          if (puVar7 <= puVar5) goto code_r0x00278a2c;
          FUN_0027c434(puVar5,puVar7);
        }
        puVar5 = puVar5 + 4;
      } while( true );
    }
    lVar6 = (lVar4 >> 4) + -2 >> 1;
    puVar5 = param_1 + lVar6 * 4 + 2;
    while( true ) {
      local_8 = *(undefined8 *)puVar5;
      local_10[0] = puVar5[-2];
      *(undefined8 **)puVar5 = &QArrayData::shared_null;
      local_18 = &QArrayData::shared_null;
      FUN_0027c2ec(param_1,lVar6,lVar4 >> 4,local_10,0);
      FUN_002016dc(&local_8);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      FUN_002016dc(&local_18);
      puVar5 = puVar5 + -4;
    }
    FUN_002016dc(&local_18);
    while (0x10 < (long)param_2 - (long)param_1) {
      param_2 = param_2 + -4;
      FUN_00278864(param_1,param_2,param_2);
    }
  }
  return;
code_r0x00278a2c:
  FUN_002788e0(puVar5,param_2,param_3);
  param_2 = puVar5;
  goto LAB_0027890c;
}


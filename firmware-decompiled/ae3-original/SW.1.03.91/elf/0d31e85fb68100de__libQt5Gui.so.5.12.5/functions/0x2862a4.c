// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002862a4
// address: 0x2862a4
// body: available
// range: 0x2862a4-0x28644b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002862a4(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int *local_18;
  int *local_10;
  int *local_8;
  
LAB_002862d0:
  piVar6 = (int *)*param_2;
  piVar5 = (int *)*param_1;
  iVar3 = (int)((long)piVar6 - (long)piVar5 >> 3);
  if (0x10 < iVar3) {
    if (param_3 != 0) {
      iVar1 = piVar5[2];
      param_3 = param_3 + -1;
      piVar8 = piVar5 + 2;
      uVar4 = -(ulong)((uint)(iVar3 >> 1) >> 0x1f) & 0xfffffff800000000 |
              (ulong)(uint)(iVar3 >> 1) << 3;
      iVar2 = *(int *)((long)piVar5 + uVar4);
      iVar3 = piVar6[-2];
      if (iVar1 < iVar2) {
        if (iVar3 <= iVar2) {
          if (iVar1 < iVar3) {
LAB_002863a4:
            local_10 = piVar6 + -2;
            goto LAB_002863b8;
          }
LAB_002863b4:
          local_10 = piVar8;
          goto LAB_002863b8;
        }
      }
      else {
        if (iVar1 < iVar3) goto LAB_002863b4;
        if (iVar2 < iVar3) goto LAB_002863a4;
      }
      local_10 = (int *)((long)piVar5 + uVar4);
LAB_002863b8:
      local_8 = piVar5;
      FUN_0028617c(&local_8,&local_10);
      do {
        if (*piVar5 <= *piVar8) {
          do {
            piVar6 = piVar6 + -2;
          } while (*piVar5 < *piVar6);
          if (piVar6 <= piVar8) goto code_r0x002863f0;
          local_10 = piVar8;
          local_8 = piVar6;
          FUN_0028617c(&local_10,&local_8);
        }
        piVar8 = piVar8 + 2;
      } while( true );
    }
    for (lVar7 = (long)iVar3 + -2 >> 1; local_8 = piVar5,
        FUN_00286198(&local_8,lVar7,(long)iVar3,piVar5[lVar7 * 2],0), lVar7 != 0; lVar7 = lVar7 + -1
        ) {
    }
    while (lVar7 = (long)piVar6 - (long)piVar5, piVar6 = piVar6 + -2, 1 < (int)(lVar7 >> 3)) {
      local_18 = piVar5;
      local_10 = piVar6;
      local_8 = piVar6;
      FUN_00286260(&local_18,&local_10,&local_8);
    }
  }
  return;
code_r0x002863f0:
  local_10 = (int *)*param_2;
  local_8 = piVar8;
  FUN_002862a4(&local_8,&local_10,param_3);
  *param_2 = piVar8;
  goto LAB_002862d0;
}


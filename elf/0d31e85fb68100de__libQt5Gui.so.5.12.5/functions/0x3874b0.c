// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_003874b0
// address: 0x3874b0
// body: available
// range: 0x3874b0-0x3876cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003874b0(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar8 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar7 = (undefined8 *)FUN_00387228(puVar8);
      puVar2 = (undefined8 *)((long)puVar8 + puVar8[2] + (long)param_2 * 0x10);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = &QArrayData::shared_null;
            puVar7[1] = 0;
          }
        }
      }
      else {
        for (; puVar7 != puVar2; puVar2 = puVar2 + 2) {
          FUN_002016dc(puVar2);
        }
      }
      *(int *)((long)puVar8 + 4) = param_2;
    }
    else {
      puVar8 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar9 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar8 + 4) = param_2;
      puVar7 = (undefined8 *)(lVar6 + lVar9);
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar2 = (undefined8 *)FUN_00387228();
      }
      else {
        puVar2 = (undefined8 *)(lVar6 + lVar9 + (long)param_2 * 0x10);
      }
      puVar5 = (undefined8 *)((long)puVar8 + puVar8[2]);
      if (cVar1 == '\0') {
        puVar4 = puVar5;
        for (puVar3 = puVar7; puVar2 != puVar3; puVar3 = puVar3 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = *puVar3;
            *puVar3 = &QArrayData::shared_null;
            puVar4[1] = puVar3[1];
          }
          puVar4 = puVar4 + 2;
        }
      }
      else {
        puVar4 = puVar5;
        for (puVar3 = puVar7; puVar2 != puVar3; puVar3 = puVar3 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = *puVar3;
            FUN_001f36c8();
            puVar4[1] = puVar3[1];
          }
          puVar4 = puVar4 + 2;
        }
      }
      lVar6 = *param_1;
      puVar5 = (undefined8 *)((long)puVar5 + ((long)puVar2 - (long)puVar7));
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar7 = &QArrayData::shared_null;
        while (puVar2 = (undefined8 *)FUN_00387228(puVar8), puVar5 != puVar2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = puVar7;
            puVar5[1] = 0;
          }
          puVar5 = puVar5 + 2;
        }
      }
      *(byte *)((long)puVar8 + 0xb) =
           *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
    }
  }
  if ((undefined8 *)*param_1 != puVar8) {
    cVar1 = FUN_001f3758();
    if (cVar1 == '\0') {
      FUN_00387458(*param_1);
    }
    *param_1 = (long)puVar8;
  }
  return;
}


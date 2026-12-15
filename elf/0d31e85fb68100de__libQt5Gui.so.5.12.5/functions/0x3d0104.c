// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_003d0104
// address: 0x3d0104
// body: available
// range: 0x3d0104-0x3d0363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d0104(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  
  puVar6 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar6);
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    lVar5 = *param_1;
    if (((*(uint *)(lVar5 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar4 = (undefined8 *)FUN_003cad8c(puVar6);
      puVar3 = (undefined8 *)((long)puVar6 + puVar6[2] + (long)param_2 * 0x10);
      if (*(int *)(lVar5 + 4) < param_2) {
        for (; puVar4 != puVar3; puVar4 = puVar4 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = &QArrayData::shared_null;
            *(undefined4 *)(puVar4 + 1) = 0;
          }
        }
      }
      else {
        for (; puVar4 != puVar3; puVar3 = puVar3 + 2) {
          FUN_002016dc(puVar3);
        }
      }
      *(int *)((long)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
      lVar5 = *param_1;
      lVar7 = *(long *)(lVar5 + 0x10);
      *(int *)((long)puVar6 + 4) = param_2;
      puVar4 = (undefined8 *)(lVar5 + lVar7);
      if (*(int *)(lVar5 + 4) < param_2) {
        puVar3 = (undefined8 *)FUN_003cad8c();
      }
      else {
        puVar3 = (undefined8 *)(lVar5 + lVar7 + (long)param_2 * 0x10);
      }
      puVar8 = (undefined8 *)((long)puVar6 + puVar6[2]);
      if (cVar1 == '\0') {
        memcpy(puVar8,puVar4,(long)puVar3 - (long)puVar4);
        puVar8 = (undefined8 *)((long)puVar8 + ((long)puVar3 - (long)puVar4));
        lVar5 = *param_1;
        if (param_2 < *(int *)(lVar5 + 4)) {
          lVar10 = *(long *)(lVar5 + 0x10);
          lVar7 = FUN_003cad8c();
          for (lVar5 = lVar5 + lVar10 + (long)param_2 * 0x10; lVar7 != lVar5; lVar5 = lVar5 + 0x10)
          {
            FUN_002016dc(lVar5);
          }
        }
      }
      else {
        puVar11 = puVar8;
        for (puVar9 = puVar4; puVar9 != puVar3; puVar9 = puVar9 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = *puVar9;
            FUN_001f36c8();
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar9 + 1);
          }
          puVar11 = puVar11 + 2;
        }
        puVar8 = (undefined8 *)((long)puVar8 + ((long)puVar9 - (long)puVar4));
      }
      lVar5 = *param_1;
      if (*(int *)(lVar5 + 4) < param_2) {
        puVar4 = &QArrayData::shared_null;
        for (; puVar3 = (undefined8 *)FUN_003cad8c(puVar6), puVar8 != puVar3; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = puVar4;
            *(undefined4 *)(puVar8 + 1) = 0;
          }
        }
      }
      *(byte *)((long)puVar6 + 0xb) =
           *(byte *)((long)puVar6 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
    }
  }
  if (puVar6 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_003cae44();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar6;
  }
  return;
}


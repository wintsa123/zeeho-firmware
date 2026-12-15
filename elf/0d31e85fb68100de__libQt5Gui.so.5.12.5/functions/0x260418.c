// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_00260418
// address: 0x260418
// body: available
// range: 0x260418-0x26064f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260418(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t __n;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar9 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    lVar5 = puVar9[2];
    puVar7 = (undefined8 *)((long)puVar9 + lVar5 + (long)*(int *)((long)puVar9 + 4) * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; (undefined8 *)((long)puVar9 + lVar5 + (long)param_2 * 0x10) != puVar7;
          puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
        }
      }
    }
    else {
      FUN_0025c354();
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar8 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    puVar7 = (undefined8 *)(lVar5 + lVar8);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    puVar1 = (undefined8 *)(lVar5 + lVar8 + (long)iVar2 * 0x10);
    puVar6 = (undefined8 *)((long)puVar9 + puVar9[2]);
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)puVar7;
      memcpy(puVar6,puVar7,__n);
      puVar6 = (undefined8 *)((long)puVar6 + __n);
      lVar5 = *param_1;
      if (param_2 < *(int *)(lVar5 + 4)) {
        FUN_0025c354(lVar5 + *(long *)(lVar5 + 0x10) + (long)param_2 * 0x10,
                     lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x10);
      }
    }
    else {
      puVar11 = puVar6;
      for (puVar10 = puVar7; puVar10 != puVar1; puVar10 = puVar10 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = *puVar10;
          lVar5 = puVar10[1];
          puVar11[1] = lVar5;
          if (lVar5 != 0) {
            FUN_00205278();
            FUN_00205278(puVar11[1] + 4);
          }
        }
        puVar11 = puVar11 + 2;
      }
      puVar6 = (undefined8 *)((long)puVar6 + ((long)puVar10 - (long)puVar7));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar6 != (undefined8 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x10);
          puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_0025c390();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}


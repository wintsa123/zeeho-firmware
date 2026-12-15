// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_0027ae1c
// address: 0x27ae1c
// body: available
// range: 0x27ae1c-0x27b083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027ae1c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined2 *puVar6;
  long lVar7;
  undefined2 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  size_t __n;
  undefined2 *puVar11;
  undefined2 *puVar12;
  
  puVar10 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar6 = (undefined2 *)((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 0x10);
    puVar8 = (undefined2 *)((long)puVar10 + puVar10[2] + (long)param_2 * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar8 != puVar6; puVar6 = puVar6 + 8) {
        if (puVar6 != (undefined2 *)0x0) {
          *puVar6 = 0;
          *(undefined8 **)(puVar6 + 4) = &QArrayData::shared_null;
        }
      }
    }
    else {
      for (; puVar6 != puVar8; puVar8 = puVar8 + 8) {
        FUN_001f37ac(puVar8 + 4);
      }
    }
    *(int *)((long)puVar10 + 4) = param_2;
  }
  else {
    puVar10 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar9 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar10 + 4) = param_2;
    puVar6 = (undefined2 *)(lVar5 + lVar9);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    puVar1 = (undefined2 *)(lVar5 + lVar9 + (long)iVar2 * 0x10);
    puVar8 = (undefined2 *)((long)puVar10 + puVar10[2]);
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)puVar6;
      memcpy(puVar8,puVar6,__n);
      puVar8 = (undefined2 *)((long)puVar8 + __n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar7 = *(long *)(lVar5 + 0x10);
        for (lVar9 = lVar5 + lVar7 + (long)param_2 * 0x10;
            lVar9 != lVar5 + lVar7 + (long)iVar2 * 0x10; lVar9 = lVar9 + 0x10) {
          FUN_001f37ac(lVar9 + 8);
        }
      }
    }
    else {
      puVar12 = puVar8;
      for (puVar11 = puVar6; puVar11 != puVar1; puVar11 = puVar11 + 8) {
        if (puVar12 != (undefined2 *)0x0) {
          *puVar12 = *puVar11;
          *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(puVar11 + 4);
          FUN_001f36c8();
        }
        puVar12 = puVar12 + 8;
      }
      puVar8 = (undefined2 *)((long)puVar8 + ((long)puVar11 - (long)puVar6));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar8 != (undefined2 *)
                       ((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 0x10);
          puVar8 = puVar8 + 8) {
        if (puVar8 != (undefined2 *)0x0) {
          *puVar8 = 0;
          *(undefined8 **)(puVar8 + 4) = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar10 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00277914();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar10;
  }
  return;
}


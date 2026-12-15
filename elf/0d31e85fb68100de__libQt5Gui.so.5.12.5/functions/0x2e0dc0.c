// 功能：功能未能确认；可见对 QColor::invalidate、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002e0dc0
// address: 0x2e0dc0
// body: available
// range: 0x2e0dc0-0x2e0fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e0dc0(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t __n;
  undefined8 uVar11;
  
  puVar8 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar5 = puVar8[2];
      for (puVar10 = (undefined8 *)((long)puVar8 + lVar5 + (long)*(int *)((long)puVar8 + 4) * 0x18);
          (undefined8 *)((long)puVar8 + lVar5 + (long)param_2 * 0x18) != puVar10;
          puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          QColor::invalidate((QColor *)(puVar10 + 1));
        }
      }
    }
    *(int *)((long)puVar8 + 4) = param_2;
  }
  else {
    puVar8 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar7 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar8 + 4) = param_2;
    puVar10 = (undefined8 *)(lVar5 + lVar7);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    puVar1 = (undefined8 *)(lVar5 + lVar7 + (long)iVar2 * 0x18);
    puVar9 = (undefined8 *)((long)puVar8 + puVar8[2]);
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)puVar10;
      memcpy(puVar9,puVar10,__n);
    }
    else {
      puVar4 = puVar10;
      puVar6 = puVar9;
      while (puVar4 != puVar1) {
        if (puVar6 != (undefined8 *)0x0) {
          uVar11 = *puVar4;
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar4 + 1);
          *(undefined8 *)((long)puVar6 + 0xc) = *(undefined8 *)((long)puVar4 + 0xc);
          *puVar6 = uVar11;
          *(undefined2 *)((long)puVar6 + 0x14) = *(undefined2 *)((long)puVar4 + 0x14);
        }
        puVar6 = puVar6 + 3;
        puVar4 = puVar4 + 3;
      }
      __n = (((ulong)((long)puVar4 - (long)puVar10) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff)
            * 0x18;
    }
    puVar9 = (undefined8 *)((long)puVar9 + __n);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar9 != (undefined8 *)
                       ((long)puVar8 + puVar8[2] + (long)*(int *)((long)puVar8 + 4) * 0x18);
          puVar9 = puVar9 + 3) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0;
          QColor::invalidate((QColor *)(puVar9 + 1));
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar8 != (undefined8 *)*param_1) {
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
    }
    *param_1 = (long)puVar8;
  }
  return;
}


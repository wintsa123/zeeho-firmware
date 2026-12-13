// 功能：功能未能确认；可见对 memcpy、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_003648c8
// address: 0x3648c8
// body: available
// range: 0x3648c8-0x364a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003648c8(long *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  uint *puVar12;
  size_t __n;
  
  puVar12 = (uint *)*param_1;
  uVar3 = *puVar12;
  if (param_3 == 0) {
    puVar12 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar12[2] & 0x7fffffff) == param_3) && (uVar3 < 2)) {
    if ((int)puVar12[1] < (int)param_2) {
      lVar6 = *(long *)(puVar12 + 4);
      for (puVar9 = (undefined4 *)((long)puVar12 + lVar6 + (long)(int)puVar12[1] * 0x10);
          (undefined4 *)((long)puVar12 + lVar6 + (long)(int)param_2 * 0x10) != puVar9;
          puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0xffffffff;
          puVar9[3] = 0xffffffff;
        }
      }
    }
    puVar12[1] = param_2;
  }
  else {
    puVar12 = (uint *)FUN_00364764((long)(int)param_3,param_4);
    lVar6 = *param_1;
    lVar10 = *(long *)(lVar6 + 0x10);
    puVar12[1] = param_2;
    __src = (undefined8 *)(lVar6 + lVar10);
    uVar4 = param_2;
    if ((int)*(uint *)(lVar6 + 4) < (int)param_2) {
      uVar4 = *(uint *)(lVar6 + 4);
    }
    puVar1 = (undefined8 *)(lVar6 + lVar10 + (long)(int)uVar4 * 0x10);
    __dest = (undefined8 *)((long)puVar12 + *(long *)(puVar12 + 4));
    if (uVar3 < 2) {
      __n = (long)puVar1 - (long)__src;
      pvVar8 = memcpy(__dest,__src,__n);
      puVar9 = (undefined4 *)((long)pvVar8 + __n);
    }
    else {
      puVar7 = __src;
      puVar11 = __dest;
      while (puVar7 != puVar1) {
        if (puVar11 != (undefined8 *)0x0) {
          uVar2 = puVar7[1];
          *puVar11 = *puVar7;
          puVar11[1] = uVar2;
        }
        puVar11 = puVar11 + 2;
        puVar7 = puVar7 + 2;
      }
      puVar9 = (undefined4 *)((long)__dest + ((long)puVar7 - (long)__src));
    }
    lVar6 = *param_1;
    if (*(int *)(lVar6 + 4) < (int)param_2) {
      for (; puVar9 != (undefined4 *)
                       ((long)puVar12 + *(long *)(puVar12 + 4) + (long)(int)puVar12[1] * 0x10);
          puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0xffffffff;
          puVar9[3] = 0xffffffff;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
  }
  if (puVar12 != (uint *)*param_1) {
    cVar5 = FUN_001f3758();
    if (cVar5 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
    }
    *param_1 = (long)puVar12;
  }
  return;
}


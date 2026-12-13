// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_00385a48
// address: 0x385a48
// body: available
// range: 0x385a48-0x385c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00385a48(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *__src;
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar11 = (undefined8 *)*param_1;
  cVar4 = FUN_001f4c20(puVar11);
  if (param_3 == 0) {
    puVar11 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar8 = puVar11[2];
      for (lVar5 = (long)puVar11 + lVar8 + (long)*(int *)((long)puVar11 + 4) * 0x28;
          (long)puVar11 + lVar8 + (long)param_2 * 0x28 != lVar5; lVar5 = lVar5 + 0x28) {
        if (lVar5 != 0) {
          FUN_003851e0(lVar5);
        }
      }
    }
    *(int *)((long)puVar11 + 4) = param_2;
  }
  else {
    puVar11 = (undefined8 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar8 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar11 + 4) = param_2;
    __src = (undefined8 *)(lVar5 + lVar8);
    iVar3 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar3 = *(int *)(lVar5 + 4);
    }
    puVar1 = (undefined8 *)(lVar5 + lVar8 + (long)iVar3 * 0x28);
    puVar10 = (undefined8 *)((long)puVar11 + puVar11[2]);
    if (cVar4 == '\0') {
      pvVar6 = memcpy(puVar10,__src,(long)puVar1 - (long)__src);
      puVar10 = (undefined8 *)((long)pvVar6 + ((long)puVar1 - (long)__src));
    }
    else {
      puVar7 = puVar10;
      for (puVar9 = __src; puVar1 != puVar9; puVar9 = puVar9 + 5) {
        if (puVar7 != (undefined8 *)0x0) {
          uVar2 = puVar9[1];
          *puVar7 = *puVar9;
          puVar7[1] = uVar2;
          uVar2 = puVar9[3];
          puVar7[2] = puVar9[2];
          puVar7[3] = uVar2;
          puVar7[4] = puVar9[4];
        }
        puVar7 = puVar7 + 5;
      }
      puVar10 = puVar10 + (((ulong)((long)puVar1 - (long)__src) >> 3) * 0xccccccccccccccd &
                          0x1fffffffffffffff) * 5;
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar10 !=
             (undefined8 *)((long)puVar11 + puVar11[2] + (long)*(int *)((long)puVar11 + 4) * 0x28);
          puVar10 = puVar10 + 5) {
        if (puVar10 != (undefined8 *)0x0) {
          FUN_003851e0(puVar10);
        }
      }
    }
    *(byte *)((long)puVar11 + 0xb) =
         *(byte *)((long)puVar11 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar11 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x28,8);
    }
    *param_1 = (long)puVar11;
  }
  return;
}


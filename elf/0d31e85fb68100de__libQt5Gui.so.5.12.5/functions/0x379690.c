// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_00379690
// address: 0x379690
// body: available
// range: 0x379690-0x3798bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379690(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  size_t __n;
  
  puVar12 = (undefined8 *)*param_1;
  cVar4 = FUN_001f4c20(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar8 = puVar12[2];
      for (puVar7 = (undefined8 *)((long)puVar12 + lVar8 + (long)*(int *)((long)puVar12 + 4) * 0x30)
          ; (undefined8 *)((long)puVar12 + lVar8 + (long)param_2 * 0x30) != puVar7;
          puVar7 = puVar7 + 6) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          *(undefined4 *)(puVar7 + 2) = 0;
          *(undefined4 *)((long)puVar7 + 0x14) = 0xffffffff;
          *(undefined4 *)(puVar7 + 3) = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 0x1c) = 0;
          *(undefined4 *)(puVar7 + 4) = 0;
          *(undefined4 *)((long)puVar7 + 0x24) = 0xffffffff;
          *(undefined4 *)(puVar7 + 5) = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 0x2c) = 0;
        }
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)QArrayData::allocate(0x30,8,(long)(int)param_3,param_4);
    lVar8 = *param_1;
    lVar10 = *(long *)(lVar8 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    puVar7 = (undefined8 *)(lVar8 + lVar10);
    iVar3 = param_2;
    if (*(int *)(lVar8 + 4) < param_2) {
      iVar3 = *(int *)(lVar8 + 4);
    }
    puVar1 = (undefined8 *)(lVar8 + lVar10 + (long)iVar3 * 0x30);
    puVar5 = (undefined8 *)((long)puVar12 + puVar12[2]);
    if (cVar4 == '\0') {
      __n = (long)puVar1 - (long)puVar7;
      pvVar6 = memcpy(puVar5,puVar7,__n);
      puVar5 = (undefined8 *)((long)pvVar6 + __n);
    }
    else {
      puVar9 = puVar5;
      for (puVar11 = puVar7; puVar11 != puVar1; puVar11 = puVar11 + 6) {
        if (puVar9 != (undefined8 *)0x0) {
          uVar2 = puVar11[1];
          *puVar9 = *puVar11;
          puVar9[1] = uVar2;
          uVar2 = puVar11[3];
          puVar9[2] = puVar11[2];
          puVar9[3] = uVar2;
          uVar2 = puVar11[5];
          puVar9[4] = puVar11[4];
          puVar9[5] = uVar2;
        }
        puVar9 = puVar9 + 6;
      }
      puVar5 = puVar5 + (((ulong)((long)puVar11 - (long)puVar7) >> 4) * 0xaaaaaaaaaaaaaab &
                        0xfffffffffffffff) * 6;
    }
    lVar8 = *param_1;
    if (*(int *)(lVar8 + 4) < param_2) {
      for (; puVar5 != (undefined8 *)
                       ((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x30);
          puVar5 = puVar5 + 6) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          *(undefined4 *)(puVar5 + 2) = 0;
          *(undefined4 *)((long)puVar5 + 0x14) = 0xffffffff;
          *(undefined4 *)(puVar5 + 3) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0x1c) = 0;
          *(undefined4 *)(puVar5 + 4) = 0;
          *(undefined4 *)((long)puVar5 + 0x24) = 0xffffffff;
          *(undefined4 *)(puVar5 + 5) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0x2c) = 0;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar8 + 0xb) & 0x80;
  }
  if (puVar12 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x30,8);
    }
    *param_1 = (long)puVar12;
  }
  return;
}


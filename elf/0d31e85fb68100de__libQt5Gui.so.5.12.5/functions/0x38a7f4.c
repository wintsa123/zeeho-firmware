// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_0038a7f4
// address: 0x38a7f4
// body: available
// range: 0x38a7f4-0x38aad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038a7f4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  size_t __n;
  void *pvVar9;
  void *pvVar10;
  
  puVar8 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    lVar6 = puVar8[2];
    puVar5 = (undefined4 *)((long)puVar8 + lVar6 + (long)*(int *)((long)puVar8 + 4) * 0x40);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; (undefined4 *)((long)puVar8 + lVar6 + (long)param_2 * 0x40) != puVar5;
          puVar5 = puVar5 + 0x10) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          *(undefined2 *)(puVar5 + 1) = 0;
          *(undefined2 *)((long)puVar5 + 6) = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          *(undefined1 *)((long)puVar5 + 9) = 0;
          *(undefined1 *)((long)puVar5 + 10) = 0;
          *(undefined1 *)((long)puVar5 + 0xb) = 0;
          *(undefined1 *)(puVar5 + 3) = 0;
          *(undefined1 *)((long)puVar5 + 0xd) = 0;
          *(undefined1 *)((long)puVar5 + 0xe) = 0;
          *(undefined1 *)((long)puVar5 + 0xf) = 0;
          *(undefined8 **)(puVar5 + 4) = &QListData::shared_null;
          *(undefined8 **)(puVar5 + 6) = &QArrayData::shared_null;
          *(undefined8 **)(puVar5 + 8) = &QHashData::shared_null;
          *(undefined8 **)(puVar5 + 10) = &QArrayData::shared_null;
          *(undefined8 **)(puVar5 + 0xc) = &QArrayData::shared_null;
          *(undefined8 **)(puVar5 + 0xe) = &QArrayData::shared_null;
        }
      }
    }
    else {
      FUN_00388828();
    }
    *(int *)((long)puVar8 + 4) = param_2;
  }
  else {
    puVar8 = (undefined8 *)QArrayData::allocate(0x40,8,(long)(int)param_3,param_4);
    lVar6 = *param_1;
    lVar7 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar8 + 4) = param_2;
    __src = (void *)(lVar6 + lVar7);
    iVar2 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar2 = *(int *)(lVar6 + 4);
    }
    pvVar1 = (void *)(lVar6 + lVar7 + (long)iVar2 * 0x40);
    __dest = (void *)((long)puVar8 + puVar8[2]);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      puVar5 = (undefined4 *)((long)__dest + __n);
      lVar6 = *param_1;
      if (param_2 < *(int *)(lVar6 + 4)) {
        FUN_00388828(lVar6 + *(long *)(lVar6 + 0x10) + (long)param_2 * 0x40,
                     lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x40);
      }
    }
    else {
      pvVar10 = __dest;
      for (pvVar9 = __src; pvVar9 != pvVar1; pvVar9 = (void *)((long)pvVar9 + 0x40)) {
        if (pvVar10 != (void *)0x0) {
          FUN_0038a734(pvVar10,pvVar9);
          FUN_003467fc((long)pvVar10 + 0x30,(long)pvVar9 + 0x30);
          FUN_003467fc((long)pvVar10 + 0x38,(long)pvVar9 + 0x38);
        }
        pvVar10 = (void *)((long)pvVar10 + 0x40);
      }
      puVar5 = (undefined4 *)((long)__dest + ((long)pvVar9 - (long)__src));
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar5 != (undefined4 *)
                       ((long)puVar8 + puVar8[2] + (long)*(int *)((long)puVar8 + 4) * 0x40);
          puVar5 = puVar5 + 0x10) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          *(undefined2 *)(puVar5 + 1) = 0;
          *(undefined2 *)((long)puVar5 + 6) = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          *(undefined1 *)((long)puVar5 + 9) = 0;
          *(undefined1 *)((long)puVar5 + 10) = 0;
          *(undefined1 *)((long)puVar5 + 0xb) = 0;
          *(undefined1 *)(puVar5 + 3) = 0;
          *(undefined1 *)((long)puVar5 + 0xd) = 0;
          *(undefined1 *)((long)puVar5 + 0xe) = 0;
          *(undefined1 *)((long)puVar5 + 0xf) = 0;
          *(undefined8 **)(puVar5 + 4) = &QListData::shared_null;
          *(undefined8 **)(puVar5 + 6) = &QArrayData::shared_null;
          *(undefined8 **)(puVar5 + 8) = &QHashData::shared_null;
          *(undefined8 **)(puVar5 + 10) = &QArrayData::shared_null;
          *(undefined8 **)(puVar5 + 0xc) = &QArrayData::shared_null;
          *(undefined8 **)(puVar5 + 0xe) = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar8 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00388870();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x40,8);
      }
    }
    *param_1 = (long)puVar8;
  }
  return;
}


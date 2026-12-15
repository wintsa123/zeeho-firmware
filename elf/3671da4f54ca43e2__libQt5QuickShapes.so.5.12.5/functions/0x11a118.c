// 功能：功能未能确认；可见对 QArrayData::allocate、QPen::QPen 的调用。
// rea decompile_all
// name: FUN_0011a118
// address: 0x11a118
// body: available
// range: 0x11a118-0x11a3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a118(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  void *__s;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  
  puVar11 = (undefined8 *)*param_1;
  cVar5 = FUN_0011603c(puVar11);
  if (param_3 == 0) {
    puVar11 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar5 == '\0')) {
    __s = (void *)((long)puVar11 + puVar11[2] + (long)*(int *)((long)puVar11 + 4) * 0xa8);
    pvVar1 = (void *)((long)puVar11 + puVar11[2] + (long)param_2 * 0xa8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; __s != pvVar1; __s = (void *)((long)__s + 0xa8)) {
        if (__s != (void *)0x0) {
          memset(__s,0,0xa8);
          FUN_00119e44(__s);
        }
      }
    }
    else {
      FUN_0011816c(pvVar1);
    }
    *(int *)((long)puVar11 + 4) = param_2;
  }
  else {
    puVar11 = (undefined8 *)QArrayData::allocate(0xa8,8,(long)(int)param_3,param_4);
    lVar6 = *param_1;
    lVar12 = puVar11[2];
    lVar7 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar11 + 4) = param_2;
    puVar8 = (undefined4 *)(lVar6 + lVar7);
    iVar4 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar4 = *(int *)(lVar6 + 4);
    }
    puVar2 = (undefined4 *)(lVar6 + lVar7 + (long)iVar4 * 0xa8);
    puVar10 = (undefined4 *)((long)puVar11 + lVar12);
    for (puVar9 = puVar8; puVar2 != puVar9; puVar9 = puVar9 + 0x2a) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar9;
        QPen::QPen((QPen *)(puVar10 + 2),(QPen *)(puVar9 + 2));
        puVar10[4] = puVar9[4];
        puVar10[5] = puVar9[5];
        puVar10[6] = puVar9[6];
        QPainterPath::QPainterPath((QPainterPath *)(puVar10 + 8),(QPainterPath *)(puVar9 + 8));
        puVar10[10] = puVar9[10];
        FUN_0011638c(puVar10 + 0xc,puVar9 + 0xc);
        puVar10[0xe] = puVar9[0xe];
        uVar3 = *(undefined8 *)(puVar9 + 0x12);
        *(undefined8 *)(puVar10 + 0x10) = *(undefined8 *)(puVar9 + 0x10);
        *(undefined8 *)(puVar10 + 0x12) = uVar3;
        uVar3 = *(undefined8 *)(puVar9 + 0x16);
        *(undefined8 *)(puVar10 + 0x14) = *(undefined8 *)(puVar9 + 0x14);
        *(undefined8 *)(puVar10 + 0x16) = uVar3;
        *(undefined8 *)(puVar10 + 0x18) = *(undefined8 *)(puVar9 + 0x18);
        *(undefined8 *)(puVar10 + 0x1a) = *(undefined8 *)(puVar9 + 0x1a);
        FUN_0011a040(puVar10 + 0x1c,puVar9 + 0x1c);
        FUN_00119cd4(puVar10 + 0x1e,puVar9 + 0x1e);
        puVar10[0x20] = puVar9[0x20];
        FUN_0011a040(puVar10 + 0x22,puVar9 + 0x22);
        puVar10[0x24] = puVar9[0x24];
        puVar10[0x25] = puVar9[0x25];
        *(undefined8 *)(puVar10 + 0x26) = *(undefined8 *)(puVar9 + 0x26);
        *(undefined8 *)(puVar10 + 0x28) = *(undefined8 *)(puVar9 + 0x28);
      }
      puVar10 = puVar10 + 0x2a;
    }
    puVar8 = (undefined4 *)((long)puVar11 + lVar12) +
             (((ulong)((long)puVar2 - (long)puVar8) >> 3) * 0xf3cf3cf3cf3cf3d & 0x1fffffffffffffff)
             * 0x2a;
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar8 != (undefined4 *)
                       ((long)puVar11 + puVar11[2] + (long)*(int *)((long)puVar11 + 4) * 0xa8);
          puVar8 = puVar8 + 0x2a) {
        if (puVar8 != (undefined4 *)0x0) {
          memset(puVar8,0,0xa8);
          FUN_00119e44(puVar8);
        }
      }
    }
    *(byte *)((long)puVar11 + 0xb) =
         *(byte *)((long)puVar11 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar11) {
    cVar5 = FUN_00115fbc();
    if (cVar5 == '\0') {
      FUN_001181f0(*param_1);
    }
    *param_1 = (long)puVar11;
  }
  return;
}


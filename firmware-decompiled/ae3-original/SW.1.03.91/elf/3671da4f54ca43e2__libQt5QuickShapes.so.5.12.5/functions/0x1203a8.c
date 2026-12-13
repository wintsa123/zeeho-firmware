// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_001203a8
// address: 0x1203a8
// body: available
// range: 0x1203a8-0x1207eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001203a8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  void *__s;
  void *pvVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  
  puVar15 = (undefined8 *)*param_1;
  cVar5 = FUN_0011603c(puVar15);
  if (param_3 == 0) {
    puVar15 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar5 == '\0')) {
    __s = (void *)((long)puVar15 + puVar15[2] + (long)*(int *)((long)puVar15 + 4) * 0xd0);
    pvVar14 = (void *)((long)puVar15 + puVar15[2] + (long)param_2 * 0xd0);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pvVar14 != __s; __s = (void *)((long)__s + 0xd0)) {
        if (__s != (void *)0x0) {
          memset(__s,0,0xd0);
          FUN_0011facc(__s);
        }
      }
    }
    else {
      for (; __s != pvVar14; pvVar14 = (void *)((long)pvVar14 + 0xd0)) {
        FUN_00119c38((long)pvVar14 + 0x68);
        FUN_0011f754((long)pvVar14 + 0x58);
        FUN_0011f798((long)pvVar14 + 8);
      }
    }
    *(int *)((long)puVar15 + 4) = param_2;
  }
  else {
    puVar15 = (undefined8 *)QArrayData::allocate(0xd0,8,(long)(int)param_3,param_4);
    lVar9 = *param_1;
    lVar6 = *(long *)(lVar9 + 0x10);
    *(int *)((long)puVar15 + 4) = param_2;
    puVar1 = (undefined4 *)(lVar9 + lVar6);
    iVar4 = param_2;
    if (*(int *)(lVar9 + 4) < param_2) {
      iVar4 = *(int *)(lVar9 + 4);
    }
    puVar2 = (undefined4 *)(lVar9 + lVar6 + (long)iVar4 * 0xd0);
    puVar13 = (undefined4 *)((long)puVar15 + puVar15[2]);
    if (cVar5 == '\0') {
      puVar10 = puVar13;
      puVar11 = puVar1;
      while (puVar2 != puVar11) {
        if (puVar10 != (undefined4 *)0x0) {
          uVar16 = puVar11[8];
          *puVar10 = *puVar11;
          puVar10[1] = puVar11[1];
          *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar11 + 2);
          *(undefined8 **)(puVar11 + 2) = &QArrayData::shared_null;
          *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(puVar11 + 4);
          *(undefined8 **)(puVar11 + 4) = &QArrayData::shared_null;
          *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar11 + 6);
          *(undefined8 **)(puVar11 + 6) = &QArrayData::shared_null;
          puVar10[8] = uVar16;
          uVar8 = *(undefined8 *)(puVar11 + 0xb);
          *(undefined8 *)(puVar10 + 9) = *(undefined8 *)(puVar11 + 9);
          *(undefined8 *)(puVar10 + 0xb) = uVar8;
          uVar8 = *(undefined8 *)(puVar11 + 0xf);
          *(undefined8 *)(puVar10 + 0xd) = *(undefined8 *)(puVar11 + 0xd);
          *(undefined8 *)(puVar10 + 0xf) = uVar8;
          uVar16 = puVar11[0x15];
          puVar10[0x11] = puVar11[0x11];
          puVar10[0x12] = puVar11[0x12];
          puVar10[0x13] = puVar11[0x13];
          puVar10[0x14] = puVar11[0x14];
          uVar8 = *(undefined8 *)(puVar11 + 0x16);
          puVar10[0x15] = uVar16;
          *(undefined8 *)(puVar10 + 0x16) = uVar8;
          *(undefined8 **)(puVar11 + 0x16) = &QArrayData::shared_null;
          uVar8 = *(undefined8 *)(puVar11 + 0x1e);
          uVar17 = *(undefined8 *)(puVar11 + 0x20);
          puVar10[0x18] = puVar11[0x18];
          *(undefined8 *)(puVar10 + 0x1a) = *(undefined8 *)(puVar11 + 0x1a);
          *(undefined8 **)(puVar11 + 0x1a) = &QArrayData::shared_null;
          uVar16 = puVar11[0x1c];
          *(undefined8 *)(puVar10 + 0x1e) = uVar8;
          *(undefined8 *)(puVar10 + 0x20) = uVar17;
          uVar8 = *(undefined8 *)(puVar11 + 0x24);
          *(undefined8 *)(puVar10 + 0x22) = *(undefined8 *)(puVar11 + 0x22);
          *(undefined8 *)(puVar10 + 0x24) = uVar8;
          uVar17 = *(undefined8 *)(puVar11 + 0x26);
          puVar10[0x1c] = uVar16;
          uVar8 = *(undefined8 *)(puVar11 + 0x2a);
          *(undefined8 *)(puVar10 + 0x26) = uVar17;
          uVar17 = *(undefined8 *)(puVar11 + 0x28);
          *(undefined8 *)(puVar10 + 0x2a) = uVar8;
          uVar3 = *(undefined1 *)(puVar11 + 0x2c);
          *(undefined8 *)(puVar10 + 0x28) = uVar17;
          *(undefined1 *)(puVar10 + 0x2c) = uVar3;
          uVar8 = *(undefined8 *)(puVar11 + 0x30);
          uVar17 = *(undefined8 *)(puVar11 + 0x32);
          *(undefined8 *)(puVar10 + 0x2d) = *(undefined8 *)(puVar11 + 0x2d);
          *(undefined8 *)(puVar10 + 0x30) = uVar8;
          *(undefined8 *)(puVar10 + 0x32) = uVar17;
        }
        puVar10 = puVar10 + 0x34;
        puVar11 = puVar11 + 0x34;
      }
      uVar7 = 0xd0;
      uVar12 = ((ulong)((long)puVar2 - (long)puVar1) >> 4) * 0xec4ec4ec4ec4ec5 & 0xfffffffffffffff;
    }
    else {
      puVar10 = puVar13;
      puVar11 = puVar1;
      while (puVar2 != puVar11) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar11;
          puVar10[1] = puVar11[1];
          FUN_0011fef0(puVar10 + 2,puVar11 + 2);
          puVar10[8] = puVar11[8];
          uVar8 = *(undefined8 *)(puVar11 + 0xb);
          *(undefined8 *)(puVar10 + 9) = *(undefined8 *)(puVar11 + 9);
          *(undefined8 *)(puVar10 + 0xb) = uVar8;
          uVar8 = *(undefined8 *)(puVar11 + 0xf);
          *(undefined8 *)(puVar10 + 0xd) = *(undefined8 *)(puVar11 + 0xd);
          *(undefined8 *)(puVar10 + 0xf) = uVar8;
          uVar16 = puVar11[0x15];
          puVar10[0x11] = puVar11[0x11];
          puVar10[0x12] = puVar11[0x12];
          puVar10[0x13] = puVar11[0x13];
          puVar10[0x14] = puVar11[0x14];
          puVar10[0x15] = uVar16;
          FUN_0011fe38(puVar10 + 0x16,puVar11 + 0x16);
          puVar10[0x18] = puVar11[0x18];
          FUN_0011638c(puVar10 + 0x1a,puVar11 + 0x1a);
          puVar10[0x1c] = puVar11[0x1c];
          uVar8 = *(undefined8 *)(puVar11 + 0x20);
          *(undefined8 *)(puVar10 + 0x1e) = *(undefined8 *)(puVar11 + 0x1e);
          *(undefined8 *)(puVar10 + 0x20) = uVar8;
          uVar8 = *(undefined8 *)(puVar11 + 0x24);
          *(undefined8 *)(puVar10 + 0x22) = *(undefined8 *)(puVar11 + 0x22);
          *(undefined8 *)(puVar10 + 0x24) = uVar8;
          uVar8 = *(undefined8 *)(puVar11 + 0x2a);
          *(undefined8 *)(puVar10 + 0x26) = *(undefined8 *)(puVar11 + 0x26);
          uVar17 = *(undefined8 *)(puVar11 + 0x28);
          *(undefined8 *)(puVar10 + 0x2a) = uVar8;
          *(undefined1 *)(puVar10 + 0x2c) = *(undefined1 *)(puVar11 + 0x2c);
          uVar8 = *(undefined8 *)(puVar11 + 0x2d);
          *(undefined8 *)(puVar10 + 0x28) = uVar17;
          *(undefined8 *)(puVar10 + 0x2d) = uVar8;
          uVar8 = *(undefined8 *)(puVar11 + 0x32);
          *(undefined8 *)(puVar10 + 0x30) = *(undefined8 *)(puVar11 + 0x30);
          *(undefined8 *)(puVar10 + 0x32) = uVar8;
        }
        puVar10 = puVar10 + 0x34;
        puVar11 = puVar11 + 0x34;
      }
      uVar12 = 0xd0;
      uVar7 = ((ulong)((long)puVar2 - (long)puVar1) >> 4) * 0xec4ec4ec4ec4ec5 & 0xfffffffffffffff;
    }
    puVar13 = (undefined4 *)((long)puVar13 + uVar7 * uVar12);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar13 !=
             (undefined4 *)((long)puVar15 + puVar15[2] + (long)*(int *)((long)puVar15 + 4) * 0xd0);
          puVar13 = puVar13 + 0x34) {
        if (puVar13 != (undefined4 *)0x0) {
          memset(puVar13,0,0xd0);
          FUN_0011facc(puVar13);
        }
      }
    }
    *(byte *)((long)puVar15 + 0xb) =
         *(byte *)((long)puVar15 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar15) {
    cVar5 = FUN_00115fbc();
    if (cVar5 == '\0') {
      FUN_0011da7c(*param_1);
    }
    *param_1 = (long)puVar15;
  }
  return;
}


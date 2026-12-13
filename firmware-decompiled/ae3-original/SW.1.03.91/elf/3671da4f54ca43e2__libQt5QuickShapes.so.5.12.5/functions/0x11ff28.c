// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0011ff28
// address: 0x11ff28
// body: available
// range: 0x11ff28-0x120323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ff28(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *__s;
  void *pvVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar12 = (undefined8 *)*param_1;
  cVar5 = FUN_0011603c(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar5 == '\0')) {
    __s = (void *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0xb8);
    pvVar11 = (void *)((long)puVar12 + puVar12[2] + (long)param_2 * 0xb8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pvVar11 != __s; __s = (void *)((long)__s + 0xb8)) {
        if (__s != (void *)0x0) {
          memset(__s,0,0xb8);
          FUN_0011f848(__s);
        }
      }
    }
    else {
      for (; __s != pvVar11; pvVar11 = (void *)((long)pvVar11 + 0xb8)) {
        FUN_00119c38((long)pvVar11 + 0x78);
        FUN_00116548((long)pvVar11 + 0x68);
        FUN_0011f798((long)pvVar11 + 8);
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)QArrayData::allocate(0xb8,8,(long)(int)param_3,param_4);
    lVar7 = *param_1;
    lVar6 = *(long *)(lVar7 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    puVar10 = (undefined4 *)((long)puVar12 + puVar12[2]);
    puVar1 = (undefined4 *)(lVar7 + lVar6);
    iVar4 = param_2;
    if (*(int *)(lVar7 + 4) < param_2) {
      iVar4 = *(int *)(lVar7 + 4);
    }
    puVar2 = (undefined4 *)(lVar7 + lVar6 + (long)iVar4 * 0xb8);
    if (cVar5 == '\0') {
      puVar8 = puVar10;
      puVar9 = puVar1;
      while (puVar2 != puVar9) {
        if (puVar8 != (undefined4 *)0x0) {
          uVar13 = *(undefined8 *)(puVar9 + 8);
          *puVar8 = *puVar9;
          *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar9 + 2);
          *(undefined8 **)(puVar9 + 2) = &QArrayData::shared_null;
          *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar9 + 4);
          *(undefined8 **)(puVar9 + 4) = &QArrayData::shared_null;
          *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar9 + 6);
          *(undefined8 **)(puVar9 + 6) = &QArrayData::shared_null;
          puVar8[10] = puVar9[10];
          *(undefined8 *)(puVar8 + 0xb) = *(undefined8 *)(puVar9 + 0xb);
          *(undefined8 *)(puVar8 + 8) = uVar13;
          *(undefined2 *)(puVar8 + 0xd) = *(undefined2 *)(puVar9 + 0xd);
          puVar8[0xe] = puVar9[0xe];
          *(undefined8 *)(puVar8 + 0xf) = *(undefined8 *)(puVar9 + 0xf);
          *(undefined2 *)(puVar8 + 0x11) = *(undefined2 *)(puVar9 + 0x11);
          puVar8[0x12] = puVar9[0x12];
          puVar8[0x13] = puVar9[0x13];
          puVar8[0x14] = puVar9[0x14];
          puVar8[0x15] = puVar9[0x15];
          uVar14 = *(undefined8 *)(puVar9 + 0x18);
          *(undefined1 *)(puVar8 + 0x16) = *(undefined1 *)(puVar9 + 0x16);
          uVar13 = *(undefined8 *)(puVar9 + 0x1a);
          *(undefined8 *)(puVar8 + 0x18) = uVar14;
          *(undefined8 *)(puVar8 + 0x1a) = uVar13;
          *(undefined8 **)(puVar9 + 0x1a) = &QArrayData::shared_null;
          uVar13 = *(undefined8 *)(puVar9 + 0x22);
          uVar14 = *(undefined8 *)(puVar9 + 0x24);
          puVar8[0x1c] = puVar9[0x1c];
          *(undefined8 *)(puVar8 + 0x1e) = *(undefined8 *)(puVar9 + 0x1e);
          *(undefined8 **)(puVar9 + 0x1e) = &QArrayData::shared_null;
          uVar3 = puVar9[0x20];
          *(undefined8 *)(puVar8 + 0x22) = uVar13;
          *(undefined8 *)(puVar8 + 0x24) = uVar14;
          uVar13 = *(undefined8 *)(puVar9 + 0x28);
          *(undefined8 *)(puVar8 + 0x26) = *(undefined8 *)(puVar9 + 0x26);
          *(undefined8 *)(puVar8 + 0x28) = uVar13;
          uVar13 = *(undefined8 *)(puVar9 + 0x2a);
          puVar8[0x20] = uVar3;
          *(undefined8 *)(puVar8 + 0x2a) = uVar13;
          *(undefined8 *)(puVar8 + 0x2c) = *(undefined8 *)(puVar9 + 0x2c);
        }
        puVar8 = puVar8 + 0x2e;
        puVar9 = puVar9 + 0x2e;
      }
    }
    else {
      puVar8 = puVar10;
      puVar9 = puVar1;
      while (puVar2 != puVar9) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *puVar9;
          FUN_0011fef0(puVar8 + 2,puVar9 + 2);
          uVar14 = *(undefined8 *)(puVar9 + 8);
          puVar8[10] = puVar9[10];
          uVar13 = *(undefined8 *)(puVar9 + 0xb);
          *(undefined8 *)(puVar8 + 8) = uVar14;
          uVar14 = *(undefined8 *)(puVar9 + 0x18);
          *(undefined8 *)(puVar8 + 0xb) = uVar13;
          *(undefined2 *)(puVar8 + 0xd) = *(undefined2 *)(puVar9 + 0xd);
          puVar8[0xe] = puVar9[0xe];
          *(undefined8 *)(puVar8 + 0xf) = *(undefined8 *)(puVar9 + 0xf);
          *(undefined2 *)(puVar8 + 0x11) = *(undefined2 *)(puVar9 + 0x11);
          puVar8[0x12] = puVar9[0x12];
          puVar8[0x13] = puVar9[0x13];
          puVar8[0x14] = puVar9[0x14];
          puVar8[0x15] = puVar9[0x15];
          *(undefined1 *)(puVar8 + 0x16) = *(undefined1 *)(puVar9 + 0x16);
          *(undefined8 *)(puVar8 + 0x18) = uVar14;
          FUN_001165ec(puVar8 + 0x1a,puVar9 + 0x1a);
          puVar8[0x1c] = puVar9[0x1c];
          FUN_0011638c(puVar8 + 0x1e,puVar9 + 0x1e);
          puVar8[0x20] = puVar9[0x20];
          uVar13 = *(undefined8 *)(puVar9 + 0x24);
          *(undefined8 *)(puVar8 + 0x22) = *(undefined8 *)(puVar9 + 0x22);
          *(undefined8 *)(puVar8 + 0x24) = uVar13;
          uVar13 = *(undefined8 *)(puVar9 + 0x28);
          *(undefined8 *)(puVar8 + 0x26) = *(undefined8 *)(puVar9 + 0x26);
          *(undefined8 *)(puVar8 + 0x28) = uVar13;
          *(undefined8 *)(puVar8 + 0x2a) = *(undefined8 *)(puVar9 + 0x2a);
          *(undefined8 *)(puVar8 + 0x2c) = *(undefined8 *)(puVar9 + 0x2c);
        }
        puVar8 = puVar8 + 0x2e;
        puVar9 = puVar9 + 0x2e;
      }
    }
    puVar10 = puVar10 + (((ulong)((long)puVar2 - (long)puVar1) >> 3) * 0x137a6f4de9bd37a7 &
                        0x1fffffffffffffff) * 0x2e;
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar10 !=
             (undefined4 *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0xb8);
          puVar10 = puVar10 + 0x2e) {
        if (puVar10 != (undefined4 *)0x0) {
          memset(puVar10,0,0xb8);
          FUN_0011f848(puVar10);
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar12) {
    cVar5 = FUN_00115fbc();
    if (cVar5 == '\0') {
      FUN_0011da0c(*param_1);
    }
    *param_1 = (long)puVar12;
  }
  return;
}


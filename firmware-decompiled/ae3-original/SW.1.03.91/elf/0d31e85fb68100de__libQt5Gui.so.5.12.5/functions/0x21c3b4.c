// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0021c3b4
// address: 0x21c3b4
// body: available
// range: 0x21c3b4-0x21c64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c3b4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *__src;
  undefined4 *__dest;
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  size_t __n;
  undefined4 *puVar12;
  
  puVar9 = (undefined8 *)*param_1;
  uVar4 = FUN_001f36c0(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (uVar4 < 2)) {
    puVar6 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x18);
    puVar11 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x18);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar11 != puVar6; puVar6 = puVar6 + 3) {
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[2] = 0;
          *puVar6 = 0;
          puVar6[1] = 0;
          *(undefined4 *)(puVar6 + 2) = 0x80000000;
        }
      }
    }
    else {
      for (; puVar6 != puVar11; puVar11 = puVar11 + 3) {
        QVariant::~QVariant((QVariant *)(puVar11 + 1));
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar7 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    __src = (undefined4 *)(lVar5 + lVar7);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    puVar1 = (undefined4 *)(lVar5 + lVar7 + (long)iVar2 * 0x18);
    __dest = (undefined4 *)((long)puVar9 + puVar9[2]);
    if (uVar4 < 2) {
      __n = (long)puVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      puVar6 = (undefined8 *)((long)__dest + __n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar8 = *(long *)(lVar5 + 0x10);
        for (lVar7 = lVar5 + lVar8 + (long)param_2 * 0x18;
            lVar7 != lVar5 + lVar8 + (long)iVar2 * 0x18; lVar7 = lVar7 + 0x18) {
          QVariant::~QVariant((QVariant *)(lVar7 + 8));
        }
      }
    }
    else {
      puVar12 = __dest;
      for (puVar10 = __src; puVar10 != puVar1; puVar10 = puVar10 + 6) {
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = *puVar10;
          QVariant::QVariant((QVariant *)(puVar12 + 2),(QVariant *)(puVar10 + 2));
        }
        puVar12 = puVar12 + 6;
      }
      puVar6 = (undefined8 *)
               (__dest + (((ulong)((long)puVar10 - (long)__src) >> 3) * 0xaaaaaaaaaaaaaab &
                         0x1fffffffffffffff) * 6);
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar6 != (undefined8 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x18);
          puVar6 = puVar6 + 3) {
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[2] = 0;
          *puVar6 = 0;
          puVar6[1] = 0;
          *(undefined4 *)(puVar6 + 2) = 0x80000000;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      if (param_3 == 0 || 1 < uVar4) {
        FUN_00218084();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}


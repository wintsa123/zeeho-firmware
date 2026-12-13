// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00299c68
// address: 0x299c68
// body: available
// range: 0x299c68-0x299efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299c68(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  puVar9 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar4 = (undefined4 *)FUN_00298c2c(puVar9);
      puVar3 = (undefined4 *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x18);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar4 != puVar3; puVar4 = puVar4 + 6) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0xffffffff;
            *(undefined8 *)(puVar4 + 2) = 0;
            puVar4[4] = 0x80000000;
          }
        }
      }
      else {
        for (; puVar4 != puVar3; puVar3 = puVar3 + 6) {
          QVariant::~QVariant((QVariant *)(puVar3 + 2));
        }
      }
      *(int *)((long)puVar9 + 4) = param_2;
    }
    else {
      puVar9 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar10 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar9 + 4) = param_2;
      puVar4 = (undefined4 *)(lVar6 + lVar10);
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar3 = (undefined4 *)FUN_00298c2c();
      }
      else {
        puVar3 = (undefined4 *)(lVar6 + lVar10 + (long)param_2 * 0x18);
      }
      puVar12 = (undefined4 *)((long)puVar9 + puVar9[2]);
      if (cVar1 == '\0') {
        memcpy(puVar12,puVar4,(long)puVar3 - (long)puVar4);
        puVar12 = (undefined4 *)((long)puVar12 + ((long)puVar3 - (long)puVar4));
        lVar6 = *param_1;
        if (param_2 < *(int *)(lVar6 + 4)) {
          lVar5 = *(long *)(lVar6 + 0x10);
          lVar10 = FUN_00298c2c();
          for (lVar6 = lVar6 + lVar5 + (long)param_2 * 0x18; lVar10 != lVar6; lVar6 = lVar6 + 0x18)
          {
            QVariant::~QVariant((QVariant *)(lVar6 + 8));
          }
        }
      }
      else {
        puVar13 = puVar12;
        for (puVar11 = puVar4; puVar11 != puVar3; puVar11 = puVar11 + 6) {
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *puVar11;
            QVariant::QVariant((QVariant *)(puVar13 + 2),(QVariant *)(puVar11 + 2));
          }
          puVar13 = puVar13 + 6;
        }
        puVar12 = puVar12 + (((ulong)((long)puVar11 - (long)puVar4) >> 3) * 0xaaaaaaaaaaaaaab &
                            0x1fffffffffffffff) * 6;
      }
      lVar6 = *param_1;
      if (*(int *)(lVar6 + 4) < param_2) {
        uVar8 = 0xffffffff;
        uVar7 = 0x80000000;
        for (; puVar4 = (undefined4 *)FUN_00298c2c(puVar9), puVar12 != puVar4; puVar12 = puVar12 + 6
            ) {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = (int)uVar8;
            *(undefined8 *)(puVar12 + 2) = 0;
            puVar12[4] = (int)uVar7;
          }
        }
      }
      *(byte *)((long)puVar9 + 0xb) =
           *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
    }
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_00298dbc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}


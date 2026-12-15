// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_002206d4
// address: 0x2206d4
// body: available
// range: 0x2206d4-0x220933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002206d4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *__src;
  undefined4 *__dest;
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  
  puVar7 = (undefined8 *)*param_1;
  uVar2 = FUN_001f36c0(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (uVar2 < 2)) {
      lVar8 = FUN_0021e78c(puVar7);
      lVar4 = (long)puVar7 + puVar7[2] + (long)param_2 * 0x10;
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; lVar8 != lVar4; lVar8 = lVar8 + 0x10) {
          if (lVar8 != 0) {
            *(undefined8 **)(lVar8 + 8) = &QArrayData::shared_null;
          }
        }
      }
      else {
        for (; lVar8 != lVar4; lVar4 = lVar4 + 0x10) {
          FUN_001f37ac(lVar4 + 8);
        }
      }
      *(int *)((long)puVar7 + 4) = param_2;
    }
    else {
      puVar7 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar8 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar7 + 4) = param_2;
      __src = (undefined4 *)(lVar6 + lVar8);
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar3 = (undefined4 *)FUN_0021e78c();
      }
      else {
        puVar3 = (undefined4 *)(lVar6 + lVar8 + (long)param_2 * 0x10);
      }
      __dest = (undefined4 *)((long)puVar7 + puVar7[2]);
      if (uVar2 < 2) {
        memcpy(__dest,__src,(long)puVar3 - (long)__src);
        lVar8 = (long)__dest + ((long)puVar3 - (long)__src);
        lVar6 = *param_1;
        if (param_2 < *(int *)(lVar6 + 4)) {
          lVar10 = *(long *)(lVar6 + 0x10);
          lVar4 = FUN_0021e78c();
          for (lVar6 = lVar6 + lVar10 + (long)param_2 * 0x10; lVar4 != lVar6; lVar6 = lVar6 + 0x10)
          {
            FUN_001f37ac(lVar6 + 8);
          }
        }
      }
      else {
        puVar11 = __dest;
        for (puVar9 = __src; puVar9 != puVar3; puVar9 = puVar9 + 4) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *puVar9;
            *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar9 + 2);
            FUN_001f36c8();
          }
          puVar11 = puVar11 + 4;
        }
        lVar8 = (long)__dest + ((long)puVar9 - (long)__src);
      }
      lVar6 = *param_1;
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar5 = &QArrayData::shared_null;
        for (; lVar4 = FUN_0021e78c(puVar7), lVar8 != lVar4; lVar8 = lVar8 + 0x10) {
          if (lVar8 != 0) {
            *(undefined8 **)(lVar8 + 8) = puVar5;
          }
        }
      }
      *(byte *)((long)puVar7 + 0xb) =
           *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
    }
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar1 = FUN_001f3758();
    if (cVar1 == '\0') {
      if (param_3 == 0 || 1 < uVar2) {
        FUN_0021ee44();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}


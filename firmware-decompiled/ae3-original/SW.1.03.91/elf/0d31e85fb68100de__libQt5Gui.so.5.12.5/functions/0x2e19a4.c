// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_002e19a4
// address: 0x2e19a4
// body: available
// range: 0x2e19a4-0x2e1beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e19a4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  char cVar1;
  char cVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  
  puVar6 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar6);
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    lVar5 = *param_1;
    if (((*(uint *)(lVar5 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      lVar4 = FUN_002d5a28(puVar6);
      lVar7 = (long)puVar6 + puVar6[2] + (long)param_2 * 8;
      if (*(int *)(lVar5 + 4) < param_2) {
        for (; lVar4 != lVar7; lVar4 = lVar4 + 8) {
          if (lVar4 != 0) {
            FUN_002e05e8(lVar4);
          }
        }
      }
      else {
        for (; lVar7 != lVar4; lVar7 = lVar7 + 8) {
          FUN_002e06e4(lVar7);
        }
      }
      *(int *)((long)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
      lVar5 = *param_1;
      lVar7 = *(long *)(lVar5 + 0x10);
      *(int *)((long)puVar6 + 4) = param_2;
      __src = (void *)(lVar5 + lVar7);
      if (*(int *)(lVar5 + 4) < param_2) {
        pvVar3 = (void *)FUN_002d5a28();
      }
      else {
        pvVar3 = (void *)(lVar5 + lVar7 + (long)param_2 * 8);
      }
      __dest = (void *)((long)puVar6 + puVar6[2]);
      if (cVar1 == '\0') {
        memcpy(__dest,__src,(long)pvVar3 - (long)__src);
        lVar7 = (long)__dest + ((long)pvVar3 - (long)__src);
        lVar5 = *param_1;
        if (param_2 < *(int *)(lVar5 + 4)) {
          lVar8 = *(long *)(lVar5 + 0x10);
          lVar4 = FUN_002d5a28();
          for (lVar5 = lVar5 + lVar8 + (long)param_2 * 8; lVar4 != lVar5; lVar5 = lVar5 + 8) {
            FUN_002e06e4(lVar5);
          }
        }
      }
      else {
        pvVar9 = __dest;
        for (pvVar10 = __src; pvVar3 != pvVar10; pvVar10 = (void *)((long)pvVar10 + 8)) {
          if (pvVar9 != (void *)0x0) {
            FUN_002e1768(pvVar9,pvVar10);
          }
          pvVar9 = (void *)((long)pvVar9 + 8);
        }
        lVar7 = (long)__dest + ((long)pvVar3 - (long)__src);
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; lVar5 = FUN_002d5a28(puVar6), lVar7 != lVar5; lVar7 = lVar7 + 8) {
          if (lVar7 != 0) {
            FUN_002e05e8(lVar7);
          }
        }
      }
      *(byte *)((long)puVar6 + 0xb) =
           *(byte *)((long)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar6 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_002d80fc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar6;
  }
  return;
}


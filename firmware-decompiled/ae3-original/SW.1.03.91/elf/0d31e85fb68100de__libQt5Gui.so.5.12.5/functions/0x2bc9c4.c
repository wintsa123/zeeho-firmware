// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_002bc9c4
// address: 0x2bc9c4
// body: available
// range: 0x2bc9c4-0x2bcc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bc9c4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  long *__src;
  long *__dest;
  char cVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  puVar7 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar5 = (undefined8 *)FUN_002b1ad4(puVar7);
      puVar4 = (undefined8 *)((long)puVar7 + puVar7[2] + (long)param_2 * 0x10);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar5 != puVar4; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
          }
        }
      }
      else {
        for (; puVar4 != puVar5; puVar4 = puVar4 + 2) {
          FUN_001f57c8(puVar4);
        }
      }
      *(int *)((long)puVar7 + 4) = param_2;
    }
    else {
      puVar7 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar8 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar7 + 4) = param_2;
      __src = (long *)(lVar6 + lVar8);
      if (*(int *)(lVar6 + 4) < param_2) {
        plVar3 = (long *)FUN_002b1ad4();
      }
      else {
        plVar3 = (long *)(lVar6 + lVar8 + (long)param_2 * 0x10);
      }
      __dest = (long *)((long)puVar7 + puVar7[2]);
      if (cVar1 == '\0') {
        memcpy(__dest,__src,(long)plVar3 - (long)__src);
        puVar5 = (undefined8 *)((long)__dest + ((long)plVar3 - (long)__src));
        lVar6 = *param_1;
        if (param_2 < *(int *)(lVar6 + 4)) {
          lVar10 = *(long *)(lVar6 + 0x10);
          lVar8 = FUN_002b1ad4();
          for (lVar6 = lVar6 + lVar10 + (long)param_2 * 0x10; lVar8 != lVar6; lVar6 = lVar6 + 0x10)
          {
            FUN_001f57c8(lVar6);
          }
        }
      }
      else {
        plVar11 = __dest;
        for (plVar9 = __src; plVar9 != plVar3; plVar9 = plVar9 + 2) {
          if (plVar11 != (long *)0x0) {
            lVar6 = *plVar9;
            lVar8 = plVar9[1];
            *plVar11 = lVar6;
            plVar11[1] = lVar8;
            if (lVar6 != 0) {
              FUN_00205278();
            }
          }
          plVar11 = plVar11 + 2;
        }
        puVar5 = (undefined8 *)((long)__dest + ((long)plVar9 - (long)__src));
      }
      lVar6 = *param_1;
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar4 = (undefined8 *)FUN_002b1ad4(puVar7), puVar5 != puVar4; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
          }
        }
      }
      *(byte *)((long)puVar7 + 0xb) =
           *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
    }
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_002b2fdc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}


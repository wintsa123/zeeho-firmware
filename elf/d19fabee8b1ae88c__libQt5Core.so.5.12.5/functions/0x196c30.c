// 功能：功能未能确认；可见对 qBadAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00196c30
// address: 0x196c30
// body: available
// range: 0x196c30-0x196e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00196c30(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *__dest;
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar8 = (undefined4 *)*param_1;
  uVar2 = FUN_001945a4(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (uVar2 < 2)) {
      puVar4 = (undefined8 *)FUN_00194f44(puVar8);
      lVar5 = *(long *)(puVar8 + 4);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar4 != (undefined8 *)((long)puVar8 + lVar5 + (long)param_2 * 0x18);
            puVar4 = puVar4 + 3) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined4 *)(puVar4 + 2) = 0x80000000;
          }
        }
      }
      else {
        FUN_00194ee8();
      }
      puVar8[1] = param_2;
    }
    else {
      puVar8 = (undefined4 *)FUN_00196afc((long)(int)param_3,param_4);
      if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 00196cc8 to 00196ccb has its CatchHandler @ 00196eb8 */
        qBadAlloc();
      }
      lVar6 = *param_1;
      lVar5 = *(long *)(lVar6 + 0x10);
      puVar8[1] = param_2;
      puVar4 = (undefined8 *)(lVar6 + lVar5);
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar3 = (undefined8 *)FUN_00194f44();
      }
      else {
        puVar3 = (undefined8 *)(lVar6 + lVar5 + (long)param_2 * 0x18);
      }
      __dest = (undefined8 *)((long)puVar8 + *(long *)(puVar8 + 4));
      if (uVar2 < 2) {
        memcpy(__dest,puVar4,(long)puVar3 - (long)puVar4);
        puVar9 = (undefined8 *)((long)__dest + ((long)puVar3 - (long)puVar4));
        lVar6 = *param_1;
        if (param_2 < *(int *)(lVar6 + 4)) {
          lVar6 = lVar6 + *(long *)(lVar6 + 0x10) + (long)param_2 * 0x18;
          uVar7 = FUN_00194f44();
          FUN_00194ee8(lVar6,uVar7);
        }
      }
      else {
        while (puVar10 = puVar4, puVar9 = __dest, puVar10 != puVar3) {
          __dest = puVar9 + 3;
          puVar4 = puVar10 + 3;
          if (__dest != (undefined8 *)0x18) {
            *puVar9 = *puVar10;
                    /* try { // try from 00196d10 to 00196d13 has its CatchHandler @ 00196e6c */
            QVariant::QVariant((QVariant *)(puVar9 + 1),(QVariant *)(puVar10 + 1));
          }
        }
      }
      lVar6 = *param_1;
      if (*(int *)(lVar6 + 4) < param_2) {
        uVar7 = 0x80000000;
        for (; puVar4 = (undefined8 *)FUN_00194f44(puVar8), puVar9 != puVar4; puVar9 = puVar9 + 3) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0;
            puVar9[1] = 0;
            *(int *)(puVar9 + 2) = (int)uVar7;
          }
        }
      }
      *(byte *)((long)puVar8 + 0xb) =
           *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
    }
  }
  if (puVar8 != (undefined4 *)*param_1) {
    cVar1 = FUN_001945f4();
    if (cVar1 == '\0') {
      if (param_3 == 0 || 1 < uVar2) {
        FUN_00194f5c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar8;
  }
  return;
}


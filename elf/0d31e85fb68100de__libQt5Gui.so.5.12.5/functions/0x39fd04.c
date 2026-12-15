// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0039fd04
// address: 0x39fd04
// body: available
// range: 0x39fd04-0x39ff43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039fd04(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  
  puVar16 = (undefined8 *)*param_1;
  cVar6 = FUN_001f4c20(puVar16);
  if (param_3 == 0) {
    puVar16 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar6 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar11 = puVar16[2];
      for (puVar9 = (undefined4 *)
                    ((long)puVar16 + lVar11 + (long)*(int *)((long)puVar16 + 4) * 0x18);
          (undefined4 *)((long)puVar16 + lVar11 + (long)param_2 * 0x18) != puVar9;
          puVar9 = puVar9 + 6) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
          puVar9[1] = 0xffffffff;
          puVar9[2] = 0;
          *(undefined8 *)(puVar9 + 4) = 0;
        }
      }
    }
    *(int *)((long)puVar16 + 4) = param_2;
  }
  else {
    puVar16 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    lVar12 = *param_1;
    lVar15 = puVar16[2];
    lVar11 = *(long *)(lVar12 + 0x10);
    *(int *)((long)puVar16 + 4) = param_2;
    puVar1 = (undefined8 *)(lVar12 + lVar11);
    iVar4 = *(int *)(lVar12 + 4);
    iVar5 = param_2;
    if (iVar4 < param_2) {
      iVar5 = iVar4;
    }
    puVar2 = (undefined8 *)(lVar12 + lVar11 + (long)iVar5 * 0x18);
    puVar8 = (undefined8 *)((long)puVar16 + lVar15);
    puVar13 = puVar8;
    puVar14 = puVar1;
    if (cVar6 == '\0') {
      for (; puVar2 != puVar14; puVar14 = puVar14 + 3) {
        if (puVar13 != (undefined8 *)0x0) {
          uVar3 = puVar14[1];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = puVar14[2];
        }
        puVar13 = puVar13 + 3;
      }
      uVar7 = 0x18;
      uVar10 = ((ulong)((long)puVar2 - (long)puVar1) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    else {
      for (; puVar2 != puVar14; puVar14 = puVar14 + 3) {
        if (puVar13 != (undefined8 *)0x0) {
          uVar3 = puVar14[1];
          *puVar13 = *puVar14;
          puVar13[1] = uVar3;
          puVar13[2] = puVar14[2];
        }
        puVar13 = puVar13 + 3;
      }
      uVar10 = 0x18;
      uVar7 = ((ulong)((long)puVar2 - (long)puVar1) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    puVar8 = (undefined8 *)((long)puVar8 + uVar7 * uVar10);
    if (iVar4 < param_2) {
      for (; puVar8 != (undefined8 *)
                       ((long)puVar16 + lVar15 + (long)*(int *)((long)puVar16 + 4) * 0x18);
          puVar8 = puVar8 + 3) {
        if (puVar8 != (undefined8 *)0x0) {
          *(undefined4 *)puVar8 = 0xffffffff;
          *(undefined4 *)((long)puVar8 + 4) = 0xffffffff;
          *(undefined4 *)(puVar8 + 1) = 0;
          puVar8[2] = 0;
        }
      }
    }
    *(byte *)((long)puVar16 + 0xb) =
         *(byte *)((long)puVar16 + 0xb) & 0x7f | *(byte *)(lVar12 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar16) {
    cVar6 = FUN_001f3758();
    if (cVar6 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
    }
    *param_1 = (long)puVar16;
  }
  return;
}


// 功能：功能未能确认；可见将 0x50000 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00182950
// address: 0x182950
// body: available
// range: 0x182950-0x182c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x182c94 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00182950(long param_1,int *param_2,uint param_3,undefined8 param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  double dVar22;
  int local_18;
  ushort local_e;
  int local_c;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_e = 0;
  iVar11 = (int)(*(double *)(param_1 + 0x20) * 4096.0);
  if (*(char *)(param_1 + 0x2c) != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0x50000;
  }
  iVar6 = 0;
  uVar4 = 1;
  uVar19 = 0;
  local_18 = 0;
  uVar18 = 0xfec;
  uVar15 = 0;
  sVar14 = 10;
  do {
    if (iVar6 == 0) {
      iVar6 = FUN_00182768(param_1,*param_2,param_4,*(undefined8 *)(param_1 + 8),0x1000,sVar14,uVar4
                          );
      if (((iVar6 != 0) && ((int)(iVar6 - 10U) < (int)uVar18)) &&
         (uVar18 = iVar6 - 10U & 0xffff, uVar18 == 0)) break;
      uVar4 = 0;
    }
    dVar22 = *(double *)(param_1 + 0x20);
    sVar14 = (short)(param_3 - uVar19);
    if ((double)iVar11 - dVar22 * 20.0 < (double)(int)(param_3 - uVar19)) {
      sVar14 = (short)iVar11 - (short)(int)(dVar22 * 20.0);
    }
    iVar16 = *(int *)(param_1 + 0x28);
    if (iVar16 < 1) {
      uVar18 = (uint)local_e;
      *(uint *)(param_1 + 0x18) = local_c + uVar18 * -0x8000;
      uVar17 = (ulong)(ushort)(local_e + 10);
    }
    else {
      lVar20 = 0;
      iVar21 = 0;
      while( true ) {
        local_c = *(int *)(param_1 + 0x18);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x10) + lVar20);
        iVar21 = iVar21 + 1;
        puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + lVar20);
        local_e = (ushort)uVar18;
        lVar20 = lVar20 + 8;
        uVar5 = FUN_00182850(dVar22,param_1,*puVar2,*puVar1,&local_c,&local_e,sVar14);
        iVar16 = *(int *)(param_1 + 0x28);
        if (iVar16 <= iVar21) break;
        dVar22 = *(double *)(param_1 + 0x20);
      }
      uVar18 = (uint)local_e;
      uVar15 = (uint)uVar5;
      uVar3 = local_e + 10;
      *(uint *)(param_1 + 0x18) = local_c + (uint)local_e * -0x8000;
      uVar17 = (ulong)(ushort)uVar3;
      if (0 < iVar16) {
        iVar21 = -(uVar3 & 0xffff);
        lVar20 = 0;
        do {
          if (0 < iVar21 + 0x100a) {
            puVar7 = *(undefined2 **)(*(long *)(param_1 + 8) + lVar20);
            puVar8 = puVar7;
            do {
              puVar9 = puVar8 + 1;
              *puVar8 = puVar8[uVar17 - 10];
              puVar8 = puVar9;
            } while (puVar9 != puVar7 + (ulong)(iVar21 + 0x1009) + 1);
          }
          lVar20 = lVar20 + 8;
        } while (lVar20 != ((ulong)(iVar16 - 1) + 1) * 8);
      }
    }
    if ((iVar6 != 0) && (iVar6 = iVar6 - (int)uVar17, iVar6 == 0)) {
      iVar6 = 1;
    }
    uVar19 = uVar19 + uVar15;
    sVar14 = 0x1000 - (short)uVar18;
    if ((int)param_3 < (int)uVar19) {
      uVar15 = (uint)(ushort)(((short)uVar15 + (short)param_3) - (short)uVar19);
      uVar19 = param_3;
    }
    if (iVar11 < (int)uVar15) {
      uVar17 = FUN_00182718(param_1,"Output array overflow");
      if (local_8 == ___stack_chk_guard) {
        return;
      }
      goto LAB_00182c94;
    }
    if (0 < iVar16) {
      lVar13 = 0;
      lVar20 = param_5 + (long)(int)uVar15 * -2 + (long)(int)uVar19 * 2;
      do {
        if (uVar15 != 0) {
          lVar10 = 0;
          lVar12 = *(long *)(*(long *)(param_1 + 0x10) + lVar13);
          do {
            *(undefined2 *)(lVar20 + lVar10 * 2) = *(undefined2 *)(lVar12 + lVar10 * 2);
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < (int)uVar15);
        }
        lVar13 = lVar13 + 8;
        lVar20 = lVar20 + (long)(int)param_3 * 2;
      } while (lVar13 != ((ulong)(iVar16 - 1) + 1) * 8);
    }
    local_18 = local_18 + uVar18;
  } while ((int)uVar19 < (int)param_3);
  *param_2 = local_18;
  uVar17 = (ulong)uVar19;
  if (local_8 == ___stack_chk_guard) {
    return;
  }
LAB_00182c94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar17);
}


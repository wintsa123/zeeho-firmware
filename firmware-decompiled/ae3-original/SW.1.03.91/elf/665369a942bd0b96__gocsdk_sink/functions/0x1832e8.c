// 功能：功能未能确认；函数体调用了 FUN_00182768、FUN_00182dd4。
// rea decompile_all
// name: FUN_001832e8
// address: 0x1832e8
// body: available
// range: 0x1832e8-0x18373b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18370c to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001832e8(undefined1 *param_1,int *param_2,uint param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,undefined8 param_7,ushort param_8,ushort param_9,
                 undefined2 param_10)

{
  short sVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  int local_20;
  int local_18;
  uint local_14;
  ushort local_e;
  int local_c;
  long local_8;
  
  dVar16 = *(double *)(param_1 + 0x20);
  iVar9 = (int)(dVar16 * 4096.0);
  local_8 = ___stack_chk_guard;
  if (dVar16 < 1.0) {
    param_8 = (ushort)(int)((double)param_8 * dVar16 + 0.5);
  }
  dVar16 = 1.0 / dVar16;
  if (dVar16 < 1.0) {
    dVar16 = 1.0;
  }
  uVar4 = (uint)(dVar16 * (double)(param_9 + 1) * 0.5 + 10.0);
  uVar5 = uVar4 & 0xffff;
  if (uVar5 << 1 < 0x1001) {
    local_e = (0x800 - (short)uVar4) * 2;
    if (param_1[0x2c] != '\0') {
      *(uint *)(param_1 + 0x18) = uVar5 << 0xf;
    }
    uVar2 = 1;
    uVar6 = 0;
    local_18 = 0;
    local_14 = 0;
    local_20 = 0;
    uVar4 = uVar5;
LAB_00183404:
    if (local_18 == 0) {
      local_18 = FUN_00182768(param_1,*param_2,param_4,*(undefined8 *)(param_1 + 8),0x1000,uVar4,
                              uVar2);
      if (((local_18 != 0) && (uVar4 = local_18 - uVar5, (int)uVar4 < (int)(uint)local_e)) &&
         (local_e = (ushort)uVar4, (uVar4 & 0xffff) == 0)) goto LAB_00183640;
      uVar2 = 0;
    }
    dVar16 = *(double *)(param_1 + 0x20);
    dVar17 = (double)(uVar5 << 1) * dVar16;
    sVar1 = (short)(param_3 - local_14);
    if ((double)iVar9 - dVar17 < (double)(int)(param_3 - local_14)) {
      sVar1 = (short)iVar9 - (short)(int)dVar17;
    }
    iVar10 = *(int *)(param_1 + 0x28);
    if (0 < iVar10) {
      lVar15 = 0;
      iVar14 = 0;
      do {
        local_c = *(int *)(param_1 + 0x18);
        if (1.0 <= dVar16) {
          uVar3 = FUN_00182dd4(param_1,*(undefined8 *)(*(long *)(param_1 + 8) + lVar15),
                               *(undefined8 *)(*(long *)(param_1 + 0x10) + lVar15),&local_c,&local_e
                               ,sVar1,param_10,param_8,param_6,param_7,*param_1);
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 <= iVar14 + 1) goto LAB_001834f8;
        }
        else {
          uVar3 = FUN_001830d4();
          iVar10 = *(int *)(param_1 + 0x28);
          if (iVar10 <= iVar14 + 1) goto LAB_001834f8;
        }
        iVar14 = iVar14 + 1;
        lVar15 = lVar15 + 8;
        dVar16 = *(double *)(param_1 + 0x20);
      } while( true );
    }
    goto LAB_00183500;
  }
  uVar8 = FUN_00182718(param_1,"IBUFFSIZE (or factor) is too small",0);
LAB_00183650:
  if (local_8 == ___stack_chk_guard) {
    return;
  }
LAB_0018370c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
LAB_001834f8:
  uVar6 = (uint)uVar3;
LAB_00183500:
  *(uint *)(param_1 + 0x18) = local_c + (uint)local_e * -0x8000;
  if ((local_18 != 0) && (local_18 = local_18 - (uVar5 + local_e & 0xffff), local_18 == 0)) {
    local_18 = 1;
  }
  local_14 = local_14 + uVar6;
  if ((int)param_3 < (int)local_14) {
    uVar6 = (uint)(ushort)(((short)uVar6 + (short)param_3) - (short)local_14);
    local_14 = param_3;
  }
  if (iVar9 < (int)uVar6) {
    uVar8 = FUN_00182718(param_1,"Output array overflow");
    if (local_8 == ___stack_chk_guard) {
      return;
    }
    goto LAB_0018370c;
  }
  if (0 < iVar10) {
    lVar12 = 0;
    lVar13 = ((ulong)(iVar10 - 1) + 1) * 8;
    lVar15 = param_5 + (-(ulong)(local_14 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_14 << 1) +
                       (long)(int)uVar6 * -2;
    do {
      if (uVar6 != 0) {
        lVar7 = 0;
        lVar11 = *(long *)(*(long *)(param_1 + 0x10) + lVar12);
        do {
          *(undefined2 *)(lVar15 + lVar7 * 2) = *(undefined2 *)(lVar11 + lVar7 * 2);
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar6);
      }
      lVar12 = lVar12 + 8;
      lVar15 = lVar15 + (long)(int)param_3 * 2;
    } while (lVar12 != lVar13);
    lVar15 = 0;
    iVar10 = uVar5 + (0x1000 - (uint)local_e);
    do {
      if (0 < iVar10) {
        lVar12 = 0;
        lVar7 = *(long *)(*(long *)(param_1 + 8) + lVar15);
        do {
          *(undefined2 *)(lVar7 + lVar12 * 2) =
               *(undefined2 *)(lVar7 + (ulong)local_e * 2 + lVar12 * 2);
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < iVar10);
      }
      lVar15 = lVar15 + 8;
    } while (lVar15 != lVar13);
  }
  uVar4 = (uint)(ushort)(0x1000 - local_e);
  local_20 = local_20 + (uint)local_e;
  if ((int)param_3 <= (int)local_14) goto LAB_00183640;
  goto LAB_00183404;
LAB_00183640:
  *param_2 = local_20;
  uVar8 = (ulong)local_14;
  goto LAB_00183650;
}


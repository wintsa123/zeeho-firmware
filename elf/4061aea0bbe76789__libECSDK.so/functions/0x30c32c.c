// 功能：功能未能确认；可见对 ECSDK_MARKUP::x_StrNCmp、ECSDK_MARKUP::ElemStack::CalcSlot 的调用。
// rea decompile_all
// name: FUN_0030c32c
// address: 0x30c32c
// body: available
// range: 0x30c32c-0x30c32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030c32c(uint *param_1,int *param_2)

{
  char *pcVar1;
  string *psVar2;
  uint uVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong *puVar12;
  string *psVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  char *pcVar17;
  uint uVar18;
  string *psVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uStack_8;
  
  uVar18 = *param_1;
  iVar10 = (param_2[1] - *param_2) + 1;
  pcVar1 = (char *)(*(long *)(param_2 + 4) + (long)*param_2);
  if (uVar18 == param_1[2]) {
    uStack_8 = (ulong)iVar10;
    iVar6 = 1;
    uVar18 = 0;
    iVar10 = -1;
  }
  else {
    pcVar17 = *(char **)(*(long *)(param_1 + 4) +
                        (-(ulong)(uVar18 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar18 << 6));
    iVar6 = ECSDK_MARKUP::x_StrNCmp(pcVar1,pcVar17,iVar10,param_2[6] & 8);
    if ((iVar6 == 0) &&
       ((uVar7 = (uint)(byte)pcVar17[iVar10], uVar7 == 0 ||
        ((uVar7 = uVar7 - 0x20, (uVar7 & 0xff) < 0x3e && ((&DAT_00423ca0)[(int)uVar7] != '\0'))))))
    {
      lVar15 = *(long *)(param_1 + 4) + (long)(int)*param_1 * 0x40;
      iVar10 = *(int *)(lVar15 + 0x20);
      if (iVar10 == 0) {
        return;
      }
      *(int *)(lVar15 + 0x20) = iVar10 + 1;
      return;
    }
    iVar10 = ECSDK_MARKUP::ElemStack::CalcSlot
                       (pcVar1,(param_2[1] - *param_2) + 1,(bool)((byte)((uint)param_2[6] >> 3) & 1)
                       );
    uVar7 = param_1[(long)iVar10 + 8];
    while (uVar7 != 0) {
      uVar11 = -(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6;
      lVar15 = *(long *)(param_1 + 4) + uVar11;
      if (*(uint *)(lVar15 + 0x28) == param_1[2]) {
        pcVar17 = *(char **)(*(long *)(param_1 + 4) + uVar11);
        iVar6 = (param_2[1] - *param_2) + 1;
        iVar8 = ECSDK_MARKUP::x_StrNCmp
                          ((char *)(*(long *)(param_2 + 4) + (long)*param_2),pcVar17,iVar6,
                           param_2[6] & 8);
        if (iVar8 == 0) {
          uVar9 = (uint)(byte)pcVar17[iVar6];
          uVar3 = uVar9 - 0x20;
          if ((uVar9 == 0) || (((uVar3 & 0xff) < 0x3e && ((&DAT_00423ca0)[(int)uVar3] != '\0')))) {
            uVar18 = *(uint *)(lVar15 + 0x30);
            lVar14 = *(long *)(param_1 + 4);
            *(undefined4 *)
             (lVar14 + (-(ulong)(uVar18 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar18 << 6) + 0x2c)
                 = *(undefined4 *)(lVar15 + 0x2c);
            uVar3 = *(uint *)(lVar15 + 0x2c);
            if (uVar3 != 0) {
              *(uint *)(lVar14 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar3 << 6)
                       + 0x30) = uVar18;
            }
            uVar18 = *param_1;
            *(undefined4 *)(lVar15 + 0x24) =
                 *(undefined4 *)
                  (lVar14 + (-(ulong)(uVar18 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar18 << 6) +
                  0x24);
            *(uint *)(lVar15 + 0x2c) = uVar18;
            if (*(int *)(lVar15 + 0x20) != 0) {
              *(int *)(lVar15 + 0x20) = *(int *)(lVar15 + 0x20) + 1;
            }
            *param_1 = uVar7;
            return;
          }
        }
      }
      uVar7 = *(uint *)(lVar15 + 0x38);
    }
    if (uVar18 == 0xffffffff) {
      return;
    }
    uStack_8 = (ulong)((param_2[1] - *param_2) + 1);
    if (uVar18 == 0) {
      iVar6 = 1;
    }
    else {
      psVar13 = (string *)(*(long *)(param_1 + 4) + (long)(int)*param_1 * 0x40);
      if (*(int *)(psVar13 + 0x24) == 0x100) {
        std::__cxx11::string::_M_replace(psVar13,0,*(ulong *)(psVar13 + 8),pcVar1,uStack_8);
        lVar14 = *(long *)(param_1 + 4);
        *(undefined4 *)(lVar14 + (long)(int)*param_1 * 0x40 + 0x20) = 0;
        lVar15 = lVar14 + (long)(int)*param_1 * 0x40;
        iVar6 = *(int *)(lVar15 + 0x34);
        uVar18 = *(uint *)(lVar15 + 0x38);
        uVar7 = *(uint *)(lVar15 + 0x3c);
        if (uVar18 != 0) {
          *(uint *)(lVar14 + (-(ulong)(uVar18 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar18 << 6) +
                   0x3c) = uVar7;
        }
        if (uVar7 == 0) {
          param_1[(long)iVar6 + 8] = uVar18;
        }
        else {
          *(uint *)(lVar14 + (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6) +
                   0x38) = uVar18;
        }
        goto LAB_0030c3fc;
      }
      iVar6 = *(int *)(psVar13 + 0x24) + 1;
    }
  }
  uVar7 = param_1[6] + 1;
  param_1[6] = uVar7;
  if (uVar7 == param_1[7]) {
    uVar3 = uVar7 * 2;
    uVar20 = (ulong)(int)uVar3;
    uVar11 = (long)(int)uVar3 * 0x40 + 8;
    if (0x1ffffffffffffff < uVar20) {
      uVar11 = 0xffffffffffffffff;
    }
    puVar12 = operator_new__(uVar11);
    psVar19 = (string *)(puVar12 + 1);
    *puVar12 = uVar20;
    psVar13 = psVar19;
    lVar15 = uVar20 - 1;
    if (-1 < (long)(uVar20 - 1)) {
      do {
        *(string **)psVar13 = psVar13 + 0x10;
        *(long *)(psVar13 + 8) = 0;
        psVar13[0x10] = (string)0x0;
        *(undefined4 *)(psVar13 + 0x20) = 1;
        *(undefined4 *)(psVar13 + 0x24) = 1;
        bVar5 = lVar15 != 0;
        *(undefined4 *)(psVar13 + 0x2c) = 0;
        *(undefined4 *)(psVar13 + 0x30) = 0;
        *(undefined4 *)(psVar13 + 0x34) = 0xffffffff;
        *(undefined4 *)(psVar13 + 0x38) = 0;
        *(undefined4 *)(psVar13 + 0x3c) = 0;
        psVar13 = psVar13 + 0x40;
        lVar15 = lVar15 + -1;
      } while (bVar5);
    }
    if (0 < (int)param_1[7]) {
      iVar8 = 0;
      psVar13 = psVar19;
      do {
        iVar8 = iVar8 + 1;
        psVar2 = psVar13 + *(long *)(param_1 + 4) + (-8 - (long)puVar12);
        std::__cxx11::string::_M_assign(psVar13,psVar2);
        *(undefined4 *)(psVar13 + 0x20) = *(undefined4 *)(psVar2 + 0x20);
        uVar7 = param_1[7];
        *(undefined4 *)(psVar13 + 0x24) = *(undefined4 *)(psVar2 + 0x24);
        *(undefined4 *)(psVar13 + 0x28) = *(undefined4 *)(psVar2 + 0x28);
        *(undefined4 *)(psVar13 + 0x2c) = *(undefined4 *)(psVar2 + 0x2c);
        *(undefined4 *)(psVar13 + 0x30) = *(undefined4 *)(psVar2 + 0x30);
        *(undefined4 *)(psVar13 + 0x34) = *(undefined4 *)(psVar2 + 0x34);
        *(undefined4 *)(psVar13 + 0x38) = *(undefined4 *)(psVar2 + 0x38);
        *(undefined4 *)(psVar13 + 0x3c) = *(undefined4 *)(psVar2 + 0x3c);
        psVar13 = psVar13 + 0x40;
      } while (iVar8 < (int)uVar7);
    }
    puVar16 = *(undefined8 **)(param_1 + 4);
    if (puVar16 != (undefined8 *)0x0) {
      puVar21 = puVar16 + puVar16[-1] * 8;
      puVar4 = puVar21;
      if (puVar16 != puVar21) {
        do {
          puVar21 = puVar4 + -8;
          if ((undefined8 *)*puVar21 != puVar4 + -6) {
            operator_delete((undefined8 *)*puVar21);
            puVar16 = *(undefined8 **)(param_1 + 4);
          }
          puVar4 = puVar21;
        } while (puVar16 != puVar21);
      }
      operator_delete__(puVar21 + -1);
    }
    uVar7 = param_1[6];
    *(string **)(param_1 + 4) = psVar19;
    param_1[7] = uVar3;
  }
  else {
    psVar19 = *(string **)(param_1 + 4);
  }
  std::__cxx11::string::_M_replace
            (psVar19 + (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6),0,
             *(ulong *)(psVar19 + (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6)
                       + 8),pcVar1,uStack_8);
  uVar7 = param_1[6];
  lVar15 = *(long *)(param_1 + 4) +
           (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6);
  *(uint *)(lVar15 + 0x28) = param_1[2];
  *param_1 = uVar7;
  *(undefined4 *)(lVar15 + 0x20) = 1;
  *(int *)(lVar15 + 0x24) = iVar6;
  *(uint *)(lVar15 + 0x2c) = uVar18;
  *(undefined8 *)(lVar15 + 0x30) = 0xffffffff00000000;
  *(undefined8 *)(lVar15 + 0x38) = 0;
LAB_0030c3fc:
  if (iVar10 == -1) {
    iVar10 = ECSDK_MARKUP::ElemStack::CalcSlot
                       (pcVar1,(param_2[1] - *param_2) + 1,(bool)((byte)((uint)param_2[6] >> 3) & 1)
                       );
  }
  uVar18 = param_1[6];
  lVar14 = *(long *)(param_1 + 4);
  lVar15 = lVar14 + (-(ulong)(uVar18 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar18 << 6);
  uVar7 = param_1[(long)iVar10 + 8];
  *(int *)(lVar15 + 0x34) = iVar10;
  param_1[(long)iVar10 + 8] = uVar18;
  *(uint *)(lVar15 + 0x38) = uVar7;
  if (uVar7 != 0) {
    *(uint *)(lVar14 + (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6) + 0x3c) =
         uVar18;
  }
  return;
}


// 功能：功能未能确认；可见对 x_StrNCmp、CalcSlot 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::ElemStack::PushTagAndCount
// address: 0x30c330
// body: available
// range: 0x30c330-0x30c89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::ElemStack::PushTagAndCount(ECSDK_MARKUP::TokenPos&) */

void __thiscall ECSDK_MARKUP::ElemStack::PushTagAndCount(ElemStack *this,TokenPos *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  string *psVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  char *pcVar18;
  uint uVar19;
  string *psVar20;
  int iVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong local_8;
  
  uVar19 = *(uint *)this;
  iVar11 = (*(int *)(param_1 + 4) - *(int *)param_1) + 1;
  pcVar1 = (char *)(*(long *)(param_1 + 0x10) + (long)*(int *)param_1);
  if (uVar19 == *(uint *)(this + 8)) {
    local_8 = (ulong)iVar11;
    iVar7 = 1;
    uVar19 = 0;
    iVar11 = -1;
  }
  else {
    pcVar18 = *(char **)(*(long *)(this + 0x10) +
                        (-(ulong)(uVar19 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar19 << 6));
    iVar7 = x_StrNCmp(pcVar1,pcVar18,iVar11,*(uint *)(param_1 + 0x18) & 8);
    if ((iVar7 == 0) &&
       ((uVar8 = (uint)(byte)pcVar18[iVar11], uVar8 == 0 ||
        ((uVar8 = uVar8 - 0x20, (uVar8 & 0xff) < 0x3e && ((&DAT_00423ca0)[(int)uVar8] != '\0'))))))
    {
      lVar16 = *(long *)(this + 0x10) + (long)*(int *)this * 0x40;
      iVar11 = *(int *)(lVar16 + 0x20);
      if (iVar11 == 0) {
        return;
      }
      *(int *)(lVar16 + 0x20) = iVar11 + 1;
      return;
    }
    iVar11 = CalcSlot(pcVar1,(*(int *)(param_1 + 4) - *(int *)param_1) + 1,
                      (bool)((byte)(*(uint *)(param_1 + 0x18) >> 3) & 1));
    uVar8 = *(uint *)(this + (long)iVar11 * 4 + 0x20);
    while (uVar8 != 0) {
      uVar12 = -(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6;
      lVar16 = *(long *)(this + 0x10) + uVar12;
      if (*(int *)(lVar16 + 0x28) == *(int *)(this + 8)) {
        pcVar18 = *(char **)(*(long *)(this + 0x10) + uVar12);
        iVar7 = (*(int *)(param_1 + 4) - *(int *)param_1) + 1;
        iVar9 = x_StrNCmp((char *)(*(long *)(param_1 + 0x10) + (long)*(int *)param_1),pcVar18,iVar7,
                          *(uint *)(param_1 + 0x18) & 8);
        if (iVar9 == 0) {
          uVar10 = (uint)(byte)pcVar18[iVar7];
          uVar4 = uVar10 - 0x20;
          if ((uVar10 == 0) || (((uVar4 & 0xff) < 0x3e && ((&DAT_00423ca0)[(int)uVar4] != '\0')))) {
            uVar19 = *(uint *)(lVar16 + 0x30);
            lVar15 = *(long *)(this + 0x10);
            *(undefined4 *)
             (lVar15 + (-(ulong)(uVar19 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar19 << 6) + 0x2c)
                 = *(undefined4 *)(lVar16 + 0x2c);
            uVar4 = *(uint *)(lVar16 + 0x2c);
            if (uVar4 != 0) {
              *(uint *)(lVar15 + (-(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar4 << 6)
                       + 0x30) = uVar19;
            }
            uVar19 = *(uint *)this;
            *(undefined4 *)(lVar16 + 0x24) =
                 *(undefined4 *)
                  (lVar15 + (-(ulong)(uVar19 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar19 << 6) +
                  0x24);
            *(uint *)(lVar16 + 0x2c) = uVar19;
            if (*(int *)(lVar16 + 0x20) != 0) {
              *(int *)(lVar16 + 0x20) = *(int *)(lVar16 + 0x20) + 1;
            }
            *(uint *)this = uVar8;
            return;
          }
        }
      }
      uVar8 = *(uint *)(lVar16 + 0x38);
    }
    if (uVar19 == 0xffffffff) {
      return;
    }
    local_8 = (ulong)((*(int *)(param_1 + 4) - *(int *)param_1) + 1);
    if (uVar19 == 0) {
      iVar7 = 1;
    }
    else {
      psVar14 = (string *)(*(long *)(this + 0x10) + (long)*(int *)this * 0x40);
      if (*(int *)(psVar14 + 0x24) == 0x100) {
        std::__cxx11::string::_M_replace(psVar14,0,*(ulong *)(psVar14 + 8),pcVar1,local_8);
        lVar15 = *(long *)(this + 0x10);
        *(undefined4 *)(lVar15 + (long)*(int *)this * 0x40 + 0x20) = 0;
        lVar16 = lVar15 + (long)*(int *)this * 0x40;
        iVar7 = *(int *)(lVar16 + 0x34);
        uVar19 = *(uint *)(lVar16 + 0x38);
        uVar8 = *(uint *)(lVar16 + 0x3c);
        if (uVar19 != 0) {
          *(uint *)(lVar15 + (-(ulong)(uVar19 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar19 << 6) +
                   0x3c) = uVar8;
        }
        if (uVar8 == 0) {
          *(uint *)(this + (long)iVar7 * 4 + 0x20) = uVar19;
        }
        else {
          *(uint *)(lVar15 + (-(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6) +
                   0x38) = uVar19;
        }
        goto LAB_0030c3fc;
      }
      iVar7 = *(int *)(psVar14 + 0x24) + 1;
    }
  }
  uVar8 = *(int *)(this + 0x18) + 1;
  *(uint *)(this + 0x18) = uVar8;
  if (uVar8 == *(uint *)(this + 0x1c)) {
    iVar9 = uVar8 * 2;
    uVar22 = (ulong)iVar9;
    uVar12 = (long)iVar9 * 0x40 + 8;
    if (0x1ffffffffffffff < uVar22) {
      uVar12 = 0xffffffffffffffff;
    }
    puVar13 = operator_new__(uVar12);
    psVar20 = (string *)(puVar13 + 1);
    *puVar13 = uVar22;
    psVar14 = psVar20;
    lVar16 = uVar22 - 1;
    if (-1 < (long)(uVar22 - 1)) {
      do {
        *(string **)psVar14 = psVar14 + 0x10;
        *(long *)(psVar14 + 8) = 0;
        psVar14[0x10] = (string)0x0;
        *(undefined4 *)(psVar14 + 0x20) = 1;
        *(undefined4 *)(psVar14 + 0x24) = 1;
        bVar6 = lVar16 != 0;
        *(undefined4 *)(psVar14 + 0x2c) = 0;
        *(undefined4 *)(psVar14 + 0x30) = 0;
        *(undefined4 *)(psVar14 + 0x34) = 0xffffffff;
        *(undefined4 *)(psVar14 + 0x38) = 0;
        *(undefined4 *)(psVar14 + 0x3c) = 0;
        psVar14 = psVar14 + 0x40;
        lVar16 = lVar16 + -1;
      } while (bVar6);
    }
    if (0 < *(int *)(this + 0x1c)) {
      iVar21 = 0;
      psVar14 = psVar20;
      do {
        iVar21 = iVar21 + 1;
        psVar2 = psVar14 + *(long *)(this + 0x10) + (-8 - (long)puVar13);
        std::__cxx11::string::_M_assign(psVar14,psVar2);
        *(undefined4 *)(psVar14 + 0x20) = *(undefined4 *)(psVar2 + 0x20);
        iVar3 = *(int *)(this + 0x1c);
        *(undefined4 *)(psVar14 + 0x24) = *(undefined4 *)(psVar2 + 0x24);
        *(undefined4 *)(psVar14 + 0x28) = *(undefined4 *)(psVar2 + 0x28);
        *(undefined4 *)(psVar14 + 0x2c) = *(undefined4 *)(psVar2 + 0x2c);
        *(undefined4 *)(psVar14 + 0x30) = *(undefined4 *)(psVar2 + 0x30);
        *(undefined4 *)(psVar14 + 0x34) = *(undefined4 *)(psVar2 + 0x34);
        *(undefined4 *)(psVar14 + 0x38) = *(undefined4 *)(psVar2 + 0x38);
        *(undefined4 *)(psVar14 + 0x3c) = *(undefined4 *)(psVar2 + 0x3c);
        psVar14 = psVar14 + 0x40;
      } while (iVar21 < iVar3);
    }
    puVar17 = *(undefined8 **)(this + 0x10);
    if (puVar17 != (undefined8 *)0x0) {
      puVar23 = puVar17 + puVar17[-1] * 8;
      puVar5 = puVar23;
      if (puVar17 != puVar23) {
        do {
          puVar23 = puVar5 + -8;
          if ((undefined8 *)*puVar23 != puVar5 + -6) {
            operator_delete((undefined8 *)*puVar23);
            puVar17 = *(undefined8 **)(this + 0x10);
          }
          puVar5 = puVar23;
        } while (puVar17 != puVar23);
      }
      operator_delete__(puVar23 + -1);
    }
    uVar8 = *(uint *)(this + 0x18);
    *(string **)(this + 0x10) = psVar20;
    *(int *)(this + 0x1c) = iVar9;
  }
  else {
    psVar20 = *(string **)(this + 0x10);
  }
  std::__cxx11::string::_M_replace
            (psVar20 + (-(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6),0,
             *(ulong *)(psVar20 + (-(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6)
                       + 8),pcVar1,local_8);
  uVar8 = *(uint *)(this + 0x18);
  lVar16 = *(long *)(this + 0x10) +
           (-(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6);
  *(undefined4 *)(lVar16 + 0x28) = *(undefined4 *)(this + 8);
  *(uint *)this = uVar8;
  *(undefined4 *)(lVar16 + 0x20) = 1;
  *(int *)(lVar16 + 0x24) = iVar7;
  *(uint *)(lVar16 + 0x2c) = uVar19;
  *(undefined8 *)(lVar16 + 0x30) = 0xffffffff00000000;
  *(undefined8 *)(lVar16 + 0x38) = 0;
LAB_0030c3fc:
  if (iVar11 == -1) {
    iVar11 = CalcSlot(pcVar1,(*(int *)(param_1 + 4) - *(int *)param_1) + 1,
                      (bool)((byte)(*(uint *)(param_1 + 0x18) >> 3) & 1));
  }
  uVar19 = *(uint *)(this + 0x18);
  lVar15 = *(long *)(this + 0x10);
  lVar16 = lVar15 + (-(ulong)(uVar19 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar19 << 6);
  uVar8 = *(uint *)(this + (long)iVar11 * 4 + 0x20);
  *(int *)(lVar16 + 0x34) = iVar11;
  *(uint *)(this + (long)iVar11 * 4 + 0x20) = uVar19;
  *(uint *)(lVar16 + 0x38) = uVar8;
  if (uVar8 != 0) {
    *(uint *)(lVar15 + (-(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6) + 0x3c) =
         uVar19;
  }
  return;
}


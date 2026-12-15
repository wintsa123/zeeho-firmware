// 功能：功能未能确认；可见对 SUB84、equal 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x3c9e30
// body: available
// range: 0x3c9e30-0x3ca227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, bool&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,byte *param_8)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  ulong uVar17;
  int iVar18;
  long *local_30;
  undefined8 local_28;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  ulong local_8;
  
  local_20._8_4_ = SUB84(param_3,0);
  uStack_14 = (undefined4)((ulong)param_3 >> 0x20);
  local_30 = param_4;
  local_28 = param_5;
  local_20._0_8_ = param_2;
  if ((*(uint *)(param_6 + 0x18) & 1) == 0) {
    local_8 = 0xffffffffffffffff;
    local_20 = _M_extract_int<long>();
    if (local_8 < 2) {
      *param_8 = (byte)local_8 & 1;
    }
    else {
      *param_8 = 1;
      *param_7 = 4;
      cVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_20,
                          (istreambuf_iterator *)&local_30);
      if (cVar10 != '\0') {
        *param_7 = *param_7 | 2;
        auVar4._12_4_ = uStack_14;
        auVar4._0_12_ = local_20;
        return auVar4;
      }
    }
    auVar2._12_4_ = uStack_14;
    auVar2._0_12_ = local_20;
    return auVar2;
  }
  lVar14 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     ((__use_cache<std::__numpunct_cache<wchar_t>> *)&local_8,
                      (locale *)(param_6 + 0xd0));
  uVar17 = 0;
  bVar7 = *(long *)(lVar14 + 0x40) == 0;
  bVar8 = *(long *)(lVar14 + 0x30) == 0;
  bVar6 = true;
  bVar9 = true;
LAB_003c9ee4:
  bVar5 = bVar9;
  bVar9 = (bool)(bVar7 & bVar8);
  bVar1 = bVar8;
  bVar8 = bVar6;
  if (!bVar9) {
    do {
      iVar18 = 0;
      if ((long *)local_20._0_8_ == (long *)0x0) {
LAB_003ca0d8:
        if (local_30 == (long *)0x0) {
LAB_003c9f14:
          iVar18 = 1;
          goto LAB_003c9f18;
        }
        iVar13 = 1;
        if ((int)local_28 == -1) {
          piVar16 = (int *)local_30[2];
          iVar12 = 1;
          if (piVar16 < (int *)local_30[3]) goto LAB_003c9f80;
LAB_003ca0f8:
          iVar13 = iVar12;
          iVar12 = (**(code **)(*local_30 + 0x48))();
          if (iVar12 == -1) goto LAB_003ca118;
LAB_003c9f8c:
          local_28 = CONCAT44(local_28._4_4_,iVar12);
LAB_003c9f90:
          if (iVar13 == iVar18) goto LAB_003c9f14;
        }
LAB_003c9f98:
        iVar13 = -1;
        if (((long *)local_20._0_8_ != (long *)0x0) &&
           (iVar13 = local_20._8_4_, local_20._8_4_ == -1)) {
          if (*(int **)(local_20._0_8_ + 0x10) < *(int **)(local_20._0_8_ + 0x18)) {
            iVar13 = **(int **)(local_20._0_8_ + 0x10);
          }
          else {
            iVar13 = (**(code **)(*(long *)local_20._0_8_ + 0x48))();
          }
          if (iVar13 == -1) {
            local_20._0_8_ = (long *)0x0;
          }
          else {
            local_20._8_4_ = iVar13;
          }
        }
      }
      else {
        if (local_20._8_4_ == -1) {
          if (*(int **)(local_20._0_8_ + 0x10) < *(int **)(local_20._0_8_ + 0x18)) {
            iVar13 = **(int **)(local_20._0_8_ + 0x10);
          }
          else {
            iVar13 = (**(code **)(*(long *)local_20._0_8_ + 0x48))();
          }
          if (iVar13 == -1) {
            local_20._0_8_ = (long *)0x0;
            goto LAB_003ca0d8;
          }
          local_20._8_4_ = iVar13;
          if (local_30 != (long *)0x0) goto LAB_003c9f08;
          goto LAB_003c9f98;
        }
        iVar13 = local_20._8_4_;
        if (local_30 != (long *)0x0) {
LAB_003c9f08:
          if ((int)local_28 == -1) {
            piVar16 = (int *)local_30[2];
            iVar13 = 0;
            iVar12 = iVar13;
            if ((int *)local_30[3] <= piVar16) goto LAB_003ca0f8;
LAB_003c9f80:
            iVar12 = *piVar16;
            if (iVar12 != -1) goto LAB_003c9f8c;
LAB_003ca118:
            iVar18 = 1;
            local_30 = (long *)0x0;
            goto LAB_003c9f90;
          }
          goto LAB_003c9f14;
        }
      }
      if (bVar7) {
        bVar9 = true;
        if (*(int *)(*(long *)(lVar14 + 0x28) + uVar17 * 4) == iVar13) goto LAB_003c9fd8;
        if (bVar8) {
          if (uVar17 == 0 || *(ulong *)(lVar14 + 0x40) != uVar17) goto LAB_003ca068;
          *param_8 = 0;
          uVar11 = 0;
        }
        else {
LAB_003ca184:
          *param_8 = 0;
          uVar11 = 4;
        }
        goto LAB_003c9f4c;
      }
      iVar18 = *(int *)(*(long *)(lVar14 + 0x38) + uVar17 * 4);
      bVar8 = iVar18 == iVar13;
      if (bVar1 && iVar18 != iVar13) {
        if (!bVar5) goto LAB_003ca184;
        if (uVar17 != 0 && *(ulong *)(lVar14 + 0x30) == uVar17) {
          uVar11 = 0;
          *param_8 = 1;
          goto LAB_003c9f4c;
        }
LAB_003ca068:
        *param_8 = 0;
        goto LAB_003ca06c;
      }
      bVar9 = bVar5;
      if (!bVar1) {
        bVar9 = *(int *)(*(long *)(lVar14 + 0x28) + uVar17 * 4) == iVar13;
      }
LAB_003c9fd8:
      bVar5 = (bool)(bVar9 | bVar8);
      if (!bVar5) goto LAB_003ca184;
      uVar17 = uVar17 + 1;
      if ((long *)local_20._0_8_ != (long *)0x0) {
        if (*(ulong *)(local_20._0_8_ + 0x10) < *(ulong *)(local_20._0_8_ + 0x18)) {
          local_20._8_4_ = -1;
          *(ulong *)(local_20._0_8_ + 0x10) = *(ulong *)(local_20._0_8_ + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_20._0_8_ + 0x50))();
          local_20._8_4_ = -1;
        }
      }
      if (bVar8) {
        bVar7 = *(ulong *)(lVar14 + 0x40) <= uVar17;
        bVar6 = bVar8;
        if (!bVar9) goto LAB_003c9ee4;
        uVar15 = *(ulong *)(lVar14 + 0x30);
      }
      else {
        uVar15 = *(ulong *)(lVar14 + 0x30);
        bVar7 = bVar5;
      }
      bVar1 = uVar15 <= uVar17;
      if ((bool)(bVar7 & bVar1)) break;
    } while( true );
  }
  iVar18 = 0;
LAB_003c9f18:
  if ((bVar8) && (uVar17 != 0 && *(ulong *)(lVar14 + 0x40) == uVar17)) {
    *param_8 = 0;
    if ((!bVar5) || (*(ulong *)(lVar14 + 0x30) != uVar17)) {
      uVar11 = iVar18 << 1;
      goto LAB_003c9f4c;
    }
  }
  else {
    if ((bVar5) && (uVar17 != 0 && *(ulong *)(lVar14 + 0x30) == uVar17)) {
      uVar11 = iVar18 << 1;
      *param_8 = 1;
      goto LAB_003c9f4c;
    }
    *param_8 = 0;
    if (iVar18 != 0) {
      uVar11 = 6;
      goto LAB_003c9f4c;
    }
  }
LAB_003ca06c:
  uVar11 = 4;
LAB_003c9f4c:
  *param_7 = uVar11;
  auVar3._8_4_ = local_20._8_4_;
  auVar3._0_8_ = local_20._0_8_;
  auVar3._12_4_ = uStack_14;
  return auVar3;
}


// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001d7e00
// address: 0x1d7e00
// body: available
// range: 0x1d7e00-0x1d8d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d7e00(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined ***pppuVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  ulong local_80;
  ulong local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined1 local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  if (param_2 != 0) {
    plVar10 = (long *)param_1[1];
    if ((ulong)((param_1[2] - (long)plVar10 >> 3) * -0x5555555555555555) < param_2) {
      local_80 = param_2;
      lVar3 = param_1[1] - *param_1 >> 3;
      auVar20._8_8_ = param_1[1];
      auVar20._0_8_ = lVar3 * -0x5555555555555555;
      if (lVar3 * 0x5555555555555555 + 0xaaaaaaaaaaaaaaaU < param_2) {
        auVar20 = std::__throw_length_error("vector::_M_default_append");
      }
      local_8 = auVar20._0_8_;
      if (local_8 < param_2) {
        puVar8 = &local_80;
      }
      else {
        puVar8 = &local_8;
      }
      uVar15 = local_8 + *puVar8;
      if (uVar15 < (ulong)((auVar20._8_8_ - *param_1 >> 3) * -0x5555555555555555)) {
        uVar15 = 0xaaaaaaaaaaaaaaa;
      }
      else if (0xaaaaaaaaaaaaaaa < uVar15) {
        uVar15 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar15 == 0) {
        plVar10 = (long *)0x0;
      }
      else {
        if (0xaaaaaaaaaaaaaaa < uVar15) {
          std::__throw_bad_alloc();
        }
        plVar10 = operator_new(uVar15 * 0x18);
      }
      plVar13 = (long *)param_1[1];
      plVar11 = plVar10;
      for (plVar4 = (long *)*param_1; plVar4 != plVar13; plVar4 = plVar4 + 3) {
        if (plVar11 != (long *)0x0) {
          *plVar11 = 0;
          plVar11[1] = 0;
          plVar11[2] = 0;
          *plVar11 = *plVar4;
          *plVar4 = 0;
          lVar3 = plVar11[1];
          plVar11[1] = plVar4[1];
          plVar4[1] = lVar3;
          lVar3 = plVar11[2];
          plVar11[2] = plVar4[2];
          plVar4[2] = lVar3;
          lVar3 = tpidr_el0;
          if (*(char *)(lVar3 + 0x40) == '\0') {
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 1;
            lVar3 = plVar11[2] - *plVar11 >> 2;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
            uVar12 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
            if (__gnu_profile::__get___state()::__state == 0) {
              if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              else {
                if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                  local_70 = (undefined **)0x0;
                }
                else {
                  if (0x1fffffffffffffff <
                      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
                    std::__throw_bad_alloc();
                  }
                  local_70 = operator_new(uVar12 << 3);
                }
                ppuVar14 = local_70;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *ppuVar14 = (undefined *)0x0;
                  ppuVar14 = ppuVar14 + 1;
                }
                iVar2 = backtrace(local_70,uVar12 & 0xffffffff);
                puVar5 = operator_new(0x18);
                uVar12 = (ulong)iVar2;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                if (uVar12 == 0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  if (0x1fffffffffffffff < uVar12) {
                    std::__throw_bad_alloc();
                  }
                  puVar6 = operator_new(uVar12 << 3);
                }
                *puVar5 = puVar6;
                puVar5[1] = puVar6;
                puVar5[2] = puVar6 + uVar12;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
                puVar5[1] = puVar5[2];
                memcpy((void *)*puVar5,local_70,uVar12 << 3);
                if (local_70 != (undefined **)0x0) {
                  operator_delete(local_70);
                }
              }
              local_60 = 1;
              local_70 = &PTR_LAB_00253498;
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              local_68 = puVar5;
              local_58 = lVar3;
              local_50 = lVar3;
              FUN_001964a0(uVar1,plVar11,&local_70);
            }
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 0;
          }
          lVar3 = tpidr_el0;
          if (*(char *)(lVar3 + 0x40) == '\0') {
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
            uVar12 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
            if (__gnu_profile::__get___state()::__state == 0) {
              if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              else {
                if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                  local_70 = (undefined **)0x0;
                }
                else {
                  if (0x1fffffffffffffff <
                      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
                    std::__throw_bad_alloc();
                  }
                  local_70 = operator_new(uVar12 << 3);
                }
                ppuVar14 = local_70;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *ppuVar14 = (undefined *)0x0;
                  ppuVar14 = ppuVar14 + 1;
                }
                iVar2 = backtrace(local_70,uVar12 & 0xffffffff);
                puVar5 = operator_new(0x18);
                uVar12 = (ulong)iVar2;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                if (uVar12 == 0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  if (0x1fffffffffffffff < uVar12) {
                    std::__throw_bad_alloc();
                  }
                  puVar6 = operator_new(uVar12 << 3);
                }
                *puVar5 = puVar6;
                puVar5[1] = puVar6;
                puVar5[2] = puVar6 + uVar12;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
                puVar5[1] = puVar5[2];
                memcpy((void *)*puVar5,local_70,uVar12 << 3);
                if (local_70 != (undefined **)0x0) {
                  operator_delete(local_70);
                }
              }
              local_60 = 1;
              local_70 = &PTR_LAB_002535f8;
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              local_38 = CONCAT71(local_38._1_7_,1);
              local_68 = puVar5;
              FUN_001977c4(uVar1,plVar11,&local_70);
            }
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 0;
          }
        }
        plVar11 = plVar11 + 3;
      }
      plVar4 = plVar11;
      for (uVar12 = param_2; uVar12 != 0; uVar12 = uVar12 - 1) {
        if (plVar4 != (long *)0x0) {
          *plVar4 = 0;
          plVar4[1] = 0;
          plVar4[2] = 0;
          lVar3 = tpidr_el0;
          if (*(char *)(lVar3 + 0x40) == '\0') {
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 1;
            lVar3 = *plVar4;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
            uVar16 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
            if (__gnu_profile::__get___state()::__state == 0) {
              if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              else {
                if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                  local_70 = (undefined **)0x0;
                }
                else {
                  if (0x1fffffffffffffff <
                      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
                    std::__throw_bad_alloc();
                  }
                  local_70 = operator_new(uVar16 << 3);
                }
                ppuVar14 = local_70;
                for (uVar7 = uVar16; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *ppuVar14 = (undefined *)0x0;
                  ppuVar14 = ppuVar14 + 1;
                }
                iVar2 = backtrace(local_70,uVar16 & 0xffffffff);
                puVar5 = operator_new(0x18);
                uVar16 = (ulong)iVar2;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                if (uVar16 == 0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  if (0x1fffffffffffffff < uVar16) {
                    std::__throw_bad_alloc();
                  }
                  puVar6 = operator_new(uVar16 << 3);
                }
                *puVar5 = puVar6;
                puVar5[1] = puVar6;
                puVar5[2] = puVar6 + uVar16;
                for (uVar7 = uVar16; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
                puVar5[1] = puVar5[2];
                memcpy((void *)*puVar5,local_70,uVar16 << 3);
                if (local_70 != (undefined **)0x0) {
                  operator_delete(local_70);
                }
              }
              local_60 = 1;
              local_70 = &PTR_LAB_00253498;
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              local_68 = puVar5;
              local_58 = -lVar3 >> 2;
              local_50 = -lVar3 >> 2;
              FUN_001964a0(uVar1,plVar4,&local_70);
            }
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 0;
          }
          lVar3 = tpidr_el0;
          if (*(char *)(lVar3 + 0x40) == '\0') {
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
            uVar16 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
            if (__gnu_profile::__get___state()::__state == 0) {
              if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              else {
                if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                  local_70 = (undefined **)0x0;
                }
                else {
                  if (0x1fffffffffffffff <
                      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
                    std::__throw_bad_alloc();
                  }
                  local_70 = operator_new(uVar16 << 3);
                }
                ppuVar14 = local_70;
                for (uVar7 = uVar16; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *ppuVar14 = (undefined *)0x0;
                  ppuVar14 = ppuVar14 + 1;
                }
                iVar2 = backtrace(local_70,uVar16 & 0xffffffff);
                puVar5 = operator_new(0x18);
                uVar16 = (ulong)iVar2;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                if (uVar16 == 0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  if (0x1fffffffffffffff < uVar16) {
                    std::__throw_bad_alloc();
                  }
                  puVar6 = operator_new(uVar16 << 3);
                }
                *puVar5 = puVar6;
                puVar5[1] = puVar6;
                puVar5[2] = puVar6 + uVar16;
                for (uVar7 = uVar16; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
                puVar5[1] = puVar5[2];
                memcpy((void *)*puVar5,local_70,uVar16 << 3);
                if (local_70 != (undefined **)0x0) {
                  operator_delete(local_70);
                }
              }
              local_60 = 1;
              local_70 = &PTR_LAB_002535f8;
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              local_38 = CONCAT71(local_38._1_7_,1);
              local_68 = puVar5;
              FUN_001977c4(uVar1,plVar4,&local_70);
            }
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 0;
          }
        }
        plVar4 = plVar4 + 3;
      }
      plVar13 = (long *)param_1[1];
      for (plVar4 = (long *)*param_1; plVar13 != plVar4; plVar4 = plVar4 + 3) {
        lVar3 = tpidr_el0;
        if (*(char *)(lVar3 + 0x40) == '\0') {
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 1;
          uVar12 = plVar4[2] - *plVar4 >> 2;
          ppuVar14 = (undefined **)(plVar4[1] - *plVar4 >> 2);
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar3 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar4),
             lVar3 != 0)) {
            local_78 = uVar12;
            local_70 = ppuVar14;
            puVar8 = (ulong *)(lVar3 + 0x20);
            if (*(ulong *)(lVar3 + 0x20) < uVar12) {
              puVar8 = &local_78;
            }
            *(ulong *)(lVar3 + 0x20) = *puVar8;
            pppuVar9 = (undefined ***)(lVar3 + 0x40);
            if (*(undefined ***)(lVar3 + 0x40) < ppuVar14) {
              pppuVar9 = &local_70;
            }
            *(undefined ***)(lVar3 + 0x40) = *pppuVar9;
            if (*(ulong *)(lVar3 + 0x28) == 0) {
              *(ulong *)(lVar3 + 0x28) = uVar12;
              *(undefined ***)(lVar3 + 0x38) = ppuVar14;
            }
            else {
              puVar8 = (ulong *)(lVar3 + 0x28);
              if (uVar12 < *(ulong *)(lVar3 + 0x28)) {
                puVar8 = &local_78;
              }
              *(ulong *)(lVar3 + 0x28) = *puVar8;
              pppuVar9 = (undefined ***)(lVar3 + 0x38);
              if (ppuVar14 < *(undefined ***)(lVar3 + 0x38)) {
                pppuVar9 = &local_70;
              }
              *(undefined ***)(lVar3 + 0x38) = *pppuVar9;
            }
            *(ulong *)(lVar3 + 0x30) = *(long *)(lVar3 + 0x30) + uVar12;
            *(long *)(lVar3 + 0x48) = *(long *)(lVar3 + 0x48) + (long)ppuVar14;
            *(long *)(lVar3 + 0x50) = *(long *)(lVar3 + 0x50) + 1;
            FUN_001969f4(uVar1,plVar4);
          }
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 0;
        }
        lVar3 = tpidr_el0;
        if (*(char *)(lVar3 + 0x40) == '\0') {
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 1;
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar4), lVar3 != 0)) {
            fVar17 = (float)*(ulong *)(lVar3 + 0x18) * _DAT_002631e8;
            fVar19 = (float)*(ulong *)(lVar3 + 0x20) * _DAT_002631d8;
            fVar18 = (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631c8;
            *(float *)(lVar3 + 0x34) =
                 (float)*(ulong *)(lVar3 + 0x18) * _DAT_00263218 +
                 (float)*(ulong *)(lVar3 + 0x20) * _DAT_00263208 +
                 (float)*(ulong *)(lVar3 + 0x28) * _DAT_002631f8;
            *(float *)(lVar3 + 0x30) = fVar17 + fVar19 + fVar18;
            FUN_00197f4c(uVar1,plVar4);
          }
          lVar3 = tpidr_el0;
          *(undefined1 *)(lVar3 + 0x40) = 0;
        }
        if ((void *)*plVar4 != (void *)0x0) {
          operator_delete((void *)*plVar4);
        }
      }
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1);
      }
      *param_1 = (long)plVar10;
      param_1[1] = (long)(plVar11 + param_2 * 3);
      param_1[2] = (long)(plVar10 + uVar15 * 3);
    }
    else {
      for (uVar15 = param_2; uVar15 != 0; uVar15 = uVar15 - 1) {
        if (plVar10 != (long *)0x0) {
          *plVar10 = 0;
          plVar10[1] = 0;
          plVar10[2] = 0;
          lVar3 = tpidr_el0;
          if (*(char *)(lVar3 + 0x40) == '\0') {
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 1;
            lVar3 = *plVar10;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
            uVar12 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
            if (__gnu_profile::__get___state()::__state == 0) {
              if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              else {
                if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                  local_70 = (undefined **)0x0;
                }
                else {
                  if (0x1fffffffffffffff <
                      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
                    std::__throw_bad_alloc();
                  }
                  local_70 = operator_new(uVar12 << 3);
                }
                ppuVar14 = local_70;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *ppuVar14 = (undefined *)0x0;
                  ppuVar14 = ppuVar14 + 1;
                }
                iVar2 = backtrace(local_70,uVar12 & 0xffffffff);
                puVar5 = operator_new(0x18);
                uVar12 = (ulong)iVar2;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                if (uVar12 == 0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  if (0x1fffffffffffffff < uVar12) {
                    std::__throw_bad_alloc();
                  }
                  puVar6 = operator_new(uVar12 << 3);
                }
                *puVar5 = puVar6;
                puVar5[1] = puVar6;
                puVar5[2] = puVar6 + uVar12;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
                puVar5[1] = puVar5[2];
                memcpy((void *)*puVar5,local_70,uVar12 << 3);
                if (local_70 != (undefined **)0x0) {
                  operator_delete(local_70);
                }
              }
              local_60 = 1;
              local_70 = &PTR_LAB_00253498;
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              local_68 = puVar5;
              local_58 = -lVar3 >> 2;
              local_50 = -lVar3 >> 2;
              FUN_001964a0(uVar1,plVar10,&local_70);
            }
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 0;
          }
          lVar3 = tpidr_el0;
          if (*(char *)(lVar3 + 0x40) == '\0') {
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 1;
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
            uVar12 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
            if (__gnu_profile::__get___state()::__state == 0) {
              if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              else {
                if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
                  local_70 = (undefined **)0x0;
                }
                else {
                  if (0x1fffffffffffffff <
                      __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
                    std::__throw_bad_alloc();
                  }
                  local_70 = operator_new(uVar12 << 3);
                }
                ppuVar14 = local_70;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *ppuVar14 = (undefined *)0x0;
                  ppuVar14 = ppuVar14 + 1;
                }
                iVar2 = backtrace(local_70,uVar12 & 0xffffffff);
                puVar5 = operator_new(0x18);
                uVar12 = (ulong)iVar2;
                *puVar5 = 0;
                puVar5[1] = 0;
                puVar5[2] = 0;
                if (uVar12 == 0) {
                  puVar6 = (undefined8 *)0x0;
                }
                else {
                  if (0x1fffffffffffffff < uVar12) {
                    std::__throw_bad_alloc();
                  }
                  puVar6 = operator_new(uVar12 << 3);
                }
                *puVar5 = puVar6;
                puVar5[1] = puVar6;
                puVar5[2] = puVar6 + uVar12;
                for (uVar16 = uVar12; uVar16 != 0; uVar16 = uVar16 - 1) {
                  *puVar6 = 0;
                  puVar6 = puVar6 + 1;
                }
                puVar5[1] = puVar5[2];
                memcpy((void *)*puVar5,local_70,uVar12 << 3);
                if (local_70 != (undefined **)0x0) {
                  operator_delete(local_70);
                }
              }
              local_60 = 1;
              local_70 = &PTR_LAB_002535f8;
              local_58 = 0;
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              local_38 = CONCAT71(local_38._1_7_,1);
              local_68 = puVar5;
              FUN_001977c4(uVar1,plVar10,&local_70);
            }
            lVar3 = tpidr_el0;
            *(undefined1 *)(lVar3 + 0x40) = 0;
          }
        }
        plVar10 = plVar10 + 3;
      }
      param_1[1] = param_1[1] + param_2 * 0x18;
    }
  }
  return;
}


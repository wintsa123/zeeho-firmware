// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、memmove 的调用。
// rea decompile_all
// name: FUN_00a2d9fc
// address: 0xa2d9fc
// body: available
// range: 0xa2d9fc-0xa2e317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa2e1c0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2d9fc(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  _List_node_base *this;
  ulong uVar4;
  uint *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  long local_60;
  undefined8 local_58;
  void *local_50;
  ulong local_48;
  long *local_40;
  long *plStack_38;
  long *local_30;
  long *plStack_28;
  long *local_20;
  long *plStack_18;
  long *local_10;
  long *plStack_8;
  
  if (*(long *)(*(long *)(param_1 + 0x68) + 0x88) != *(long *)(*(long *)(param_1 + 0x68) + 0x90)) {
    local_48 = 8;
    local_50 = (void *)0x0;
    plStack_38 = (long *)0x0;
    local_40 = (long *)0x0;
    plStack_28 = (long *)0x0;
    local_30 = (long *)0x0;
    plStack_18 = (long *)0x0;
    local_20 = (long *)0x0;
    plStack_8 = (long *)0x0;
    local_10 = (long *)0x0;
    pvVar1 = operator_new(0x40);
    uVar20 = local_48 - 1 >> 1;
    local_50 = pvVar1;
    pvVar2 = operator_new(0x200);
    plStack_28 = (long *)((long)pvVar1 + uVar20 * 8);
    *(void **)((long)pvVar1 + uVar20 * 8) = pvVar2;
    local_40 = *(long **)((long)pvVar1 + uVar20 * 8);
    local_30 = local_40 + 0x40;
    plVar16 = *(long **)(*(long *)(param_1 + 0x68) + 0x88);
    plVar19 = *(long **)(*(long *)(param_1 + 0x68) + 0x90);
    local_20 = *(long **)((long)pvVar1 + uVar20 * 8);
    local_10 = local_20 + 0x40;
    plStack_38 = local_40;
    plStack_18 = local_20;
    plStack_8 = plStack_28;
    if (plVar16 != plVar19) {
      do {
        local_60 = *plVar16;
        local_58 = 0;
        if (local_20 == local_10 + -2) {
          FUN_00a2d848(&local_50,&local_60,&local_58);
        }
        else {
          if (local_20 != (long *)0x0) {
            *local_20 = local_60;
            local_20[1] = 0;
          }
          local_20 = local_20 + 2;
        }
        plVar16 = plVar16 + 1;
      } while (plVar19 != plVar16);
    }
    if (local_40 != local_20) {
      do {
        lVar22 = *local_40;
        lVar21 = local_40[1];
        if (local_40 == local_30 + -2) {
          operator_delete(plStack_38);
          local_40 = (long *)plStack_28[1];
          local_30 = local_40 + 0x40;
          plStack_38 = local_40;
          plStack_28 = plStack_28 + 1;
        }
        else {
          local_40 = local_40 + 2;
        }
        lVar11 = *(long *)(param_1 + 0x90);
        uVar20 = **(ulong **)(lVar22 + 0x20);
        if (*(int *)(param_1 + 0xa0) == 0) {
LAB_00a2dfc4:
          uVar23 = 0xffffffff;
          lVar17 = 0x17ffffffe8;
        }
        else {
          uVar10 = *(int *)(param_1 + 0xa0) - 1;
          uVar3 = (ulong)(((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9) & uVar10);
          lVar14 = uVar3 * 0x10;
          if (uVar20 == *(ulong *)(lVar11 + lVar14)) {
LAB_00a2db7c:
            uVar23 = *(uint *)(lVar11 + lVar14 + 8);
            lVar17 = (ulong)uVar23 * 0x18;
          }
          else {
            lVar17 = 0x17ffffffe8;
            uVar23 = 0xffffffff;
            if (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8) {
              iVar12 = 1;
              do {
                uVar23 = (int)uVar3 + iVar12;
                iVar12 = iVar12 + 1;
                uVar3 = (ulong)(uVar23 & uVar10);
                lVar14 = uVar3 * 0x10;
                if (uVar20 == *(ulong *)(lVar11 + lVar14)) goto LAB_00a2db7c;
              } while (*(ulong *)(lVar11 + lVar14) != 0xfffffffffffffff8);
              goto LAB_00a2dfc4;
            }
          }
        }
        this = operator_new(0xc0);
        *(long *)(this + 0x10) = lVar21;
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        this[0x18] = (_List_node_base)0x0;
        *(undefined4 *)(this + 0x1c) = 1;
        *(_List_node_base **)(this + 0x20) = this + 0x30;
        *(undefined4 *)(this + 0x28) = 0;
        *(undefined4 *)(this + 0x2c) = 4;
        *(_List_node_base **)(this + 0x70) = this + 0x80;
        *(undefined4 *)(this + 0x7c) = 4;
        *(undefined4 *)(this + 0x78) = 1;
        *(uint *)(this + 0x80) = uVar23;
        *(_List_node_base **)(this + 0x90) = this + 0xa0;
        *(undefined4 *)(this + 0x9c) = 1;
        *(undefined4 *)(this + 0x98) = 1;
        *(undefined8 *)(this + 0xa0) = 0;
        *(undefined8 *)(this + 0xa8) = 0;
        *(undefined8 *)(this + 0xb0) = 0;
        *(undefined2 *)(this + 0xb8) = 0;
        std::__detail::_List_node_base::_M_hook(this,(_List_node_base *)(param_1 + 0x50));
        *(long *)(*(long *)(param_1 + 0x38) + lVar17 + 8) = *(long *)(param_1 + 0x58) + 0x10;
        plVar19 = *(long **)(lVar22 + 0x10);
        for (plVar16 = *(long **)(lVar22 + 8); plVar19 != plVar16; plVar16 = plVar16 + 1) {
          lVar22 = *plVar16;
          lVar21 = *(long *)(param_1 + 0x58) + 0x10;
          if (local_20 == local_10 + -2) {
            if (local_48 - ((long)plStack_8 - (long)local_50 >> 3) < 2) {
              lVar14 = (long)plStack_8 - (long)plStack_28 >> 3;
              lVar11 = lVar14 + 2;
              if ((ulong)(lVar11 * 2) < local_48) {
                plVar6 = (long *)((long)local_50 + (local_48 - lVar11 >> 1) * 8);
                if (plVar6 < plStack_28) {
                  sVar9 = (long)plStack_8 + (8 - (long)plStack_28);
                  if ((long)sVar9 >> 3 != 0) {
                    plVar6 = memmove(plVar6,plStack_28,sVar9);
                  }
                }
                else {
                  sVar9 = (long)plStack_8 + (8 - (long)plStack_28);
                  if ((long)sVar9 >> 3 != 0) {
                    memmove((void *)((long)plVar6 + ((lVar14 + 1) * 8 - sVar9)),plStack_28,sVar9);
                  }
                }
              }
              else {
                if (local_48 == 0) {
                  uVar20 = 3;
                }
                else {
                  uVar20 = local_48 * 2 + 2;
                  if (0x1fffffffffffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                }
                pvVar1 = operator_new(uVar20 << 3);
                sVar9 = (long)plStack_8 + (8 - (long)plStack_28);
                plVar6 = (long *)((long)pvVar1 + (uVar20 - lVar11 >> 1) * 8);
                if ((long)sVar9 >> 3 != 0) {
                  plVar6 = memmove(plVar6,plStack_28,sVar9);
                }
                operator_delete(local_50);
                local_50 = pvVar1;
                local_48 = uVar20;
              }
              plStack_8 = plVar6 + lVar14;
              plStack_38 = (long *)*plVar6;
              local_30 = plStack_38 + 0x40;
              plStack_18 = (long *)plVar6[lVar14];
              local_10 = plStack_18 + 0x40;
              plStack_28 = plVar6;
            }
            plVar6 = plStack_8;
            pvVar1 = operator_new(0x200);
            plVar6[1] = (long)pvVar1;
            if (local_20 != (long *)0x0) {
              *local_20 = lVar22;
              local_20[1] = lVar21;
            }
            local_20 = (long *)plStack_8[1];
            local_10 = local_20 + 0x40;
            plStack_18 = local_20;
            plStack_8 = plStack_8 + 1;
          }
          else {
            if (local_20 != (long *)0x0) {
              *local_20 = lVar22;
              local_20[1] = lVar21;
            }
            local_20 = local_20 + 2;
          }
        }
      } while (local_40 != local_20);
    }
    lVar11 = *(long *)(param_1 + 0x78);
    lVar21 = 0;
    uVar20 = 0;
    lVar22 = *(long *)(param_1 + 0x80) - lVar11;
    if (lVar22 >> 3 != 0) {
      do {
        while( true ) {
          lVar17 = *(long *)(param_1 + 0x38);
          lVar14 = lVar21 * 3;
          puVar18 = *(undefined8 **)(lVar17 + lVar14 + 8);
          if (puVar18 != (undefined8 *)0x0) break;
LAB_00a2dca0:
          uVar3 = *(ulong *)(lVar11 + lVar21);
          iVar12 = *(int *)(*(long *)(param_1 + 0x68) + 0x80);
          lVar13 = *(long *)(*(long *)(param_1 + 0x68) + 0x70);
          if (iVar12 != 0) {
            uVar10 = iVar12 - 1;
            uVar4 = (ulong)(((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9) & uVar10);
            lVar8 = uVar4 * 0x10;
            if (uVar3 == *(ulong *)(lVar13 + lVar8)) {
LAB_00a2dcd8:
              lVar13 = *(long *)(lVar13 + lVar8 + 8);
              if (lVar13 != 0) {
                lVar22 = 0x17ffffffe8;
                lVar11 = *(long *)(param_1 + 0x90);
                uVar3 = **(ulong **)(lVar13 + 0x20);
                if (*(int *)(param_1 + 0xa0) != 0) {
                  uVar10 = *(int *)(param_1 + 0xa0) - 1;
                  uVar4 = (ulong)(((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9) & uVar10);
                  lVar13 = uVar4 * 0x10;
                  if (uVar3 == *(ulong *)(lVar11 + lVar13)) {
LAB_00a2dd20:
                    lVar22 = (ulong)*(uint *)(lVar11 + lVar13 + 8) * 0x18;
                  }
                  else if (*(ulong *)(lVar11 + lVar13) != 0xfffffffffffffff8) {
                    iVar12 = 1;
                    do {
                      uVar23 = (int)uVar4 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar4 = (ulong)(uVar23 & uVar10);
                      lVar13 = uVar4 * 0x10;
                      if (uVar3 == *(ulong *)(lVar11 + lVar13)) goto LAB_00a2dd20;
                    } while (*(ulong *)(lVar11 + lVar13) != 0xfffffffffffffff8);
                    lVar22 = 0x17ffffffe8;
                  }
                }
                *(undefined8 *)(lVar17 + lVar14 + 8) = *(undefined8 *)(lVar17 + lVar22 + 8);
                puVar18 = *(undefined8 **)(lVar17 + lVar22 + 8);
                goto LAB_00a2dd38;
              }
            }
            else if (*(ulong *)(lVar13 + lVar8) != 0xfffffffffffffff8) {
              iVar12 = 1;
              do {
                uVar23 = (int)uVar4 + iVar12;
                iVar12 = iVar12 + 1;
                uVar4 = (ulong)(uVar23 & uVar10);
                lVar8 = uVar4 * 0x10;
                if (uVar3 == *(ulong *)(lVar13 + lVar8)) goto LAB_00a2dcd8;
              } while (*(ulong *)(lVar13 + lVar8) != 0xfffffffffffffff8);
            }
          }
LAB_00a2dd70:
          uVar20 = uVar20 + 1;
          lVar21 = lVar21 + 8;
          if ((ulong)(lVar22 >> 3) <= uVar20) goto LAB_00a2ded8;
        }
        if (1 < *(uint *)((long)puVar18 + 0xc)) {
          puVar15 = (uint *)puVar18[0xc];
          uVar3 = (ulong)*(uint *)((long)puVar18 + 0xc);
          uVar10 = *(uint *)(lVar17 + lVar14);
          lVar13 = (long)(uVar3 * 4) >> 2;
          puVar5 = puVar15;
          do {
            lVar7 = lVar13 >> 1;
            lVar8 = lVar7;
            if (puVar5[lVar7] < uVar10) {
              lVar8 = lVar13;
            }
            else {
              while( true ) {
                if (lVar8 < 1) goto LAB_00a2ddf8;
                lVar7 = lVar8 >> 1;
                if (puVar5[lVar7] < uVar10) break;
                lVar8 = lVar7;
              }
            }
            puVar5 = puVar5 + lVar7 + 1;
            lVar13 = (lVar8 - lVar7) + -1;
          } while (0 < lVar13);
LAB_00a2ddf8:
          if ((puVar15 + uVar3 == puVar5) || (uVar10 < *puVar5)) goto LAB_00a2dca0;
          lVar14 = (long)(uVar3 * 4) >> 2;
          puVar5 = puVar15;
          do {
            lVar13 = lVar14 >> 1;
            lVar17 = lVar13;
            if (puVar5[lVar13] < uVar10) {
              lVar17 = lVar14;
            }
            else {
              while( true ) {
                if (lVar17 < 1) goto LAB_00a2de54;
                lVar13 = lVar17 >> 1;
                if (puVar5[lVar13] < uVar10) break;
                lVar17 = lVar13;
              }
            }
            puVar5 = puVar5 + lVar13 + 1;
            lVar14 = (lVar17 - lVar13) + -1;
          } while (0 < lVar14);
LAB_00a2de54:
          if ((puVar15 + uVar3 != puVar5) && (*puVar5 <= uVar10)) {
            puVar5 = puVar15 + uVar3;
            lVar14 = (long)(uVar3 * 4) >> 2;
            do {
              lVar13 = lVar14 >> 1;
              lVar17 = lVar13;
              if (puVar15[lVar13] < uVar10) {
                lVar17 = lVar14;
              }
              else {
                while( true ) {
                  if (lVar17 < 1) goto LAB_00a2deac;
                  lVar13 = lVar17 >> 1;
                  if (puVar15[lVar13] < uVar10) break;
                  lVar17 = lVar13;
                }
              }
              puVar15 = puVar15 + lVar13 + 1;
              lVar14 = (lVar17 - lVar13) + -1;
            } while (0 < lVar14);
LAB_00a2deac:
            if ((puVar5 != puVar15) && (*puVar15 <= uVar10)) goto LAB_00a2e134;
            puVar18 = (undefined8 *)*puVar18;
            goto LAB_00a2dec4;
          }
LAB_00a2dd38:
          local_58 = CONCAT44(local_58._4_4_,(int)uVar20);
          uVar10 = *(uint *)(puVar18 + 0xd);
          if (*(uint *)((long)puVar18 + 0x6c) <= uVar10) {
            FUN_00ffe354(puVar18 + 0xc,puVar18 + 0xe,0,4);
            uVar10 = *(uint *)(puVar18 + 0xd);
          }
          *(undefined4 *)(puVar18[0xc] + (ulong)uVar10 * 4) = (undefined4)local_58;
          *(int *)(puVar18 + 0xd) = *(int *)(puVar18 + 0xd) + 1;
          lVar11 = *(long *)(param_1 + 0x78);
          lVar22 = *(long *)(param_1 + 0x80) - lVar11;
          goto LAB_00a2dd70;
        }
        uVar10 = *(uint *)(lVar17 + lVar14);
        if (uVar10 != *(uint *)puVar18[0xc]) goto LAB_00a2dca0;
LAB_00a2e134:
        puVar18 = (undefined8 *)*puVar18;
        if (puVar18 == (undefined8 *)0x0) goto LAB_00a2dd70;
        uVar23 = *(uint *)((long)puVar18 + 0xc);
        if (1 < uVar23) {
          lVar14 = (long)((ulong)uVar23 * 4) >> 2;
          puVar5 = (uint *)puVar18[0xc];
          do {
            lVar13 = lVar14 >> 1;
            lVar17 = lVar13;
            if (puVar5[lVar13] < uVar10) {
              lVar17 = lVar14;
            }
            else {
              while( true ) {
                if (lVar17 < 1) goto LAB_00a2e190;
                lVar13 = lVar17 >> 1;
                if (puVar5[lVar13] < uVar10) break;
                lVar17 = lVar13;
              }
            }
            puVar5 = puVar5 + lVar13 + 1;
            lVar14 = (lVar17 - lVar13) + -1;
          } while (0 < lVar14);
LAB_00a2e190:
          if ((puVar5 != (uint *)puVar18[0xc] + uVar23) && (*puVar5 <= uVar10)) {
            puVar18 = (undefined8 *)*puVar18;
          }
        }
LAB_00a2dec4:
        if (puVar18 != (undefined8 *)0x0) goto LAB_00a2dd38;
        uVar20 = uVar20 + 1;
        lVar21 = lVar21 + 8;
      } while (uVar20 < (ulong)(lVar22 >> 3));
    }
LAB_00a2ded8:
    if (local_50 != (void *)0x0) {
      plVar16 = plStack_8 + 1;
      for (plVar19 = plStack_28; plVar19 < plVar16; plVar19 = plVar19 + 1) {
        operator_delete((void *)*plVar19);
      }
      operator_delete(local_50);
    }
  }
  return;
}


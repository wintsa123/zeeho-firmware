// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、memmove 的调用。
// rea decompile_all
// name: FUN_00d4cc20
// address: 0xd4cc20
// body: available
// range: 0xd4cc20-0xd4d42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd4d338 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4cc20(long param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  _List_node_base *this;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  uint *puVar12;
  long lVar13;
  int iVar14;
  uint *puVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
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
  
  if (*(long *)(*(long *)(param_1 + 0x68) + 0x18) != *(long *)(*(long *)(param_1 + 0x68) + 0x20)) {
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
    pvVar3 = operator_new(0x40);
    uVar16 = local_48 - 1 >> 1;
    local_50 = pvVar3;
    pvVar4 = operator_new(0x200);
    *(void **)((long)pvVar3 + uVar16 * 8) = pvVar4;
    plStack_28 = (long *)((long)pvVar3 + uVar16 * 8);
    local_40 = *(long **)((long)pvVar3 + uVar16 * 8);
    local_30 = local_40 + 0x40;
    local_20 = *(long **)((long)pvVar3 + uVar16 * 8);
    local_10 = local_20 + 0x40;
    plVar17 = *(long **)(*(long *)(param_1 + 0x68) + 0x18);
    plVar19 = *(long **)(*(long *)(param_1 + 0x68) + 0x20);
    plStack_38 = local_40;
    plStack_18 = local_20;
    plStack_8 = plStack_28;
    if (plVar17 != plVar19) {
      do {
        local_60 = *plVar17;
        local_58 = 0;
        if (local_20 == local_10 + -2) {
          FUN_00d4ca6c(&local_50,&local_60,&local_58);
        }
        else {
          if (local_20 != (long *)0x0) {
            *local_20 = local_60;
            local_20[1] = 0;
          }
          local_20 = local_20 + 2;
        }
        plVar17 = plVar17 + 1;
      } while (plVar19 != plVar17);
    }
    if (local_40 != local_20) {
      do {
        lVar22 = *local_40;
        lVar20 = local_40[1];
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
        uVar16 = **(ulong **)(lVar22 + 0x20);
        if (*(int *)(param_1 + 0xa0) == 0) {
LAB_00d4d1ac:
          uVar23 = 0xffffffff;
          lVar18 = 0x17ffffffe8;
        }
        else {
          uVar2 = *(int *)(param_1 + 0xa0) - 1;
          uVar5 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar2);
          lVar13 = uVar5 * 0x10;
          if (uVar16 == *(ulong *)(lVar11 + lVar13)) {
LAB_00d4cda0:
            uVar23 = *(uint *)(lVar11 + lVar13 + 8);
            lVar18 = (ulong)uVar23 * 0x18;
          }
          else {
            lVar18 = 0x17ffffffe8;
            uVar23 = 0xffffffff;
            if (*(ulong *)(lVar11 + lVar13) != 0xfffffffffffffff8) {
              iVar14 = 1;
              do {
                uVar23 = (int)uVar5 + iVar14;
                iVar14 = iVar14 + 1;
                uVar5 = (ulong)(uVar23 & uVar2);
                lVar13 = uVar5 * 0x10;
                if (uVar16 == *(ulong *)(lVar11 + lVar13)) goto LAB_00d4cda0;
              } while (*(ulong *)(lVar11 + lVar13) != 0xfffffffffffffff8);
              goto LAB_00d4d1ac;
            }
          }
        }
        this = operator_new(0xc0);
        *(long *)(this + 0x10) = lVar20;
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
        *(long *)(*(long *)(param_1 + 0x38) + lVar18 + 8) = *(long *)(param_1 + 0x58) + 0x10;
        plVar19 = *(long **)(lVar22 + 0x10);
        for (plVar17 = *(long **)(lVar22 + 8); plVar19 != plVar17; plVar17 = plVar17 + 1) {
          lVar22 = *plVar17;
          lVar20 = *(long *)(param_1 + 0x58) + 0x10;
          if (local_20 == local_10 + -2) {
            if (local_48 - ((long)plStack_8 - (long)local_50 >> 3) < 2) {
              lVar13 = (long)plStack_8 - (long)plStack_28 >> 3;
              lVar11 = lVar13 + 2;
              if ((ulong)(lVar11 * 2) < local_48) {
                plVar7 = (long *)((long)local_50 + (local_48 - lVar11 >> 1) * 8);
                if (plVar7 < plStack_28) {
                  sVar10 = (long)plStack_8 + (8 - (long)plStack_28);
                  if ((long)sVar10 >> 3 != 0) {
                    plVar7 = memmove(plVar7,plStack_28,sVar10);
                  }
                }
                else {
                  sVar10 = (long)plStack_8 + (8 - (long)plStack_28);
                  if ((long)sVar10 >> 3 != 0) {
                    memmove((void *)((long)plVar7 + ((lVar13 + 1) * 8 - sVar10)),plStack_28,sVar10);
                  }
                }
              }
              else {
                if (local_48 == 0) {
                  uVar16 = 3;
                }
                else {
                  uVar16 = local_48 * 2 + 2;
                  if (0x1fffffffffffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                }
                pvVar3 = operator_new(uVar16 << 3);
                sVar10 = (long)plStack_8 + (8 - (long)plStack_28);
                plVar7 = (long *)((long)pvVar3 + (uVar16 - lVar11 >> 1) * 8);
                if ((long)sVar10 >> 3 != 0) {
                  plVar7 = memmove(plVar7,plStack_28,sVar10);
                }
                operator_delete(local_50);
                local_50 = pvVar3;
                local_48 = uVar16;
              }
              plStack_8 = plVar7 + lVar13;
              plStack_38 = (long *)*plVar7;
              local_30 = plStack_38 + 0x40;
              plStack_18 = (long *)plVar7[lVar13];
              local_10 = plStack_18 + 0x40;
              plStack_28 = plVar7;
            }
            plVar7 = plStack_8;
            pvVar3 = operator_new(0x200);
            plVar7[1] = (long)pvVar3;
            if (local_20 != (long *)0x0) {
              *local_20 = lVar22;
              local_20[1] = lVar20;
            }
            local_20 = (long *)plStack_8[1];
            local_10 = local_20 + 0x40;
            plStack_18 = local_20;
            plStack_8 = plStack_8 + 1;
          }
          else {
            if (local_20 != (long *)0x0) {
              *local_20 = lVar22;
              local_20[1] = lVar20;
            }
            local_20 = local_20 + 2;
          }
        }
      } while (local_40 != local_20);
    }
    lVar11 = *(long *)(param_1 + 0x78);
    lVar20 = 0;
    uVar16 = 0;
    lVar22 = *(long *)(param_1 + 0x80) - lVar11;
    if (lVar22 >> 3 != 0) {
      do {
        while( true ) {
          lVar18 = *(long *)(param_1 + 0x38);
          lVar13 = lVar20 * 3;
          puVar21 = *(undefined8 **)(lVar18 + lVar13 + 8);
          if (puVar21 != (undefined8 *)0x0) break;
LAB_00d4cec8:
          uVar5 = *(ulong *)(lVar11 + lVar20);
          iVar14 = (int)(*(long **)(param_1 + 0x68))[2];
          lVar18 = **(long **)(param_1 + 0x68);
          if (iVar14 != 0) {
            uVar2 = iVar14 - 1;
            uVar6 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2);
            lVar9 = uVar6 * 0x10;
            if (uVar5 == *(ulong *)(lVar18 + lVar9)) {
LAB_00d4cf00:
              lVar18 = *(long *)(lVar18 + lVar9 + 8);
              if (lVar18 != 0) {
                uVar5 = FUN_00d4c808(param_1 + 0x90,**(undefined8 **)(lVar18 + 0x20));
                lVar22 = *(long *)(param_1 + 0x38) + (uVar5 & 0xffffffff) * 0x18;
                *(undefined8 *)(*(long *)(param_1 + 0x38) + lVar13 + 8) =
                     *(undefined8 *)(lVar22 + 8);
                lVar22 = *(long *)(lVar22 + 8);
                local_58 = CONCAT44(local_58._4_4_,(int)uVar16);
                uVar2 = *(uint *)(lVar22 + 0x68);
                if (*(uint *)(lVar22 + 0x6c) <= uVar2) {
                  FUN_00ffe354(lVar22 + 0x60,lVar22 + 0x70,0,4);
                  uVar2 = *(uint *)(lVar22 + 0x68);
                }
                *(undefined4 *)(*(long *)(lVar22 + 0x60) + (ulong)uVar2 * 4) = (undefined4)local_58;
                *(int *)(lVar22 + 0x68) = *(int *)(lVar22 + 0x68) + 1;
                lVar11 = *(long *)(param_1 + 0x78);
                lVar22 = *(long *)(param_1 + 0x80) - lVar11;
              }
            }
            else if (*(ulong *)(lVar18 + lVar9) != 0xfffffffffffffff8) {
              iVar14 = 1;
              do {
                uVar23 = (int)uVar6 + iVar14;
                iVar14 = iVar14 + 1;
                uVar6 = (ulong)(uVar23 & uVar2);
                lVar9 = uVar6 * 0x10;
                if (uVar5 == *(ulong *)(lVar18 + lVar9)) goto LAB_00d4cf00;
              } while (*(ulong *)(lVar18 + lVar9) != 0xfffffffffffffff8);
            }
          }
LAB_00d4cf6c:
          uVar16 = uVar16 + 1;
          lVar20 = lVar20 + 8;
          if ((ulong)(lVar22 >> 3) <= uVar16) goto LAB_00d4d0c0;
        }
        if (1 < *(uint *)((long)puVar21 + 0xc)) {
          puVar15 = (uint *)puVar21[0xc];
          uVar5 = (ulong)*(uint *)((long)puVar21 + 0xc);
          uVar2 = *(uint *)(lVar18 + lVar13);
          lVar18 = (long)(uVar5 * 4) >> 2;
          puVar12 = puVar15;
          do {
            lVar8 = lVar18 >> 1;
            lVar9 = lVar8;
            if (puVar12[lVar8] < uVar2) {
              lVar9 = lVar18;
            }
            else {
              while( true ) {
                if (lVar9 < 1) goto LAB_00d4cff4;
                lVar8 = lVar9 >> 1;
                if (puVar12[lVar8] < uVar2) break;
                lVar9 = lVar8;
              }
            }
            puVar12 = puVar12 + lVar8 + 1;
            lVar18 = (lVar9 - lVar8) + -1;
          } while (0 < lVar18);
LAB_00d4cff4:
          if ((puVar15 + uVar5 != puVar12) && (*puVar12 <= uVar2)) {
            puVar12 = puVar15 + uVar5;
            lVar13 = (long)(uVar5 * 4) >> 2;
            do {
              lVar9 = lVar13 >> 1;
              lVar18 = lVar9;
              if (puVar15[lVar9] < uVar2) {
                lVar18 = lVar13;
              }
              else {
                while( true ) {
                  if (lVar18 < 1) goto LAB_00d4d04c;
                  lVar9 = lVar18 >> 1;
                  if (puVar15[lVar9] < uVar2) break;
                  lVar18 = lVar9;
                }
              }
              puVar15 = puVar15 + lVar9 + 1;
              lVar13 = (lVar18 - lVar9) + -1;
            } while (0 < lVar13);
LAB_00d4d04c:
            if ((puVar12 != puVar15) && (*puVar15 <= uVar2)) goto LAB_00d4d060;
            goto LAB_00d4d078;
          }
          goto LAB_00d4cec8;
        }
        if (*(int *)(lVar18 + lVar13) != *(int *)puVar21[0xc]) goto LAB_00d4cec8;
LAB_00d4d060:
        cVar1 = FUN_00d4be88();
        if (cVar1 == '\0') {
          puVar21 = (undefined8 *)*puVar21;
          if (puVar21 != (undefined8 *)0x0) goto LAB_00d4d078;
          goto LAB_00d4cf6c;
        }
        puVar21 = *(undefined8 **)*puVar21;
        if (puVar21 == (undefined8 *)0x0) goto LAB_00d4cf6c;
LAB_00d4d078:
        local_58 = CONCAT44(local_58._4_4_,(int)uVar16);
        uVar2 = *(uint *)(puVar21 + 0xd);
        if (*(uint *)((long)puVar21 + 0x6c) <= uVar2) {
          FUN_00ffe354(puVar21 + 0xc,puVar21 + 0xe,0,4);
          uVar2 = *(uint *)(puVar21 + 0xd);
        }
        uVar16 = uVar16 + 1;
        lVar20 = lVar20 + 8;
        *(undefined4 *)(puVar21[0xc] + (ulong)uVar2 * 4) = (undefined4)local_58;
        *(int *)(puVar21 + 0xd) = *(int *)(puVar21 + 0xd) + 1;
        lVar11 = *(long *)(param_1 + 0x78);
        lVar22 = *(long *)(param_1 + 0x80) - lVar11;
      } while (uVar16 < (ulong)(lVar22 >> 3));
    }
LAB_00d4d0c0:
    if (local_50 != (void *)0x0) {
      plVar17 = plStack_8 + 1;
      for (plVar19 = plStack_28; plVar19 < plVar17; plVar19 = plVar19 + 1) {
        operator_delete((void *)*plVar19);
      }
      operator_delete(local_50);
    }
  }
  return;
}


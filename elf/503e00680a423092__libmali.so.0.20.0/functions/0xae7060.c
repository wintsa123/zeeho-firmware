// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_unhook、std::__detail::_List_node_base::swap 的调用。
// rea decompile_all
// name: FUN_00ae7060
// address: 0xae7060
// body: available
// range: 0xae7060-0xae7663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae7060(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  _List_node_base *p_Var6;
  ulong uVar7;
  long lVar8;
  _List_node_base *p_Var9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  _List_node_base *p_Var16;
  _List_node_base *p_Var17;
  ulong *puVar18;
  _List_node_base *p_Var19;
  ulong uVar20;
  _List_node_base *p_Var21;
  ulong *local_10;
  undefined4 local_8;
  uint local_4;
  
  p_Var6 = (_List_node_base *)param_2[3];
  p_Var19 = (_List_node_base *)param_2[4];
  p_Var16 = p_Var6;
  if (p_Var19 != p_Var6) {
    p_Var6 = p_Var6 + 8;
    do {
      p_Var16 = *(_List_node_base **)p_Var6;
      if (p_Var16 == p_Var6) {
        p_Var16 = p_Var6;
        p_Var9 = p_Var6;
LAB_00ae7180:
        while (p_Var16 != p_Var9) {
          p_Var17 = *(_List_node_base **)p_Var9;
          std::__detail::_List_node_base::_M_unhook(p_Var9);
          operator_delete(p_Var9);
          p_Var9 = p_Var17;
        }
      }
      else {
        uVar20 = *(ulong *)(p_Var16 + 0x10);
        uVar7 = *(ulong *)(param_1 + 0x7e8);
        if (*(uint *)(uVar7 + 0xd8) < *(uint *)(uVar20 + 0xd8)) {
          do {
            local_8 = 0;
            local_10 = (ulong *)(uVar7 | 6);
            local_4 = 0;
            lVar8 = *(long *)(uVar7 + 8);
            if ((**(short **)(lVar8 + 0x18) == 1) &&
               (((uint)*(undefined8 *)(*(long *)(lVar8 + 0x28) + 0x30) >> 4 & 1) != 0)) {
LAB_00ae72f0:
              lVar8 = *(long *)(uVar20 + 8);
              if ((**(short **)(lVar8 + 0x18) != 1) ||
                 (uVar2 = 1, ((uint)*(undefined8 *)(*(long *)(lVar8 + 0x28) + 0x30) >> 3 & 1) == 0))
              {
                if (((*(ushort *)(lVar8 + 0x36) & 0xc) == 0) ||
                   ((*(ushort *)(lVar8 + 0x36) & 4) != 0)) {
                  uVar2 = (uint)(*(ulong *)(*(short **)(lVar8 + 0x18) + 4) >> 0x11) & 1;
                }
                else {
                  bVar5 = FUN_00a59d64(lVar8,0x20000,1);
                  uVar2 = (uint)bVar5;
                }
              }
            }
            else {
              if (((*(ushort *)(lVar8 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar8 + 0x36) & 4) != 0)
                 ) {
                if ((*(ulong *)(*(short **)(lVar8 + 0x18) + 4) >> 0x12 & 1) != 0) goto LAB_00ae72f0;
              }
              else {
                cVar4 = FUN_00a59d64(lVar8,0x40000,1);
                if (cVar4 != '\0') goto LAB_00ae72f0;
              }
              uVar2 = 0;
            }
            local_4 = uVar2;
            FUN_00ae15c0(uVar20,&local_10,1);
            p_Var16 = *(_List_node_base **)p_Var16;
            if (p_Var16 == p_Var6) {
              p_Var16 = p_Var6;
              p_Var9 = *(_List_node_base **)p_Var6;
              goto LAB_00ae7180;
            }
            uVar20 = *(ulong *)(p_Var16 + 0x10);
            uVar7 = *(ulong *)(param_1 + 0x7e8);
          } while (*(uint *)(uVar7 + 0xd8) < *(uint *)(uVar20 + 0xd8));
          p_Var9 = *(_List_node_base **)p_Var6;
          if (uVar7 == uVar20) goto LAB_00ae74b0;
          goto LAB_00ae7180;
        }
        if (uVar7 == uVar20) {
          p_Var9 = p_Var16;
LAB_00ae74b0:
          p_Var16 = *(_List_node_base **)p_Var16;
          goto LAB_00ae7180;
        }
      }
      p_Var16 = p_Var6 + 0x10;
      p_Var6 = p_Var6 + 0x18;
    } while (p_Var19 != p_Var16);
    p_Var6 = (_List_node_base *)param_2[3];
    p_Var19 = (_List_node_base *)param_2[4];
    if (p_Var6 == p_Var19) {
      *(undefined4 *)(param_2 + 6) = 0;
      return;
    }
    p_Var16 = p_Var6;
    do {
      if (p_Var6 + 8 == *(_List_node_base **)(p_Var6 + 8)) {
        cVar4 = FUN_00ae6be0(param_2,p_Var6,&local_10);
        if (cVar4 != '\0') {
          *local_10 = 0xfffffffffffffff0;
          *(int *)(param_2 + 1) = (int)param_2[1] + -1;
          *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + 1;
        }
      }
      else {
        if (p_Var6 != p_Var16) {
          p_Var17 = p_Var16 + 8;
          *(ulong *)p_Var16 = *(ulong *)p_Var6;
          p_Var9 = *(_List_node_base **)(p_Var16 + 8);
          while (p_Var9 != p_Var17) {
            p_Var21 = *(_List_node_base **)p_Var9;
            operator_delete(p_Var9);
            p_Var9 = p_Var21;
          }
          *(_List_node_base **)p_Var17 = p_Var17;
          *(_List_node_base **)(p_Var16 + 0x10) = p_Var17;
          std::__detail::_List_node_base::swap(p_Var17,p_Var6 + 8);
          uVar2 = *(uint *)(param_2 + 2);
          lVar8 = *param_2;
          if (uVar2 == 0) {
LAB_00ae7350:
            uVar2 = uVar2 * 2;
LAB_00ae7354:
            FUN_00ae6d60(param_2,uVar2);
            FUN_00ae6be0(param_2,p_Var16,&local_10);
            iVar14 = (int)param_2[1] + 1;
            puVar18 = local_10;
          }
          else {
            local_10 = (ulong *)&DAT_fffffffffffffff0;
            uVar3 = uVar2 - 1;
            uVar7 = *(ulong *)p_Var16;
            uVar20 = uVar7 >> 2 & 1;
            uVar12 = (ulong)(uVar3 & (int)uVar7 * 0x25);
            if (uVar20 == 0) {
              iVar14 = 1;
              puVar13 = (ulong *)0x0;
              while( true ) {
                puVar18 = (ulong *)(lVar8 + uVar12 * 0x10);
                uVar11 = *(ulong *)(lVar8 + uVar12 * 0x10);
                uVar20 = uVar11 >> 2 & 1 ^ 1;
                if (((int)uVar20 == 1) &&
                   ((uVar7 & 0xfffffffffffffff8) == (uVar11 & 0xfffffffffffffff8)))
                goto LAB_00ae73a0;
                if ((uVar20 != 0) && ((uVar11 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
                cVar4 = FUN_00ae6544(puVar18,&local_10);
                if ((cVar4 != '\0') && (puVar13 == (ulong *)0x0)) {
                  puVar13 = puVar18;
                }
                uVar1 = iVar14 + (int)uVar12;
                iVar14 = iVar14 + 1;
                uVar12 = (ulong)(uVar1 & uVar3);
              }
            }
            else {
              iVar14 = 1;
              puVar13 = (ulong *)0x0;
              while( true ) {
                puVar18 = (ulong *)(lVar8 + uVar12 * 0x10);
                uVar15 = *(ulong *)(lVar8 + uVar12 * 0x10);
                uVar11 = uVar15 >> 2 & 1 ^ 1;
                if ((((uint)uVar20 ^ 1) == (uint)uVar11) &&
                   ((uVar7 & 0xfffffffffffffff8) == (uVar15 & 0xfffffffffffffff8)))
                goto LAB_00ae73a0;
                if ((uVar11 != 0) && ((uVar15 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
                cVar4 = FUN_00ae6544(puVar18,&local_10);
                if ((cVar4 != '\0') && (puVar13 == (ulong *)0x0)) {
                  puVar13 = puVar18;
                }
                uVar12 = (ulong)(iVar14 + (int)uVar12 & uVar3);
                iVar14 = iVar14 + 1;
              }
            }
            iVar14 = (int)param_2[1] + 1;
            if (puVar13 == (ulong *)0x0) {
              puVar13 = puVar18;
            }
            if (uVar2 * 3 <= (uint)(iVar14 * 4)) goto LAB_00ae7350;
            puVar18 = puVar13;
            if ((uVar2 - *(int *)((long)param_2 + 0xc)) - iVar14 <= uVar2 >> 3) goto LAB_00ae7354;
          }
          *(int *)(param_2 + 1) = iVar14;
          if (((*puVar18 >> 2 & 1) != 0) || ((*puVar18 & 0xfffffffffffffff8) != 0xfffffffffffffff8))
          {
            *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
          }
          *puVar18 = *(ulong *)p_Var16;
          *(undefined4 *)(puVar18 + 1) = 0;
LAB_00ae73a0:
          *(int *)(puVar18 + 1) = (int)((long)p_Var16 - param_2[3] >> 3) * -0x55555555;
        }
        p_Var16 = p_Var16 + 0x18;
      }
      p_Var6 = p_Var6 + 0x18;
    } while (p_Var19 != p_Var6);
    p_Var19 = (_List_node_base *)param_2[4];
    p_Var6 = p_Var16;
    if (p_Var16 == p_Var19) {
      p_Var6 = (_List_node_base *)param_2[3];
    }
    else {
      do {
        p_Var9 = *(_List_node_base **)(p_Var6 + 8);
        while (p_Var6 + 8 != p_Var9) {
          p_Var17 = *(_List_node_base **)p_Var9;
          operator_delete(p_Var9);
          p_Var9 = p_Var17;
        }
        p_Var6 = p_Var6 + 0x18;
      } while (p_Var19 != p_Var6);
      p_Var6 = (_List_node_base *)param_2[3];
      param_2[4] = (long)p_Var16;
    }
  }
  *(undefined4 *)(param_2 + 6) = 0;
  if (p_Var16 != p_Var6) {
    p_Var19 = p_Var6 + 8;
    iVar14 = 0;
    do {
      while (p_Var9 = *(_List_node_base **)p_Var19, p_Var9 == p_Var19) {
        p_Var19 = p_Var19 + 0x18;
        *(int *)(param_2 + 6) = iVar14;
        if (p_Var19 ==
            p_Var6 + (((ulong)((long)p_Var16 - (long)(p_Var6 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
                     0x1fffffffffffffff) * 0x18 + 0x20) {
          return;
        }
      }
      iVar10 = 0;
      do {
        p_Var9 = *(_List_node_base **)p_Var9;
        iVar10 = iVar10 + 1;
      } while (p_Var9 != p_Var19);
      p_Var19 = p_Var19 + 0x18;
      iVar14 = iVar14 + iVar10;
      *(int *)(param_2 + 6) = iVar14;
    } while (p_Var19 !=
             p_Var6 + (((ulong)((long)p_Var16 - (long)(p_Var6 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
                      0x1fffffffffffffff) * 0x18 + 0x20);
  }
  return;
}


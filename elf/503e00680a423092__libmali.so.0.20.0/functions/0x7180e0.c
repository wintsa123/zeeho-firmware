// 功能：功能未能确认；可见对 _M_add_ref_copy、_M_release 的调用。
// rea decompile_all
// name: FUN_007180e0
// address: 0x7180e0
// body: available
// range: 0x7180e0-0x7186c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_007180e0(long param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  byte bVar14;
  undefined8 uVar15;
  undefined8 *local_50;
  long *local_40;
  long local_28;
  undefined8 local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  undefined8 local_10;
  
  plVar4 = (long *)(**(code **)**(undefined8 **)(param_1 + 0x1b0))
                             (*(undefined8 **)(param_1 + 0x1b0),&DAT_013f5430);
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f5430);
  *(long *)(param_1 + 0x3a8) = lVar5 + 0x28;
  puVar11 = *(undefined8 **)(lVar5 + 0x48);
  puVar12 = *(undefined8 **)(lVar5 + 0x40);
  while (puVar12 != puVar11) {
    puVar11 = puVar11 + -1;
    FUN_00713bcc(*puVar11,param_1 + 0x358);
  }
  puVar12 = *(undefined8 **)(param_1 + 0x388);
  puVar11 = *(undefined8 **)(param_1 + 0x368);
  if (puVar12 == puVar11) {
    return 0;
  }
  local_50 = *(undefined8 **)(param_1 + 0x378);
  bVar14 = 0;
  local_40 = *(long **)(param_1 + 0x380);
  puVar9 = *(undefined8 **)(param_1 + 0x18);
  uVar8 = *(uint *)(param_1 + 0x20);
  do {
    uVar15 = *puVar11;
    puVar1 = puVar9 + (ulong)uVar8 * 3;
    if (puVar9 != puVar1) {
LAB_007181f4:
      do {
        plVar4 = (long *)*puVar9;
        if (DAT_013e46b0 == 0) {
LAB_00718208:
          if (*(code **)(*plVar4 + 0x90) != (code *)&LAB_00710eb4) {
            puVar9 = puVar9 + 3;
            bVar2 = (**(code **)(*plVar4 + 0x90))(plVar4,uVar15,param_1 + 0x1a8);
            bVar14 = bVar2 | bVar14;
            if (puVar1 == puVar9) break;
            goto LAB_007181f4;
          }
        }
        else {
          lVar5 = FUN_00715888(DAT_013e46b0,plVar4);
          if (lVar5 == 0) {
            plVar4 = (long *)*puVar9;
            goto LAB_00718208;
          }
          FUN_010086d0();
          pcVar10 = *(code **)(*(long *)*puVar9 + 0x90);
          if (pcVar10 != (code *)&LAB_00710eb4) {
            bVar2 = (*pcVar10)((long *)*puVar9,uVar15,param_1 + 0x1a8);
            bVar14 = bVar2 | bVar14;
          }
          FUN_01008760(lVar5);
        }
        puVar9 = puVar9 + 3;
      } while (puVar1 != puVar9);
      puVar9 = *(undefined8 **)(param_1 + 0x18);
      uVar8 = *(uint *)(param_1 + 0x20);
    }
    puVar11 = puVar11 + 1;
    if (puVar11 == local_50) {
      local_40 = local_40 + 1;
      puVar11 = (undefined8 *)*local_40;
      local_50 = puVar11 + 0x40;
    }
  } while (puVar12 != puVar11);
  lVar5 = *(long *)(param_1 + 0x388);
  if (*(long *)(param_1 + 0x368) != lVar5) {
    do {
      *(undefined1 *)(param_1 + 0x3b8) = 0;
      if (*(long *)(param_1 + 0x390) == lVar5) {
        lVar5 = *(long *)(*(long *)(param_1 + 0x3a0) + -8) + 0x200;
      }
      *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(lVar5 + -8);
      puVar11 = puVar9 + (ulong)uVar8 * 3;
      if (puVar9 != puVar11) {
        lVar5 = param_1 + 0x10;
        do {
          lVar13 = puVar9[2];
          local_28 = param_1;
          if (((lVar13 != 0) && (*(char *)(lVar13 + 0x31) == '\0')) &&
             (cVar3 = FUN_00ee491c(*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
             cVar3 != '\0')) {
            p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
            local_20 = *puVar9;
            if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1] !=
                (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1]);
            }
            local_10 = puVar9[2];
            FUN_00711ef0(lVar5,&local_20,"*** IR Dump Before ",0x13,&local_28);
            if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
            }
          }
          plVar4 = (long *)*puVar9;
          if (DAT_013e46b0 == 0) {
LAB_00718504:
            bVar2 = (**(code **)(*plVar4 + 0x88))
                              (plVar4,*(undefined8 *)(local_28 + 0x3b0),local_28 + 0x1a8);
          }
          else {
            lVar6 = FUN_00715888();
            if (lVar6 == 0) {
              plVar4 = (long *)*puVar9;
              goto LAB_00718504;
            }
            FUN_010086d0();
            bVar2 = (**(code **)(*(long *)*puVar9 + 0x88))
                              ((long *)*puVar9,*(undefined8 *)(local_28 + 0x3b0),local_28 + 0x1a8);
            FUN_01008760(lVar6);
          }
          bVar14 = bVar14 | bVar2;
          if (((lVar13 != 0) && (*(char *)(lVar13 + 0x31) == '\0')) &&
             (cVar3 = FUN_00ee49f8(*(undefined8 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x20)),
             cVar3 != '\0')) {
            p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1];
            local_20 = *puVar9;
            if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1] !=
                (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar9[1]);
            }
            local_10 = puVar9[2];
            FUN_00711ef0(lVar5,&local_20,"*** IR Dump After ",0x12,&local_28);
            if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
            }
          }
          if (*(char *)(param_1 + 0x3b8) == '\0') {
            FUN_00db0d20(*(undefined8 *)(param_1 + 0x3b0));
            FUN_00717f08(lVar5,puVar9);
            cVar3 = *(char *)(param_1 + 0x3b8);
          }
          else {
            FUN_00db769c(param_1 + 0x1a8,*(undefined8 *)(param_1 + 0x3b0));
            FUN_00717f08(lVar5,puVar9);
            cVar3 = *(char *)(param_1 + 0x3b8);
          }
        } while (((cVar3 == '\0') && (*(char *)(*(long *)(param_1 + 8) + 8) == '\0')) &&
                (puVar9 = puVar9 + 3, puVar9 != puVar11));
        puVar11 = *(undefined8 **)(param_1 + 0x18);
        puVar12 = puVar11 + (ulong)*(uint *)(param_1 + 0x20) * 3;
        for (; puVar11 != puVar12; puVar11 = puVar11 + 3) {
          plVar4 = (long *)*puVar11;
          lVar13 = *(long *)(param_1 + 0x10);
          lVar5 = (**(code **)(*plVar4 + 0x68))(plVar4);
          if (((lVar5 == 0) &&
              (lVar5 = FUN_00712a40(lVar13 + 8,plVar4[2]),
              lVar5 != *(long *)(lVar13 + 8) + (ulong)*(uint *)(lVar13 + 0x18) * 0x10)) &&
             (*(long *)(lVar5 + 8) != 0)) {
            FUN_00715b6c(*(long *)(lVar5 + 8));
            *(undefined8 *)(lVar5 + 8) = 0;
          }
        }
      }
      pvVar7 = *(void **)(param_1 + 0x388);
      if (pvVar7 == *(void **)(param_1 + 0x390)) {
        operator_delete(pvVar7);
        lVar5 = *(long *)(param_1 + 0x3a0);
        *(long *)(param_1 + 0x3a0) = lVar5 + -8;
        lVar13 = *(long *)(lVar5 + -8);
        *(long *)(param_1 + 0x390) = lVar13;
        lVar5 = lVar13 + 0x1f8;
        *(long *)(param_1 + 0x398) = lVar13 + 0x200;
        *(long *)(param_1 + 0x388) = lVar5;
        puVar9 = *(undefined8 **)(param_1 + 0x18);
        cVar3 = *(char *)(*(long *)(param_1 + 8) + 8);
      }
      else {
        lVar5 = (long)pvVar7 + -8;
        *(long *)(param_1 + 0x388) = lVar5;
        puVar9 = *(undefined8 **)(param_1 + 0x18);
        cVar3 = *(char *)(*(long *)(param_1 + 8) + 8);
      }
      if (cVar3 != '\0') {
        uVar8 = *(uint *)(param_1 + 0x20);
        break;
      }
      uVar8 = *(uint *)(param_1 + 0x20);
    } while (*(long *)(param_1 + 0x368) != lVar5);
  }
  puVar11 = puVar9 + (ulong)uVar8 * 3;
  if (puVar9 == puVar11) {
    return bVar14;
  }
LAB_00718488:
  do {
    plVar4 = (long *)*puVar9;
    if (DAT_013e46b0 == 0) {
LAB_0071849c:
      if (*(code **)(*plVar4 + 0x98) != (code *)&LAB_00710ebc) {
        puVar9 = puVar9 + 3;
        bVar2 = (**(code **)(*plVar4 + 0x98))(plVar4);
        bVar14 = bVar2 | bVar14;
        if (puVar11 == puVar9) {
          return bVar14;
        }
        goto LAB_00718488;
      }
    }
    else {
      lVar5 = FUN_00715888(DAT_013e46b0,plVar4);
      if (lVar5 == 0) {
        plVar4 = (long *)*puVar9;
        goto LAB_0071849c;
      }
      FUN_010086d0();
      if (*(code **)(*(long *)*puVar9 + 0x98) != (code *)&LAB_00710ebc) {
        bVar2 = (**(code **)(*(long *)*puVar9 + 0x98))();
        bVar14 = bVar2 | bVar14;
      }
      FUN_01008760(lVar5);
    }
    puVar9 = puVar9 + 3;
    if (puVar11 == puVar9) {
      return bVar14;
    }
  } while( true );
}


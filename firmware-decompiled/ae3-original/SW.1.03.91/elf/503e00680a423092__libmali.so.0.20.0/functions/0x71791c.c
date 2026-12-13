// 功能：功能未能确认；可见对 _M_add_ref_copy、_M_release 的调用。
// rea decompile_all
// name: FUN_0071791c
// address: 0x71791c
// body: available
// range: 0x71791c-0x717df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0071791c(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar9;
  long lVar10;
  long local_48;
  long local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  long local_10;
  
  uVar6 = *(uint *)(param_1 + 0x20);
  plVar8 = *(long **)(param_1 + 0x18);
  plVar9 = plVar8 + (ulong)uVar6 * 3;
  if (plVar8 == plVar9) {
    bVar1 = 0;
    local_48 = *(long *)(param_2 + 0x50);
    if (local_48 == param_2 + 0x48) {
      return 0;
    }
  }
  else {
    bVar1 = 0;
LAB_007179b0:
    do {
      plVar7 = (long *)*plVar8;
      if (DAT_013e46b0 != 0) {
        lVar5 = FUN_00715888(DAT_013e46b0,plVar7);
        if (lVar5 != 0) {
          FUN_010086d0();
          plVar7 = plVar8 + 3;
          bVar2 = (**(code **)(*(long *)*plVar8 + 0x88))((long *)*plVar8,param_2);
          bVar1 = bVar2 | bVar1;
          FUN_01008760(lVar5);
          plVar8 = plVar7;
          if (plVar9 == plVar7) break;
          goto LAB_007179b0;
        }
        plVar7 = (long *)*plVar8;
      }
      plVar8 = plVar8 + 3;
      bVar2 = (**(code **)(*plVar7 + 0x88))(plVar7,param_2);
      bVar1 = bVar2 | bVar1;
    } while (plVar9 != plVar8);
    uVar6 = *(uint *)(param_1 + 0x20);
    plVar8 = *(long **)(param_1 + 0x18);
    local_48 = *(long *)(param_2 + 0x50);
    plVar9 = plVar8 + (ulong)uVar6 * 3;
    if (local_48 == param_2 + 0x48) goto joined_r0x00717bd4;
  }
  local_38 = param_2 + 0x48;
  do {
    if (local_48 == 0) {
      local_30 = 0;
    }
    else {
      local_30 = local_48 + -0x18;
    }
    plVar9 = plVar8 + (ulong)uVar6 * 3;
    if (plVar8 != plVar9) {
      bVar2 = 0;
      do {
        lVar5 = (**(code **)(*(long *)*plVar8 + 0x68))((long *)*plVar8);
        if (lVar5 == 0) {
          lVar5 = plVar8[2];
          if (lVar5 == 0) {
LAB_00717ae0:
            plVar7 = (long *)*plVar8;
            if (DAT_013e46b0 == 0) goto LAB_00717d38;
LAB_00717aec:
            lVar10 = FUN_00715888(DAT_013e46b0,plVar7);
            if (lVar10 == 0) {
              plVar7 = (long *)*plVar8;
              goto LAB_00717d38;
            }
            FUN_010086d0();
            bVar4 = (**(code **)(*(long *)*plVar8 + 0x90))((long *)*plVar8,local_30);
            FUN_01008760(lVar10);
          }
          else {
            if (*(char *)(lVar5 + 0x31) != '\0') goto LAB_00717a88;
LAB_00717cd0:
            cVar3 = FUN_00ee491c(*(undefined8 *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x20));
            if (cVar3 == '\0') goto LAB_00717ae0;
            p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1];
            local_20 = *plVar8;
            if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1] !=
                (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1]);
            }
            local_10 = plVar8[2];
            FUN_00712360(param_1 + 0x10,&local_20,"*** IR Dump Before ",0x13,&local_30);
            if (p_Stack_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)
            goto LAB_00717ae0;
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
            plVar7 = (long *)*plVar8;
            if (DAT_013e46b0 != 0) goto LAB_00717aec;
LAB_00717d38:
            bVar4 = (**(code **)(*plVar7 + 0x90))(plVar7,local_30);
          }
          bVar2 = bVar4 | bVar2;
          if (((lVar5 != 0) && (*(char *)(lVar5 + 0x31) == '\0')) &&
             (cVar3 = FUN_00ee49f8(*(undefined8 *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x20)),
             cVar3 != '\0')) {
            p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1];
            local_20 = *plVar8;
            if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1] !=
                (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1]);
            }
            local_10 = plVar8[2];
            FUN_00712360(param_1 + 0x10,&local_20,"*** IR Dump After ",0x12,&local_30);
            if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
            }
          }
          FUN_00717744(param_1 + 0x10,plVar8);
          if (*(char *)(*(long *)(param_1 + 8) + 8) != '\0') break;
        }
        else {
LAB_00717a88:
          this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar8[1];
          lVar5 = *(long *)(param_1 + 0x10);
          lVar10 = *plVar8;
          if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this);
          }
          local_28 = *(undefined8 *)(lVar10 + 0x10);
          cVar3 = FUN_00713970(lVar5 + 8,&local_28,&local_20);
          if (((cVar3 == '\0') ||
              (local_20 == *(long *)(lVar5 + 8) + (ulong)*(uint *)(lVar5 + 0x18) * 0x10)) ||
             (*(long *)(local_20 + 8) == 0)) {
            if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
            }
            lVar5 = plVar8[2];
            if ((lVar5 != 0) && (*(char *)(lVar5 + 0x31) == '\0')) goto LAB_00717cd0;
            goto LAB_00717ae0;
          }
          if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
          }
        }
        plVar8 = plVar8 + 3;
      } while (plVar9 != plVar8);
      uVar6 = *(uint *)(param_1 + 0x20);
      plVar8 = *(long **)(param_1 + 0x18);
      bVar1 = bVar2 | bVar1;
      plVar9 = plVar8;
      if (plVar8 != plVar8 + (ulong)uVar6 * 3) {
        do {
          plVar7 = plVar9 + 3;
          FUN_00715c34(*(undefined8 *)(param_1 + 0x10),*plVar9);
          plVar9 = plVar7;
        } while (plVar8 + (ulong)uVar6 * 3 != plVar7);
        plVar8 = *(long **)(param_1 + 0x18);
        uVar6 = *(uint *)(param_1 + 0x20);
      }
    }
  } while ((*(char *)(*(long *)(param_1 + 8) + 8) == '\0') &&
          (local_48 = *(long *)(local_48 + 8), local_38 != local_48));
  plVar9 = plVar8 + (ulong)uVar6 * 3;
joined_r0x00717bd4:
  if (plVar8 == plVar9) {
    return bVar1;
  }
  do {
    plVar7 = (long *)plVar9[-3];
    if (DAT_013e46b0 != 0) {
      lVar5 = FUN_00715888(DAT_013e46b0,plVar7);
      if (lVar5 != 0) break;
      plVar7 = (long *)plVar9[-3];
    }
    plVar9 = plVar9 + -3;
    bVar2 = (**(code **)(*plVar7 + 0x98))(plVar7,param_2);
    bVar1 = bVar2 | bVar1;
    if (plVar9 == plVar8) {
      return bVar1;
    }
  } while( true );
  FUN_010086d0();
  plVar9 = plVar9 + -3;
  bVar2 = (**(code **)(*(long *)*plVar9 + 0x98))((long *)*plVar9,param_2);
  bVar1 = bVar2 | bVar1;
  FUN_01008760(lVar5);
  goto joined_r0x00717bd4;
}


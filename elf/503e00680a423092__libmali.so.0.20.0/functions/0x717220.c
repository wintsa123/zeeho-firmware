// 功能：功能未能确认；可见对 memcmp、_M_add_ref_copy 的调用。
// rea decompile_all
// name: FUN_00717220
// address: 0x717220
// body: available
// range: 0x717220-0x717633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00717220(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  char **ppcVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  char *__n;
  long *plVar9;
  long lVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 *puVar11;
  byte bVar12;
  long lVar13;
  undefined1 auVar14 [16];
  byte local_6c;
  undefined8 local_48;
  char *local_40;
  ulong local_38;
  long local_30;
  char **local_28;
  long local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_18;
  long local_10;
  
  lVar13 = *(long *)(param_2 + 0x20);
  if (param_2 + 0x18 == lVar13) {
    local_6c = 0;
  }
  else {
    local_6c = 0;
    do {
      if (lVar13 == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = lVar13 + -0x38;
      }
      cVar4 = FUN_00ec8d54(lVar10);
      if (cVar4 == '\0') {
        FUN_00ec4f80(lVar10);
        FUN_00ed90f4();
        lVar7 = FUN_00efcee8(lVar10,"function_metadata",0x11);
        if (((lVar7 == 0) ||
            (lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10),
            lVar7 == 0)) || (lVar7 = *(long *)(lVar7 + 0x78), lVar7 == 0)) {
          local_38 = 0;
          local_40 = "";
        }
        else {
          local_38 = (ulong)*(uint *)(lVar7 + 0x30);
          local_40 = *(char **)(lVar7 + 0x38);
        }
        plVar9 = *(long **)(param_1 + 0x18);
        plVar1 = plVar9 + (ulong)*(uint *)(param_1 + 0x20) * 3;
        local_30 = lVar10;
        local_28 = &local_40;
        if (plVar9 != plVar1) {
          bVar12 = 0;
          do {
            lVar10 = (**(code **)(*(long *)*plVar9 + 0x68))((long *)*plVar9);
            if (lVar10 == 0) {
              lVar10 = plVar9[2];
              if (lVar10 == 0) {
LAB_007173b8:
                plVar8 = (long *)*plVar9;
                if (DAT_013e46b0 != 0) goto LAB_007173c8;
LAB_00717594:
                lVar7 = 0;
                if (local_28[1] == (char *)0x0) goto LAB_007175a4;
LAB_007173f0:
                bVar5 = 0;
                auVar14 = (**(code **)(*plVar8 + 0x10))();
                ppcVar3 = local_28;
                __n = auVar14._8_8_;
                if ((__n == local_28[1]) &&
                   ((__n == (char *)0x0 ||
                    (iVar6 = memcmp(auVar14._0_8_,*local_28,(size_t)__n), iVar6 == 0)))) {
                  *ppcVar3 = (char *)0x0;
                  bVar5 = 0;
                  ppcVar3[1] = (char *)0x0;
                }
              }
              else {
                if (*(char *)(lVar10 + 0x31) != '\0') goto LAB_00717360;
LAB_00717528:
                cVar4 = FUN_00ee491c(*(undefined8 *)(lVar10 + 0x18),*(undefined8 *)(lVar10 + 0x20));
                if (cVar4 == '\0') goto LAB_007173b8;
                p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1];
                local_20 = *plVar9;
                if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1] !=
                    (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
                            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1]);
                }
                local_10 = plVar9[2];
                FUN_007121b0(param_1 + 0x10,&local_20,"*** IR Dump Before ",0x13,&local_30);
                if (p_Stack_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)
                goto LAB_007173b8;
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
                plVar8 = (long *)*plVar9;
                if (DAT_013e46b0 == 0) goto LAB_00717594;
LAB_007173c8:
                lVar7 = FUN_00715888(DAT_013e46b0,plVar8);
                if (lVar7 != 0) {
                  FUN_010086d0();
                }
                plVar8 = (long *)*plVar9;
                if (local_28[1] != (char *)0x0) goto LAB_007173f0;
LAB_007175a4:
                bVar5 = (**(code **)(*plVar8 + 0x88))(plVar8,local_30);
              }
              if (lVar7 != 0) {
                FUN_01008760(lVar7);
              }
              bVar12 = bVar5 | bVar12;
              if (((lVar10 != 0) && (*(char *)(lVar10 + 0x31) == '\0')) &&
                 (cVar4 = FUN_00ee49f8(*(undefined8 *)(lVar10 + 0x18),*(undefined8 *)(lVar10 + 0x20)
                                      ), cVar4 != '\0')) {
                p_Stack_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1];
                local_20 = *plVar9;
                if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1] !=
                    (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
                            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1]);
                }
                local_10 = plVar9[2];
                FUN_007121b0(param_1 + 0x10,&local_20,"*** IR Dump After ",0x12,&local_30);
                if (p_Stack_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_18);
                }
              }
              FUN_00717048(param_1 + 0x10,plVar9);
              if (*(char *)(*(long *)(param_1 + 8) + 8) != '\0') break;
            }
            else {
LAB_00717360:
              this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar9[1];
              lVar10 = *(long *)(param_1 + 0x10);
              lVar7 = *plVar9;
              if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this);
              }
              local_48 = *(undefined8 *)(lVar7 + 0x10);
              cVar4 = FUN_00713970(lVar10 + 8,&local_48,&local_20);
              if (((cVar4 == '\0') ||
                  (*(long *)(lVar10 + 8) + (ulong)*(uint *)(lVar10 + 0x18) * 0x10 == local_20)) ||
                 (*(long *)(local_20 + 8) == 0)) {
                if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
                }
                lVar10 = plVar9[2];
                if ((lVar10 != 0) && (*(char *)(lVar10 + 0x31) == '\0')) goto LAB_00717528;
                goto LAB_007173b8;
              }
              if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
              }
            }
            plVar9 = plVar9 + 3;
          } while (plVar1 != plVar9);
          puVar11 = *(undefined8 **)(param_1 + 0x18);
          puVar2 = puVar11 + (ulong)*(uint *)(param_1 + 0x20) * 3;
          local_6c = bVar12 | local_6c;
          for (; puVar2 != puVar11; puVar11 = puVar11 + 3) {
            FUN_00715c34(*(undefined8 *)(param_1 + 0x10),*puVar11);
          }
        }
        if (*(char *)(*(long *)(param_1 + 8) + 8) != '\0') {
          return local_6c;
        }
      }
      lVar13 = *(long *)(lVar13 + 8);
    } while (param_2 + 0x18 != lVar13);
  }
  return local_6c;
}


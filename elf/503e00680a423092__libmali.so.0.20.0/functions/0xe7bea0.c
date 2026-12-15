// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00e7bea0
// address: 0xe7bea0
// body: available
// range: 0xe7bea0-0xe7c1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7bea0(undefined8 param_1,long *param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long local_140;
  uint local_134;
  undefined8 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined8 local_100 [8];
  undefined8 local_c0;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_b8 [8];
  undefined4 local_b0 [2];
  _Rb_tree_node *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_58 [8];
  undefined4 local_50 [2];
  _Rb_tree_node *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined8 local_30;
  ulong uStack_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_3 != 0) {
    if (param_3 == 1) {
      return *param_2;
    }
    plVar1 = param_2 + param_3;
    if (plVar1 != param_2) {
      local_134 = 0;
      plVar6 = param_2;
      do {
        lVar8 = *plVar6;
        plVar6 = plVar6 + 1;
        if (lVar8 != 0) {
          uVar9 = *(uint *)(lVar8 + 0x18);
          if (local_134 < uVar9) {
            local_134 = uVar9;
          }
        }
      } while (plVar1 != plVar6);
      uVar7 = (ulong)local_134;
      if (local_134 != 0) {
        local_110 = local_100;
        local_108 = 0;
        local_104 = 8;
        if (8 < uVar7) {
          FUN_00ffe354(&local_110,local_110,uVar7,8);
        }
        local_108 = local_134;
        for (puVar4 = local_110; puVar4 != local_110 + uVar7; puVar4 = puVar4 + 1) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = 0;
          }
        }
        local_140 = 0;
        uVar9 = 0;
        do {
          local_c0 = 0;
          local_b0[0] = 0;
          uStack_88 = 0;
          local_90 = 0;
          local_a8 = (_Rb_tree_node *)0x0;
          uStack_78 = 0;
          local_80 = 0;
          uStack_68 = 0;
          local_70 = 0;
          plVar6 = param_2;
          local_a0 = local_b0;
          local_98 = local_b0;
          do {
            lVar8 = *plVar6;
            if ((lVar8 == 0) || (*(uint *)(lVar8 + 0x18) <= uVar9)) {
              lVar8 = 0;
            }
            else {
              lVar8 = *(long *)(lVar8 + local_140 + 0x20);
            }
            local_60 = 0;
            local_50[0] = 0;
            local_48 = (_Rb_tree_node *)0x0;
            uStack_28 = 0;
            local_30 = 0;
            uStack_18 = 0;
            local_20 = 0;
            uStack_8 = 0;
            local_10 = 0;
            local_40 = local_50;
            local_38 = local_50;
            if (lVar8 != 0) {
              plVar10 = (long *)(lVar8 + 0x18);
              plVar2 = (long *)(lVar8 + (ulong)*(uint *)(lVar8 + 0x10) * 8 + 0x18);
              if (plVar10 != plVar2) {
                do {
                  while (lVar8 = *plVar10, lVar8 == 0) {
                    local_60 = local_60 | 1;
LAB_00e7c064:
                    plVar10 = plVar10 + 1;
                    if (plVar2 == plVar10) goto LAB_00e7c0a8;
                  }
                  if (*(char *)(lVar8 + 0x10) != '\x02') {
                    uVar3 = *(uint *)(lVar8 + 0x14);
                    local_60 = local_60 | 1L << (uVar3 & 0x3f);
                    if (uVar3 == 1) {
                      uStack_28 = (ulong)*(uint *)(lVar8 + 0x18);
                    }
                    else if (uVar3 == 0x31) {
                      local_20 = (ulong)*(uint *)(lVar8 + 0x18);
                    }
                    else if (uVar3 == 9) {
                      uStack_18 = *(undefined8 *)(lVar8 + 0x18);
                    }
                    else if (uVar3 == 10) {
                      local_10 = *(undefined8 *)(lVar8 + 0x18);
                    }
                    else if (uVar3 == 2) {
                      uStack_8 = *(undefined8 *)(lVar8 + 0x18);
                    }
                    goto LAB_00e7c064;
                  }
                  plVar10 = plVar10 + 1;
                  FUN_00e79e54(&local_60,*(long *)(lVar8 + 0x18),
                               *(undefined8 *)(*(long *)(lVar8 + 0x18) + -0x18),
                               *(long *)(lVar8 + 0x20),
                               *(undefined8 *)(*(long *)(lVar8 + 0x20) + -0x18));
                } while (plVar2 != plVar10);
              }
            }
LAB_00e7c0a8:
            plVar6 = plVar6 + 1;
            FUN_00e7a5f4(&local_c0,&local_60);
            std::
            _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
            ::_M_erase(a_Stack_58,local_48);
            puVar4 = local_110;
          } while (plVar1 != plVar6);
          uVar9 = uVar9 + 1;
          uVar5 = FUN_00e7b824(param_1,&local_c0);
          *(undefined8 *)((long)puVar4 + local_140) = uVar5;
          local_140 = local_140 + 8;
          std::
          _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::_M_erase(a_Stack_b8,local_a8);
          if (uVar9 == local_134) {
            lVar8 = FUN_00e77f5c(param_1,local_110,local_108);
            if (local_110 == local_100) {
              return lVar8;
            }
            free(local_110);
            return lVar8;
          }
        } while( true );
      }
    }
  }
  return 0;
}


// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00a17f2c
// address: 0xa17f2c
// body: available
// range: 0xa17f2c-0xa18487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a17f2c(long param_1,ulong param_2,undefined8 param_3)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  _Rb_tree_node *p_Var11;
  _Rb_tree_node *p_Var12;
  uint *puVar13;
  short *psVar14;
  _Rb_tree_node *p_Var15;
  uint *puVar16;
  long lVar17;
  ushort *puVar18;
  uint local_d0;
  uint local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint *local_b0;
  uint local_a8;
  undefined4 local_a4;
  uint local_a0 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_90 [8];
  undefined4 local_88 [2];
  _Rb_tree_node *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  uint local_50 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  lVar17 = *(long *)(*(long *)(param_1 + 0xe8) + (param_2 & 0xffffffff) * 8);
  if (lVar17 == 0) {
    if (*(long *)(*(long *)(param_1 + 0x100) + (param_2 & 0xffffffff) * 8) == 0) {
      local_78 = local_88;
      local_b0 = local_a0;
      local_a8 = 0;
      local_a4 = 4;
      local_88[0] = 0;
      local_80 = (_Rb_tree_node *)0x0;
      local_68 = 0;
      local_70 = local_78;
      lVar17 = FUN_00a175ec();
      if (lVar17 != 0) {
        local_58 = 0;
        local_60 = (uint *)CONCAT44((int)param_2,0x3000000);
        local_50[0] = 0;
        local_50[1] = 0;
        local_50[2] = 0;
        local_50[3] = 0;
        FUN_00a627bc(lVar17,&local_60);
        local_18 = local_28;
        *(long *)(*(long *)(param_1 + 0xe8) + (param_2 & 0xffffffff) * 8) = lVar17;
        lVar10 = *(long *)(param_1 + 0xe0);
        local_58 = 0x800000000;
        local_28[0] = 0;
        local_20 = (_Rb_tree_node *)0x0;
        local_8 = 0;
        local_60 = local_50;
        local_10 = local_18;
        if (lVar10 == 0) goto LAB_00a17fd4;
        lVar4 = (ulong)*(uint *)(*(long *)(lVar10 + 8) + (param_2 & 0xffffffff) * 0x18 + 4) * 2;
        psVar14 = (short *)(*(long *)(lVar10 + 0x38) + lVar4 + 2);
        sVar1 = *(short *)(*(long *)(lVar10 + 0x38) + lVar4);
        uVar3 = sVar1 + (short)param_2;
        if (sVar1 == 0) {
          psVar14 = (short *)0x0;
        }
        do {
          if (psVar14 == (short *)0x0) break;
          uVar8 = (uint)uVar3;
          if (local_8 == 0) {
            for (puVar16 = local_60; puVar16 != local_60 + (local_58 & 0xffffffff);
                puVar16 = puVar16 + 1) {
              if (uVar8 == *puVar16) {
                if (puVar16 != local_60 + (local_58 & 0xffffffff)) goto LAB_00a18140;
                goto LAB_00a181e4;
              }
            }
LAB_00a18378:
            if (local_68 == 0) {
LAB_00a18384:
              for (puVar16 = local_b0; puVar16 != local_b0 + local_a8; puVar16 = puVar16 + 1) {
                if (uVar8 == *puVar16) {
                  bVar6 = local_b0 + local_a8 != puVar16;
                  goto LAB_00a18230;
                }
              }
            }
            else {
LAB_00a181ec:
              if (local_80 != (_Rb_tree_node *)0x0) {
                p_Var15 = (_Rb_tree_node *)local_88;
                p_Var12 = local_80;
                do {
                  if (*(uint *)(p_Var12 + 0x20) < uVar8) {
                    p_Var11 = *(_Rb_tree_node **)(p_Var12 + 0x18);
                  }
                  else {
                    p_Var11 = *(_Rb_tree_node **)(p_Var12 + 0x10);
                    p_Var15 = p_Var12;
                  }
                  p_Var12 = p_Var11;
                } while (p_Var11 != (_Rb_tree_node *)0x0);
                if (p_Var15 != (_Rb_tree_node *)local_88) {
                  bVar6 = *(uint *)(p_Var15 + 0x20) <= uVar8;
LAB_00a18230:
                  if (bVar6) goto LAB_00a18140;
                }
              }
            }
            local_c8 = 0;
            local_c0 = 0;
            local_b8 = 0;
            local_d0 = 0x2000000;
            local_cc = uVar8;
            FUN_00a627bc(lVar17,&local_d0);
            *(long *)(*(long *)(param_1 + 0xe8) + (ulong)uVar3 * 8) = lVar17;
            lVar10 = *(long *)(param_1 + 0xe0);
            if (lVar10 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0xa183c8);
              (*pcVar5)();
            }
            lVar4 = (ulong)*(uint *)(*(long *)(lVar10 + 8) + (ulong)uVar3 * 0x18 + 4) * 2;
            puVar18 = (ushort *)(*(long *)(lVar10 + 0x38) + lVar4 + 2);
            uVar7 = (uint)*(ushort *)(*(long *)(lVar10 + 0x38) + lVar4);
            if (uVar7 == 0) {
              puVar18 = (ushort *)0x0;
            }
            uVar8 = uVar8 + uVar7 & 0xffff;
            while (puVar18 != (ushort *)0x0) {
              local_d0 = uVar8;
              if (local_8 == 0) {
                puVar16 = local_60 + (local_58 & 0xffffffff);
                if (local_60 == puVar16) {
LAB_00a18314:
                  uVar7 = (uint)local_58;
                  if (7 < (uint)local_58) {
                    do {
                      std::
                      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      ::_M_insert_unique<unsigned_int_const&>
                                (a_Stack_30,local_60 + ((ulong)uVar7 - 1));
                      uVar7 = (uint)local_58 - 1;
                      local_58 = CONCAT44(local_58._4_4_,uVar7);
                    } while (uVar7 != 0);
                    goto LAB_00a18348;
                  }
                  if (local_58._4_4_ <= (uint)local_58) {
                    FUN_00ffe354(&local_60,local_50,0,4);
                    puVar16 = local_60 + (local_58 & 0xffffffff);
                  }
                  *puVar16 = local_d0;
                  local_58 = CONCAT44(local_58._4_4_,(uint)local_58 + 1);
                }
                else if (uVar8 != *local_60) {
                  puVar13 = local_60;
                  do {
                    puVar13 = puVar13 + 1;
                    if (puVar16 == puVar13) goto LAB_00a18314;
                  } while (uVar8 != *puVar13);
                }
              }
              else {
LAB_00a18348:
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_d0);
              }
              uVar2 = *puVar18;
              uVar8 = uVar2 + uVar8 & 0xffff;
              puVar18 = puVar18 + 1;
              if (uVar2 == 0) {
                puVar18 = (ushort *)0x0;
              }
            }
          }
          else {
            if (local_20 == (_Rb_tree_node *)0x0) goto LAB_00a18378;
            p_Var15 = (_Rb_tree_node *)local_28;
            p_Var12 = local_20;
            do {
              if (*(uint *)(p_Var12 + 0x20) < uVar8) {
                p_Var11 = *(_Rb_tree_node **)(p_Var12 + 0x18);
              }
              else {
                p_Var11 = *(_Rb_tree_node **)(p_Var12 + 0x10);
                p_Var15 = p_Var12;
              }
              p_Var12 = p_Var11;
            } while (p_Var11 != (_Rb_tree_node *)0x0);
            if (p_Var15 == (_Rb_tree_node *)local_28) goto LAB_00a18378;
            if (uVar8 < *(uint *)(p_Var15 + 0x20)) {
LAB_00a181e4:
              if (local_68 == 0) goto LAB_00a18384;
              goto LAB_00a181ec;
            }
          }
LAB_00a18140:
          sVar1 = *psVar14;
          uVar3 = sVar1 + uVar3;
          psVar14 = psVar14 + 1;
        } while (sVar1 != 0);
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_erase(a_Stack_30,local_20);
        if (local_60 != local_50) {
          free(local_60);
        }
      }
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase(a_Stack_90,local_80);
      if (local_b0 != local_a0) {
        free(local_b0);
      }
    }
  }
  else if ((*(long *)(*(long *)(param_1 + 0x100) + (param_2 & 0xffffffff) * 8) == 0) &&
          ((uVar8 = FUN_00a5a740(lVar17,param_2,0,0,0), uVar8 == 0xffffffff ||
           (*(long *)(lVar17 + 0x28) + (ulong)uVar8 * 0x20 == 0)))) {
    local_58 = 0;
    local_50[0] = 0;
    local_50[1] = 0;
    local_60 = (uint *)CONCAT44((int)param_2,0x3000000);
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_00a627bc(lVar17,&local_60);
  }
  lVar17 = *(long *)(param_1 + 0xe0);
  if (lVar17 != 0) {
    uVar9 = param_2 & 0xffff;
    psVar14 = (short *)(*(long *)(lVar17 + 0x38) +
                       (ulong)*(uint *)(*(long *)(lVar17 + 8) + (param_2 & 0xffffffff) * 0x18 + 4) *
                       2);
    do {
      if (psVar14 == (short *)0x0) {
        return;
      }
      *(undefined8 *)(*(long *)(param_1 + 0x100) + uVar9 * 8) = param_3;
      sVar1 = *psVar14;
      uVar9 = (ulong)(ushort)(sVar1 + (short)uVar9);
      psVar14 = psVar14 + 1;
    } while (sVar1 != 0);
    return;
  }
LAB_00a17fd4:
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xa17fdc);
  (*pcVar5)();
}


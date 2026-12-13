// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_006810b8
// address: 0x6810b8
// body: available
// range: 0x6810b8-0x6814ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_006810b8(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint *puVar2;
  _Rb_tree_node *p_Var3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  _Rb_tree_node *p_Var7;
  uint *puVar8;
  _Rb_tree_node *p_Var9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  int iVar13;
  uint *puVar14;
  uint local_b8;
  uint local_b4;
  uint *local_b0;
  uint local_a8;
  uint auStack_a0 [16];
  uint *local_60;
  uint local_58;
  uint local_54;
  uint local_50 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_18 = local_28;
  local_54 = 8;
  local_58 = 0;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_60 = local_50;
  local_10 = local_18;
  FUN_00680a58(&local_b0);
  puVar2 = local_b0 + local_a8;
  if (local_b0 == puVar2) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    puVar14 = local_b0;
    do {
      uVar4 = *puVar14;
      local_b8 = uVar4;
      if ((0 < (int)uVar4) || (iVar5 = FUN_0067ab28(param_1,uVar4), iVar5 == 1)) {
        if (local_8 == 0) {
          uVar12 = (ulong)local_58;
          puVar11 = local_60 + uVar12;
          if (local_60 == puVar11) {
LAB_006811a0:
            if (local_58 < 8) {
              if (local_54 <= local_58) {
                FUN_00ffe354(&local_60,local_50,0,4);
                puVar11 = local_60 + local_58;
              }
              *puVar11 = local_b8;
              uVar6 = (ulong)local_b8;
              local_58 = local_58 + 1;
              uVar4 = local_b8;
            }
            else {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_60 + (uVar12 - 1));
                local_58 = local_58 - 1;
                uVar12 = (ulong)local_58;
              } while (local_58 != 0);
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_b8);
              uVar6 = (ulong)local_b8;
              uVar4 = local_b8;
            }
          }
          else {
            uVar6 = (ulong)*local_60;
            if (uVar4 != *local_60) {
              puVar8 = local_60;
              do {
                puVar8 = puVar8 + 1;
                if (puVar11 == puVar8) goto LAB_006811a0;
                uVar6 = (ulong)*puVar8;
              } while (uVar4 != *puVar8);
            }
          }
          if ((int)uVar4 < 0) goto LAB_0068143c;
LAB_006811f0:
          uVar4 = FUN_005be300();
          uVar4 = uVar4 & 0xff;
        }
        else {
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_b8);
          uVar6 = (ulong)local_b8;
          if (-1 < (int)local_b8) goto LAB_006811f0;
LAB_0068143c:
          lVar10 = *(long *)(param_1 + 0x120);
          uVar4 = *(uint *)(*(long *)(lVar10 + 0x108) +
                           (ulong)((uint)*(ushort *)
                                          (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x118)
                                                                         + 0x18) +
                                                               (uVar6 & 0x7fffffff) * 0x10) &
                                                    0xfffffffffffffff8) + 0x18) +
                                  *(int *)(lVar10 + 0x110) *
                                  (int)(*(long *)(lVar10 + 0xf8) - *(long *)(lVar10 + 0xf0) >> 3)) *
                           0x18) >> 5;
        }
        iVar13 = iVar13 - uVar4;
      }
      puVar14 = puVar14 + 1;
    } while (puVar2 != puVar14);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  FUN_00680cc4(&local_b0,param_1,param_2);
  puVar2 = local_b0 + local_a8;
  if (local_b0 != puVar2) {
    puVar14 = local_b0;
    do {
      uVar4 = *puVar14;
      uVar6 = (ulong)uVar4;
      FUN_00677cf0(&local_b8,uVar6,*(undefined8 *)(param_1 + 0x118));
      if (local_b8 == local_b4) {
LAB_006812b4:
        if ((int)uVar4 < 0) {
LAB_00681374:
          lVar10 = *(long *)(param_1 + 0x120);
          uVar4 = *(uint *)(*(long *)(lVar10 + 0x108) +
                           (ulong)((uint)*(ushort *)
                                          (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x118)
                                                                         + 0x18) +
                                                               (uVar6 & 0x7fffffff) * 0x10) &
                                                    0xfffffffffffffff8) + 0x18) +
                                  *(int *)(lVar10 + 0x110) *
                                  (int)(*(long *)(lVar10 + 0xf8) - *(long *)(lVar10 + 0xf0) >> 3)) *
                           0x18) >> 5;
        }
        else {
LAB_006812b8:
          uVar4 = FUN_005be300(uVar6);
          uVar4 = uVar4 & 0xff;
        }
        iVar13 = uVar4 + iVar13;
      }
      else {
        uVar12 = 1L << (local_b8 & 0x3f) &
                 *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)(local_b8 >> 6) * 8);
        uVar1 = local_b8;
        while (uVar12 == 0) {
          uVar1 = uVar1 + 1;
          if (uVar1 == local_b4) goto LAB_006812b4;
          uVar12 = 1L << (uVar1 & 0x3f) &
                   *(ulong *)(*(long *)(param_1 + 0x138) + (ulong)(uVar1 >> 6) * 8);
        }
        if (local_8 == 0) {
          for (puVar11 = local_60; puVar11 != local_60 + local_58; puVar11 = puVar11 + 1) {
            if (uVar4 == *puVar11) {
              if (puVar11 != local_60 + local_58) goto LAB_00681370;
              break;
            }
          }
        }
        else if (local_20 != (_Rb_tree_node *)0x0) {
          p_Var3 = local_20;
          p_Var9 = (_Rb_tree_node *)local_28;
          do {
            while (p_Var7 = p_Var3, *(uint *)(p_Var7 + 0x20) < uVar4) {
              p_Var3 = *(_Rb_tree_node **)(p_Var7 + 0x18);
              if (*(_Rb_tree_node **)(p_Var7 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00681354;
            }
            p_Var3 = *(_Rb_tree_node **)(p_Var7 + 0x10);
            p_Var9 = p_Var7;
          } while (*(_Rb_tree_node **)(p_Var7 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00681354:
          if ((p_Var9 != (_Rb_tree_node *)local_28) && (*(uint *)(p_Var9 + 0x20) <= uVar4)) {
LAB_00681370:
            if (-1 < (int)uVar4) goto LAB_006812b8;
            goto LAB_00681374;
          }
        }
      }
      puVar14 = puVar14 + 1;
    } while (puVar2 != puVar14);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_60 != local_50) {
    free(local_60);
  }
  return iVar13;
}


// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00a1c7b8
// address: 0xa1c7b8
// body: available
// range: 0xa1c7b8-0xa1cd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1c7b8(long param_1,uint param_2,long param_3,long *param_4)

{
  ushort uVar1;
  short sVar2;
  long lVar3;
  _Rb_tree_node *p_Var4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  _Rb_tree_node *p_Var8;
  uint *puVar9;
  _Rb_tree_node *p_Var10;
  uint *puVar11;
  ulong uVar12;
  uint uVar13;
  short *psVar14;
  ushort *puVar15;
  short *psVar16;
  ulong uVar17;
  long local_e8;
  uint local_c4;
  uint *local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0 [32];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_b8 = 0;
  local_28[0] = 0;
  local_b4 = 0x20;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_18 = local_28;
  local_10 = local_28;
  local_c0 = local_b0;
  if ((*(long *)(*(long *)(param_1 + 0xe8) + (ulong)param_2 * 8) == 0) &&
     (*(long *)(*(long *)(param_1 + 0x100) + (ulong)param_2 * 8) == 0)) {
    lVar7 = *(long *)(param_1 + 0xe0);
    if (lVar7 == 0) goto LAB_00a1c91c;
    local_e8 = (ulong)param_2 * 0x18;
    lVar3 = (ulong)*(uint *)(*(long *)(lVar7 + 8) + local_e8 + 4) * 2;
    psVar14 = (short *)(*(long *)(lVar7 + 0x38) + lVar3 + 2);
    sVar2 = *(short *)(*(long *)(lVar7 + 0x38) + lVar3);
    if (sVar2 == 0) {
      psVar14 = (short *)0x0;
    }
    uVar12 = (ulong)(ushort)(sVar2 + (short)param_2);
    while (psVar14 != (short *)0x0) {
      uVar13 = (uint)uVar12;
      if (local_8 == 0) {
        for (puVar11 = local_c0; puVar11 != local_c0 + local_b8; puVar11 = puVar11 + 1) {
          if (uVar13 == *puVar11) {
            bVar6 = puVar11 != local_c0 + local_b8;
            goto LAB_00a1cb8c;
          }
        }
LAB_00a1cb90:
        if ((*(long *)(*(long *)(param_1 + 0xe8) + uVar12 * 8) != 0) ||
           (*(long *)(*(long *)(param_1 + 0x100) + uVar12 * 8) != 0)) {
          lVar7 = *(long *)(param_1 + 0xe0);
          if (lVar7 == 0) goto LAB_00a1c91c;
          psVar16 = (short *)(*(long *)(lVar7 + 0x38) +
                             (ulong)*(uint *)(*(long *)(lVar7 + 8) + uVar12 * 0x18 + 4) * 2);
          uVar17 = uVar12;
          while (psVar16 != (short *)0x0) {
            local_c4 = (uint)uVar17;
            if (local_8 == 0) {
              puVar11 = local_c0 + local_b8;
              if (local_c0 == puVar11) {
LAB_00a1cc18:
                if (0x1f < local_b8) {
                  do {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>
                              (a_Stack_30,local_c0 + ((ulong)local_b8 - 1));
                    local_b8 = local_b8 - 1;
                  } while (local_b8 != 0);
                  goto LAB_00a1cc4c;
                }
                if (local_b4 <= local_b8) {
                  FUN_00ffe354(&local_c0,local_b0,0,4);
                  puVar11 = local_c0 + local_b8;
                }
                *puVar11 = local_c4;
                local_b8 = local_b8 + 1;
              }
              else if (local_c4 != *local_c0) {
                puVar9 = local_c0;
                do {
                  puVar9 = puVar9 + 1;
                  if (puVar11 == puVar9) goto LAB_00a1cc18;
                } while (local_c4 != *puVar9);
              }
            }
            else {
LAB_00a1cc4c:
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_c4);
            }
            sVar2 = *psVar16;
            uVar17 = (ulong)(ushort)(sVar2 + (short)uVar17);
            psVar16 = psVar16 + 1;
            if (sVar2 == 0) {
              psVar16 = (short *)0x0;
            }
          }
        }
      }
      else {
        if (local_20 == (_Rb_tree_node *)0x0) goto LAB_00a1cb90;
        p_Var4 = local_20;
        p_Var10 = (_Rb_tree_node *)local_28;
        do {
          while (p_Var8 = p_Var4, *(uint *)(p_Var8 + 0x20) < uVar13) {
            p_Var4 = *(_Rb_tree_node **)(p_Var8 + 0x18);
            if (*(_Rb_tree_node **)(p_Var8 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a1cb74;
          }
          p_Var4 = *(_Rb_tree_node **)(p_Var8 + 0x10);
          p_Var10 = p_Var8;
        } while (*(_Rb_tree_node **)(p_Var8 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a1cb74:
        if (p_Var10 == (_Rb_tree_node *)local_28) goto LAB_00a1cb90;
        bVar6 = *(uint *)(p_Var10 + 0x20) <= uVar13;
LAB_00a1cb8c:
        if (!bVar6) goto LAB_00a1cb90;
      }
      sVar2 = *psVar14;
      uVar12 = (ulong)(ushort)(sVar2 + (short)uVar12);
      psVar14 = psVar14 + 1;
      if (sVar2 == 0) {
        psVar14 = (short *)0x0;
      }
    }
  }
  else {
    lVar7 = *(long *)(param_1 + 0xe0);
    if (lVar7 == 0) goto LAB_00a1c91c;
    local_e8 = (ulong)param_2 * 0x18;
    uVar13 = param_2 & 0xffff;
    puVar15 = (ushort *)
              (*(long *)(lVar7 + 0x38) + (ulong)*(uint *)(*(long *)(lVar7 + 8) + local_e8 + 4) * 2);
    while (puVar15 != (ushort *)0x0) {
      local_c4 = uVar13;
      if (local_8 == 0) {
        puVar11 = local_c0 + local_b8;
        if (local_c0 == puVar11) {
LAB_00a1c8bc:
          if (0x1f < local_b8) {
            do {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_c0 + ((ulong)local_b8 - 1));
              local_b8 = local_b8 - 1;
            } while (local_b8 != 0);
            goto LAB_00a1c8f4;
          }
          if (local_b4 <= local_b8) {
            FUN_00ffe354(&local_c0,local_b0,0,4);
            puVar11 = local_c0 + local_b8;
          }
          *puVar11 = local_c4;
          local_b8 = local_b8 + 1;
        }
        else if (uVar13 != *local_c0) {
          puVar9 = local_c0;
          do {
            puVar9 = puVar9 + 1;
            if (puVar11 == puVar9) goto LAB_00a1c8bc;
          } while (uVar13 != *puVar9);
        }
      }
      else {
LAB_00a1c8f4:
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_c4);
      }
      uVar1 = *puVar15;
      uVar13 = uVar1 + uVar13 & 0xffff;
      puVar15 = puVar15 + 1;
      if (uVar1 == 0) {
        puVar15 = (ushort *)0x0;
      }
    }
  }
  FUN_00a1b2b4(param_1,param_2,param_3);
  lVar7 = *(long *)(param_1 + 0xe0);
  if (lVar7 != 0) {
    lVar3 = (ulong)*(uint *)(*(long *)(lVar7 + 8) + local_e8 + 4) * 2;
    psVar14 = (short *)(*(long *)(lVar7 + 0x38) + lVar3 + 2);
    sVar2 = *(short *)(*(long *)(lVar7 + 0x38) + lVar3);
    uVar1 = (short)param_2 + sVar2;
    if (sVar2 == 0) {
      psVar14 = (short *)0x0;
    }
    do {
      if (psVar14 == (short *)0x0) break;
      uVar13 = (uint)uVar1;
      if (local_8 == 0) {
        for (puVar11 = local_c0; puVar11 != local_c0 + local_b8; puVar11 = puVar11 + 1) {
          if (uVar13 == *puVar11) {
            if (puVar11 != local_c0 + local_b8) goto LAB_00a1ca94;
            break;
          }
        }
      }
      else if (local_20 != (_Rb_tree_node *)0x0) {
        p_Var4 = local_20;
        p_Var10 = (_Rb_tree_node *)local_28;
        do {
          while (p_Var8 = p_Var4, *(uint *)(p_Var8 + 0x20) < uVar13) {
            p_Var4 = *(_Rb_tree_node **)(p_Var8 + 0x18);
            if (*(_Rb_tree_node **)(p_Var8 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a1c9a8;
          }
          p_Var4 = *(_Rb_tree_node **)(p_Var8 + 0x10);
          p_Var10 = p_Var8;
        } while (*(_Rb_tree_node **)(p_Var8 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a1c9a8:
        if ((p_Var10 != (_Rb_tree_node *)local_28) && (*(uint *)(p_Var10 + 0x20) <= uVar13)) {
LAB_00a1ca94:
          FUN_00a1b2b4(param_1,uVar1,param_3);
        }
      }
      sVar2 = *psVar14;
      uVar1 = sVar2 + uVar1;
      psVar14 = psVar14 + 1;
    } while (sVar2 != 0);
    if (param_3 != 0) {
      uVar13 = *(uint *)(param_4 + 1);
      if (*(uint *)((long)param_4 + 0xc) <= uVar13) {
        FUN_00ffe354(param_4,param_4 + 2,0,4);
        uVar13 = *(uint *)(param_4 + 1);
      }
      *(uint *)(*param_4 + (ulong)uVar13 * 4) = param_2;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    }
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_30,local_20);
    if (local_c0 != local_b0) {
      free(local_c0);
    }
    return;
  }
LAB_00a1c91c:
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1000,0xa1c924);
  (*pcVar5)();
}


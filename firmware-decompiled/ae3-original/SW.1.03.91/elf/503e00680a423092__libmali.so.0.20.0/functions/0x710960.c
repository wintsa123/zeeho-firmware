// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_00710960
// address: 0x710960
// body: available
// range: 0x710960-0x710e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00710960(long param_1,long *param_2)

{
  byte bVar1;
  _Rb_tree_node *p_Var2;
  uint *puVar3;
  undefined8 uVar4;
  _Rb_tree_node *p_Var5;
  void *pvVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  _Rb_tree_node *p_Var10;
  undefined8 uVar11;
  ulong uVar12;
  void *__src;
  uint uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  long lVar18;
  size_t __n;
  undefined8 local_78;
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
  
  local_58 = 0;
  local_18 = local_28;
  local_28[0] = 0;
  local_54 = 8;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  **(undefined4 **)(param_1 + 0x10) = 0;
  puVar7 = (uint *)*param_2;
  puVar16 = puVar7 + (ulong)*(uint *)(param_2 + 1) * 6;
  local_10 = local_18;
  local_60 = local_50;
  do {
    if (puVar7 == puVar16) {
      lVar18 = *(long *)(param_1 + 0x10);
      lVar14 = *(long *)(lVar18 + 0x58);
      if (lVar14 == 0) {
        uVar4 = FUN_0102a4f4(**(undefined8 **)(param_1 + 8),0x30);
        *(undefined8 *)(lVar18 + 0x58) = uVar4;
        lVar18 = *(long *)(param_1 + 0x10);
        lVar14 = *(long *)(lVar18 + 0x58);
        if (lVar14 == 0) {
          uVar4 = FUN_0102a4f4(**(undefined8 **)(param_1 + 8),0x30);
          *(undefined8 *)(lVar18 + 0x58) = uVar4;
          lVar18 = *(long *)(param_1 + 0x10);
          lVar14 = *(long *)(lVar18 + 0x58);
        }
      }
      lVar15 = *(long *)(lVar14 + 0x18);
      if (lVar15 == 0) {
        uVar4 = FUN_0102a4f4(**(undefined8 **)(param_1 + 8),0x28);
        *(undefined8 *)(lVar14 + 0x18) = uVar4;
        lVar18 = *(long *)(param_1 + 0x10);
        lVar15 = *(long *)(*(long *)(lVar18 + 0x58) + 0x18);
      }
      uVar13 = *(uint *)(param_2 + 1);
      puVar16 = (uint *)*param_2;
      uVar12 = (ulong)uVar13 * 0x18;
      puVar7 = puVar16 + (ulong)uVar13 * 6;
      if (puVar16 != puVar7) {
        FUN_0070e848(puVar16,puVar7,(0x3f - LZCOUNT(((long)uVar12 >> 3) * -0x5555555555555555)) * 2,
                     0);
        if (uVar12 < 0x198) {
          FUN_0070eae8(puVar16,puVar7);
        }
        else {
          puVar8 = puVar16 + 0x60;
          FUN_0070eae8(puVar16,puVar8);
          for (; puVar7 != puVar8; puVar8 = puVar8 + 6) {
            while( true ) {
              uVar4 = *(undefined8 *)(puVar8 + 2);
              uVar11 = *(undefined8 *)(puVar8 + 4);
              uVar13 = *puVar8;
              local_78._4_4_ = (undefined4)((ulong)*(undefined8 *)puVar8 >> 0x20);
              puVar16 = puVar8;
              if (uVar13 < puVar8[-6]) break;
              local_78 = CONCAT44(local_78._4_4_,uVar13);
              puVar16 = puVar8 + 6;
              *(undefined8 *)(puVar8 + 4) = uVar11;
              *(undefined8 *)puVar8 = local_78;
              *(undefined8 *)(puVar8 + 2) = uVar4;
              puVar8 = puVar16;
              if (puVar7 == puVar16) goto LAB_00710bb0;
            }
            do {
              puVar3 = puVar16;
              puVar16 = puVar3 + -6;
              *(undefined8 *)puVar3 = *(undefined8 *)puVar16;
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar3 + -4);
              *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(puVar3 + -2);
            } while (uVar13 < puVar3[-0xc]);
            local_78 = CONCAT44(local_78._4_4_,uVar13);
            *(undefined8 *)(puVar3 + -2) = uVar11;
            *(undefined8 *)puVar16 = local_78;
            *(undefined8 *)(puVar3 + -4) = uVar4;
          }
        }
LAB_00710bb0:
        lVar18 = *(long *)(param_1 + 0x10);
        uVar13 = *(uint *)(param_2 + 1);
      }
      lVar14 = *(long *)(lVar18 + 0x78);
      uVar12 = 0;
      uVar17 = 0;
      uVar4 = FUN_0102a4f4(**(undefined8 **)(param_1 + 8),(ulong)uVar13 << 4);
      *(undefined8 *)(lVar14 + 0x48) = uVar4;
      uVar13 = *(uint *)(lVar15 + 4);
      if (uVar13 != 0) {
        do {
          bVar1 = *(byte *)(*(long *)(lVar15 + 8) + uVar12);
          uVar9 = (uint)bVar1;
          if (local_8 == 0) {
            for (puVar7 = local_60; puVar7 != local_60 + local_58; puVar7 = puVar7 + 1) {
              if (uVar9 == *puVar7) {
                if (puVar7 != local_60 + local_58) goto LAB_00710cec;
                break;
              }
            }
          }
          else if (local_20 != (_Rb_tree_node *)0x0) {
            p_Var2 = local_20;
            p_Var10 = (_Rb_tree_node *)local_28;
            do {
              while (p_Var5 = p_Var2, *(uint *)(p_Var5 + 0x20) < uVar9) {
                p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x18);
                if (*(_Rb_tree_node **)(p_Var5 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00710c18;
              }
              p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0x10);
              p_Var10 = p_Var5;
            } while (*(_Rb_tree_node **)(p_Var5 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00710c18:
            if ((p_Var10 != (_Rb_tree_node *)local_28) && (*(uint *)(p_Var10 + 0x20) <= uVar9)) {
LAB_00710cec:
              lVar18 = uVar17 * 0x10;
              lVar14 = uVar17 * 0x18;
              *(byte *)(*(long *)(lVar15 + 8) + uVar17) = bVar1;
              *(undefined4 *)(*(long *)(lVar15 + 0x18) + uVar17 * 4) =
                   *(undefined4 *)(*(long *)(lVar15 + 0x18) + uVar12 * 4);
              *(undefined4 *)(*(long *)(lVar15 + 0x10) + uVar17 * 4) =
                   *(undefined4 *)(*param_2 + lVar14 + 4);
              uVar17 = (ulong)((int)uVar17 + 1);
              lVar14 = *param_2 + lVar14;
              __n = *(size_t *)(lVar14 + 0x10);
              __src = *(void **)(lVar14 + 8);
              lVar14 = *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x78) + 0x48);
              pvVar6 = (void *)FUN_0102a4f4(**(undefined8 **)(param_1 + 8),__n + 1);
              *(void **)(lVar14 + lVar18 + 8) = pvVar6;
              pvVar6 = memcpy(pvVar6,__src,__n);
              *(undefined1 *)((long)pvVar6 + __n) = 0;
              *(int *)(lVar14 + lVar18) = (int)__n;
              uVar13 = *(uint *)(lVar15 + 4);
            }
          }
          uVar9 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar9;
        } while (uVar9 < uVar13);
      }
      lVar14 = param_2[1];
      *(int *)(lVar15 + 4) = (int)lVar14;
      *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x78) + 0x44) = (int)lVar14;
      if ((int)param_2[1] == 0) {
        *(undefined8 *)(lVar15 + 0x10) = 0;
        *(undefined8 *)(lVar15 + 8) = 0;
        *(undefined8 *)(lVar15 + 0x20) = 0;
        *(undefined8 *)(lVar15 + 0x18) = 0;
      }
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_erase(a_Stack_30,local_20);
      if (local_60 != local_50) {
        free(local_60);
      }
      return;
    }
    if (local_8 == 0) {
      uVar12 = (ulong)local_58;
      puVar8 = local_60 + uVar12;
      if (local_60 == puVar8) {
LAB_00710a2c:
        if (7 < local_58) {
          do {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_60 + (uVar12 - 1));
            local_58 = local_58 - 1;
            uVar12 = (ulong)local_58;
          } while (local_58 != 0);
          goto LAB_00710a60;
        }
        if (local_54 <= local_58) {
          FUN_00ffe354(&local_60,local_50,0,4);
          puVar8 = local_60 + local_58;
        }
        *puVar8 = *puVar7;
        local_58 = local_58 + 1;
      }
      else if (*local_60 != *puVar7) {
        puVar3 = local_60;
        do {
          puVar3 = puVar3 + 1;
          if (puVar8 == puVar3) goto LAB_00710a2c;
        } while (*puVar3 != *puVar7);
      }
    }
    else {
LAB_00710a60:
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,puVar7);
    }
    puVar8 = *(uint **)(param_1 + 0x10);
    if (*(int *)(*(long *)(puVar8 + 0x1e) + 4) == 1) {
      *puVar8 = *puVar8 | 1 << (ulong)(*puVar7 & 0x1f);
    }
    puVar7 = puVar7 + 6;
  } while( true );
}


// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00efbb54
// address: 0xefbb54
// body: available
// range: 0xefbb54-0xefbf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efbb54(long param_1,uint *param_2,long param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  long *plVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  long local_58;
  uint *local_50;
  uint local_48;
  uint local_44;
  uint local_40 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  if (-1 < *(short *)(param_1 + 0x12)) {
    return;
  }
  plVar7 = (long *)FUN_00f0e9b0();
  local_18 = local_28;
  puVar4 = param_2 + param_3;
  lVar1 = *plVar7 + 0x988;
  local_48 = 0;
  local_44 = 4;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_50 = local_40;
  local_10 = local_18;
  local_58 = param_1;
  if (puVar4 == param_2) {
LAB_00efbe50:
    if (local_8 == 0) {
      FUN_00ef27dc(lVar1);
      *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0x7fff;
      goto LAB_00efbe1c;
    }
  }
  else {
    do {
      if (local_8 == 0) {
        uVar13 = (ulong)local_48;
        puVar12 = local_50 + uVar13;
        if (local_50 == puVar12) {
LAB_00efbc40:
          if (3 < local_48) {
            do {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_50 + (uVar13 - 1));
              local_48 = local_48 - 1;
              uVar13 = (ulong)local_48;
            } while (local_48 != 0);
            goto LAB_00efbc74;
          }
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,4);
            puVar12 = local_50 + local_48;
          }
          *puVar12 = *param_2;
          local_48 = local_48 + 1;
        }
        else if (*local_50 != *param_2) {
          puVar8 = local_50;
          do {
            puVar8 = puVar8 + 1;
            if (puVar12 == puVar8) goto LAB_00efbc40;
          } while (*puVar8 != *param_2);
        }
      }
      else {
LAB_00efbc74:
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,param_2);
      }
      param_2 = param_2 + 1;
    } while (puVar4 != param_2);
    if (local_48 == 0) goto LAB_00efbe50;
  }
  lVar9 = FUN_00efba04(lVar1,&local_58);
  puVar14 = *(undefined4 **)(lVar9 + 8);
  puVar5 = puVar14 + (ulong)*(uint *)(lVar9 + 0x10) * 4;
  for (lVar15 = (long)((ulong)*(uint *)(lVar9 + 0x10) * 0x10) >> 6; lVar15 != 0;
      lVar15 = lVar15 + -1) {
    puVar11 = puVar14 + 4;
    puVar2 = puVar14 + 8;
    puVar3 = puVar14 + 0xc;
    lVar10 = FUN_00ef147c(&local_50,puVar14);
    if (lVar10 == 0) goto LAB_00efbd28;
    puVar14 = puVar14 + 0x10;
    lVar10 = FUN_00ef147c(&local_50,puVar11);
    if (lVar10 == 0) {
      puVar14 = puVar11;
      goto LAB_00efbd28;
    }
    lVar10 = FUN_00ef147c(&local_50,puVar2);
    if (lVar10 == 0) {
      puVar14 = puVar2;
      goto LAB_00efbd28;
    }
    lVar10 = FUN_00ef147c(&local_50,puVar3);
    if (lVar10 == 0) {
      puVar14 = puVar3;
      goto LAB_00efbd28;
    }
  }
  lVar15 = (long)puVar5 - (long)puVar14 >> 4;
  if (lVar15 == 2) {
LAB_00efbf00:
    lVar15 = FUN_00ef147c(&local_50,puVar14);
    if (lVar15 != 0) {
      puVar14 = puVar14 + 4;
LAB_00efbf14:
      lVar15 = FUN_00ef147c(&local_50,puVar14);
      if (lVar15 != 0) goto LAB_00efbdd8;
    }
LAB_00efbd28:
    puVar11 = puVar14;
    if (puVar5 != puVar14) {
      puVar11 = puVar14 + 4;
      if (puVar5 == puVar11) {
        puVar11 = puVar5;
      }
      else {
        do {
          lVar15 = FUN_00ef147c(&local_50,puVar11);
          if (lVar15 != 0) {
            puVar16 = (undefined8 *)(puVar14 + 2);
            *puVar14 = *puVar11;
            if ((undefined8 *)(puVar11 + 2) != puVar16) {
              if (*(long *)(puVar14 + 2) != 0) {
                FUN_00ef1b74(puVar16,*(long *)(puVar14 + 2));
              }
              *puVar16 = *(undefined8 *)(puVar11 + 2);
              if (*(long *)(puVar11 + 2) != 0) {
                FUN_00ef4ba0(puVar11 + 2,*(long *)(puVar11 + 2),puVar16);
                *(undefined8 *)(puVar11 + 2) = 0;
              }
            }
            puVar14 = puVar14 + 4;
          }
          puVar11 = puVar11 + 4;
        } while (puVar5 != puVar11);
        puVar11 = (undefined4 *)(*(long *)(lVar9 + 8) + (ulong)*(uint *)(lVar9 + 0x10) * 0x10);
      }
    }
  }
  else {
    if (lVar15 == 3) {
      lVar15 = FUN_00ef147c(&local_50,puVar14);
      if (lVar15 != 0) {
        puVar14 = puVar14 + 4;
        goto LAB_00efbf00;
      }
      goto LAB_00efbd28;
    }
    if (lVar15 == 1) goto LAB_00efbf14;
LAB_00efbdd8:
    puVar11 = puVar5;
    puVar14 = puVar5;
  }
  lVar15 = FUN_00ef5970(puVar11,puVar11,puVar14);
  FUN_00ef2604(lVar15,*(long *)(lVar9 + 8) + (ulong)*(uint *)(lVar9 + 0x10) * 0x10);
  iVar6 = (int)(lVar15 - *(long *)(lVar9 + 8) >> 4);
  *(int *)(lVar9 + 0x10) = iVar6;
  if (iVar6 == 0) {
    local_58 = param_1;
    FUN_00ef27dc(lVar1,&local_58);
    *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0x7fff;
  }
LAB_00efbe1c:
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_50 == local_40) {
    return;
  }
  free(local_50);
  return;
}


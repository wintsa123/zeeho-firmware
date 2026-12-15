// 功能：功能未能确认；检查 extraout_w1 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007bb728
// address: 0x7bb728
// body: available
// range: 0x7bb728-0x7bbbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bb728(long param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 *param_5,long *param_6)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  size_t sVar11;
  undefined8 *puVar12;
  uint extraout_w1;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  uint *puVar16;
  ulong *puVar17;
  undefined4 uVar18;
  uint local_c;
  ulong local_8;
  
  local_c = *(uint *)(param_1 + 0x3c);
  if (local_c != 0) {
    if (param_6[0xb] == 0) {
      uVar6 = *(uint *)(param_6 + 1);
      uVar14 = (ulong)uVar6;
      puVar16 = (uint *)*param_6;
      puVar13 = puVar16 + uVar14;
      if (puVar16 == puVar13) {
LAB_007bb7d0:
        if (uVar6 < 8) {
          if (*(uint *)((long)param_6 + 0xc) <= uVar6) {
            FUN_00ffe354(param_6,param_6 + 2,0,4);
            puVar13 = (uint *)(*param_6 + (ulong)*(uint *)(param_6 + 1) * 4);
          }
          *puVar13 = local_c;
          *(int *)(param_6 + 1) = (int)param_6[1] + 1;
        }
        else {
          while( true ) {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)(param_6 + 6),puVar16 + (uVar14 - 1));
            uVar6 = (int)param_6[1] - 1;
            *(uint *)(param_6 + 1) = uVar6;
            uVar14 = (ulong)uVar6;
            if (uVar6 == 0) break;
            puVar16 = (uint *)*param_6;
          }
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>
                    ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(param_6 + 6),&local_c);
        }
        goto LAB_007bb7fc;
      }
      if (local_c != *puVar16) {
        puVar7 = puVar16;
        do {
          puVar7 = puVar7 + 1;
          if (puVar13 == puVar7) goto LAB_007bb7d0;
        } while (local_c != *puVar7);
      }
    }
    else {
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>
                ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_6 + 6),&local_c);
      if ((extraout_w1 & 0xff) != 0) {
LAB_007bb7fc:
        uVar6 = local_c;
        if (*(ulong **)(*(long *)(param_3 + 0x28) + 0x20) == *(ulong **)(param_3 + 0x30)) {
LAB_007bb984:
          uVar5 = *(uint *)(param_5 + 1);
          if (uVar5 < *(uint *)((long)param_5 + 0xc)) {
            puVar9 = (undefined8 *)*param_5;
            lVar15 = (ulong)uVar5 << 4;
          }
          else {
            uVar14 = (ulong)*(uint *)((long)param_5 + 0xc) + 2;
            uVar10 = uVar14 | uVar14 >> 1;
            uVar10 = uVar10 | uVar10 >> 2;
            uVar10 = uVar10 | uVar10 >> 4;
            uVar10 = uVar10 | uVar10 >> 8;
            local_8 = (uVar10 | uVar10 >> 0x10 | uVar14 >> 0x20) + 1;
            if (local_8 < 0x100000000) {
              sVar11 = local_8 * 0x10;
              uVar18 = (undefined4)local_8;
            }
            else {
              uVar18 = 0xffffffff;
              sVar11 = 0xffffffff0;
              local_8 = 0xffffffff;
            }
            puVar9 = malloc(sVar11);
            if (puVar9 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar5 = *(uint *)(param_5 + 1);
            }
            puVar12 = (undefined8 *)*param_5;
            lVar15 = (ulong)uVar5 * 0x10;
            puVar4 = puVar9;
            for (puVar3 = puVar12; puVar3 != puVar12 + (ulong)uVar5 * 2; puVar3 = puVar3 + 2) {
              if (puVar4 != (undefined8 *)0x0) {
                uVar1 = puVar3[1];
                *puVar4 = *puVar3;
                puVar4[1] = uVar1;
              }
              puVar4 = puVar4 + 2;
            }
            if (puVar12 != param_5 + 2) {
              free(puVar12);
              uVar5 = *(uint *)(param_5 + 1);
              lVar15 = (ulong)uVar5 << 4;
            }
            *param_5 = puVar9;
            *(undefined4 *)((long)param_5 + 0xc) = uVar18;
          }
          if ((long)puVar9 + lVar15 != 0) {
            *(uint *)((long)puVar9 + lVar15) = uVar6;
            *(undefined8 *)((long)puVar9 + lVar15 + 8) = 0;
            uVar5 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar5 + 1;
          return;
        }
        puVar17 = (ulong *)(*(ulong *)(*(long *)(param_3 + 0x28) + 0x18) & 0xfffffffffffffff8);
        if ((puVar17 == (ulong *)0x0) || (((uint)*puVar17 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar17 + 0x36) >> 2 & 1) != 0) {
            puVar17 = (ulong *)(*puVar17 & 0xfffffffffffffff8);
          }
        }
        if ((*(short *)puVar17[3] == 0) || (*(short *)puVar17[3] == 0x2d)) goto LAB_007bb984;
        puVar17 = (ulong *)(**(ulong **)(param_3 + 0x30) & 0xfffffffffffffff8);
        if ((puVar17 == (ulong *)0x0) || (uVar5 = (uint)*puVar17, (uVar5 >> 2 & 1) == 0)) {
          uVar2 = *(ushort *)((long)puVar17 + 0x36);
          puVar8 = puVar17;
          if ((uVar2 >> 2 & 1) != 0) {
            do {
              puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
            } while ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0);
          }
          if ((*(short *)puVar8[3] == 0) || (*(short *)puVar8[3] == 0x2d)) goto LAB_007bb984;
          if (puVar17 != (ulong *)0x0) {
            uVar5 = (uint)*puVar17;
            goto LAB_007bb898;
          }
joined_r0x007bb8a0:
          while ((uVar2 >> 2 & 1) != 0) {
            puVar17 = (ulong *)(*puVar17 & 0xfffffffffffffff8);
            uVar2 = *(ushort *)((long)puVar17 + 0x36);
          }
        }
        else {
          if ((*(short *)puVar17[3] == 0) || (*(short *)puVar17[3] == 0x2d)) goto LAB_007bb984;
LAB_007bb898:
          if ((uVar5 >> 2 & 1) == 0) {
            uVar2 = *(ushort *)((long)puVar17 + 0x36);
            goto joined_r0x007bb8a0;
          }
        }
        uVar5 = *(uint *)(param_5 + 1);
        if (uVar5 < *(uint *)((long)param_5 + 0xc)) {
          puVar9 = (undefined8 *)*param_5;
          lVar15 = (ulong)uVar5 << 4;
        }
        else {
          uVar14 = (ulong)*(uint *)((long)param_5 + 0xc) + 2;
          uVar10 = uVar14 | uVar14 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          local_8 = (uVar10 | uVar10 >> 0x10 | uVar14 >> 0x20) + 1;
          if (local_8 < 0x100000000) {
            sVar11 = local_8 * 0x10;
            uVar18 = (undefined4)local_8;
          }
          else {
            uVar18 = 0xffffffff;
            sVar11 = 0xffffffff0;
            local_8 = 0xffffffff;
          }
          puVar9 = malloc(sVar11);
          if (puVar9 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar5 = *(uint *)(param_5 + 1);
          }
          puVar12 = (undefined8 *)*param_5;
          lVar15 = (ulong)uVar5 * 0x10;
          puVar4 = puVar9;
          for (puVar3 = puVar12; puVar3 != puVar12 + (ulong)uVar5 * 2; puVar3 = puVar3 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              uVar1 = puVar3[1];
              *puVar4 = *puVar3;
              puVar4[1] = uVar1;
            }
            puVar4 = puVar4 + 2;
          }
          if (puVar12 != param_5 + 2) {
            free(puVar12);
            uVar5 = *(uint *)(param_5 + 1);
            lVar15 = (ulong)uVar5 << 4;
          }
          *param_5 = puVar9;
          *(undefined4 *)((long)param_5 + 0xc) = uVar18;
        }
        if ((long)puVar9 + lVar15 != 0) {
          *(uint *)((long)puVar9 + lVar15) = uVar6;
          *(ulong **)((long)puVar9 + lVar15 + 8) = puVar17;
          uVar5 = *(uint *)(param_5 + 1);
        }
        *(uint *)(param_5 + 1) = uVar5 + 1;
        uVar6 = local_c;
        if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
          return;
        }
        goto LAB_007bb8fc;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    return;
  }
  uVar6 = 0;
LAB_007bb8fc:
  FUN_007b8894(param_1,param_2,param_3,param_5,param_4,uVar6);
  return;
}


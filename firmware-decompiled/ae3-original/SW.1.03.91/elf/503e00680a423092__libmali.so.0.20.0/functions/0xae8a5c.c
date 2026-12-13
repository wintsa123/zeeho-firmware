// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_00ae8a5c
// address: 0xae8a5c
// body: available
// range: 0xae8a5c-0xae8e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae8a5c(long param_1,long param_2,long param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  uint *puVar12;
  uint *puVar13;
  long *plVar14;
  uint *local_18;
  uint *local_10;
  uint *local_8;
  
  local_18 = (void *)0x0;
  local_10 = (uint *)0x0;
  local_8 = (uint *)0x0;
  uVar7 = *(int *)(param_2 + 0x30) + *(int *)(param_3 + 0x30);
  if (uVar7 != 0) {
    puVar5 = operator_new((ulong)uVar7 * 4);
    if (local_18 != (void *)0x0) {
      operator_delete(local_18);
    }
    local_8 = puVar5 + uVar7;
    local_10 = puVar5;
  }
  plVar11 = *(long **)(param_2 + 0x20);
  puVar5 = local_10;
  local_18 = local_10;
  if (plVar11 != *(long **)(param_2 + 0x18)) {
    plVar14 = *(long **)(param_2 + 0x18) + 1;
    do {
      for (plVar9 = (long *)*plVar14; plVar9 != plVar14; plVar9 = (long *)*plVar9) {
        if (local_8 == puVar5) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          _M_emplace_back_aux<unsigned_int_const&>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,
                     (uint *)(plVar9[2] + 0xd8));
        }
        else {
          puVar1 = (uint *)0x0;
          if (puVar5 != (uint *)0x0) {
            *puVar5 = *(uint *)(plVar9[2] + 0xd8);
            puVar1 = local_10;
          }
          local_10 = puVar1 + 1;
        }
        puVar5 = local_10;
      }
      plVar9 = plVar14 + 2;
      plVar14 = plVar14 + 3;
    } while (plVar11 != plVar9);
  }
  plVar11 = *(long **)(param_3 + 0x20);
  if (plVar11 != *(long **)(param_3 + 0x18)) {
    plVar14 = *(long **)(param_3 + 0x18) + 1;
    do {
      for (plVar9 = (long *)*plVar14; plVar9 != plVar14; plVar9 = (long *)*plVar9) {
        if (local_8 == puVar5) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          _M_emplace_back_aux<unsigned_int_const&>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_18,
                     (uint *)(plVar9[2] + 0xd8));
        }
        else {
          puVar1 = (uint *)0x0;
          if (puVar5 != (uint *)0x0) {
            *puVar5 = *(uint *)(plVar9[2] + 0xd8);
            puVar1 = local_10;
          }
          local_10 = puVar1 + 1;
        }
        puVar5 = local_10;
      }
      plVar9 = plVar14 + 2;
      plVar14 = plVar14 + 3;
    } while (plVar11 != plVar9);
  }
  puVar1 = local_18;
  if (local_18 != puVar5) {
    lVar10 = (long)puVar5 - (long)local_18;
    FUN_00ae8884(local_18,puVar5,(0x3f - LZCOUNT(lVar10 >> 2)) * 2);
    if (lVar10 < 0x44) {
      puVar12 = puVar1 + 1;
      if (puVar12 != puVar5) {
        uVar7 = *puVar12;
        if (uVar7 < *puVar1) goto LAB_00ae8d68;
        do {
          uVar6 = puVar12[-1];
          puVar13 = puVar12;
          if (uVar7 < uVar6) {
            while( true ) {
              puVar4 = puVar13 + -1;
              *puVar13 = uVar6;
              uVar6 = puVar13[-2];
              if (uVar6 <= uVar7) break;
              puVar13 = puVar4;
            }
          }
          else {
            puVar4 = puVar12;
          }
          *puVar4 = uVar7;
          while( true ) {
            puVar12 = puVar12 + 1;
            if (puVar5 == puVar12) goto LAB_00ae8c60;
            uVar7 = *puVar12;
            if (*puVar1 <= uVar7) break;
LAB_00ae8d68:
            sVar8 = (long)puVar12 - (long)puVar1;
            if ((long)sVar8 >> 2 == 0) {
              *puVar1 = uVar7;
            }
            else {
              memmove((void *)((long)puVar12 + (4 - sVar8)),puVar1,sVar8);
              *puVar1 = uVar7;
            }
          }
        } while( true );
      }
    }
    else {
      puVar13 = puVar1 + 0x10;
      puVar12 = puVar1 + 1;
      do {
        uVar7 = *puVar12;
        if (uVar7 < *puVar1) {
          sVar8 = (long)puVar12 - (long)puVar1;
          if ((long)sVar8 >> 2 == 0) {
            *puVar1 = uVar7;
          }
          else {
            memmove((void *)((long)puVar12 + (4 - sVar8)),puVar1,sVar8);
            *puVar1 = uVar7;
          }
        }
        else {
          uVar6 = puVar12[-1];
          puVar4 = puVar12;
          if (uVar7 < uVar6) {
            while( true ) {
              puVar2 = puVar4 + -1;
              *puVar4 = uVar6;
              uVar6 = puVar4[-2];
              if (uVar6 <= uVar7) break;
              puVar4 = puVar2;
            }
          }
          else {
            puVar2 = puVar12;
          }
          *puVar2 = uVar7;
        }
        puVar12 = puVar12 + 1;
      } while (puVar12 != puVar13);
      while (puVar5 != puVar12) {
        while( true ) {
          uVar7 = puVar13[-1];
          uVar6 = *puVar13;
          puVar1 = puVar13;
          if (uVar6 < uVar7) break;
          puVar1 = puVar13 + 1;
          *puVar13 = uVar6;
          puVar13 = puVar1;
          if (puVar5 == puVar1) goto LAB_00ae8c60;
        }
        while( true ) {
          *puVar1 = uVar7;
          uVar7 = puVar1[-2];
          if (uVar7 <= uVar6) break;
          puVar1 = puVar1 + -1;
        }
        puVar1[-1] = uVar6;
        puVar13 = puVar13 + 1;
        puVar12 = puVar13;
      }
    }
LAB_00ae8c60:
    puVar5 = local_10;
  }
  lVar3 = *(long *)(param_1 + 0x7e8);
  lVar10 = *(long *)(param_1 + 0x30) + (ulong)puVar5[-(ulong)param_4] * 0x128;
  if (lVar3 == 0) {
    *(long *)(param_1 + 0x7e8) = lVar10;
  }
  else if (*(uint *)(lVar10 + 0xd8) < *(uint *)(lVar3 + 0xd8)) {
    FUN_00ae3b90(lVar3,lVar10);
    *(long *)(param_1 + 0x7e8) = lVar10;
  }
  FUN_00ae7060(param_1,param_2);
  FUN_00ae7060(param_1,param_3);
  if (local_18 != (uint *)0x0) {
    operator_delete(local_18);
  }
  return;
}


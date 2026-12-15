// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d5d2ec
// address: 0xd5d2ec
// body: available
// range: 0xd5d2ec-0xd5d6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d5d2ec(long param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  int iVar16;
  int local_48 [2];
  undefined4 *local_40;
  uint local_38;
  uint local_34;
  undefined4 auStack_30 [4];
  undefined4 *local_20;
  uint local_18;
  uint local_14;
  undefined4 auStack_10 [4];
  
  local_38 = 0;
  local_34 = 4;
  local_18 = 0;
  local_14 = 4;
  local_40 = auStack_30;
  local_20 = auStack_10;
  lVar5 = FUN_00e7d0bc(param_2);
  if (lVar5 != 0) {
    iVar2 = FUN_00ecef9c();
    if (iVar2 != 0) {
      iVar16 = 0;
      do {
        while( true ) {
          lVar8 = FUN_00ecf01c(lVar5,iVar16);
          plVar11 = *(long **)(param_1 + 0xd8);
          if (plVar11 == *(long **)(param_1 + 0xe0)) break;
          plVar6 = (long *)FUN_00ffdd34(param_1 + 0xd8,lVar8);
          if (lVar8 != *plVar6) {
            plVar11 = *(long **)(param_1 + 0xd8);
            if (plVar11 != *(long **)(param_1 + 0xe0)) {
              plVar7 = *(long **)(param_1 + 0xe0) + *(uint *)(param_1 + 0xe8);
              plVar10 = plVar7;
              goto LAB_00d5d3a4;
            }
            plVar10 = plVar11 + *(uint *)(param_1 + 0xec);
            plVar7 = plVar10;
            goto LAB_00d5d448;
          }
          plVar11 = *(long **)(param_1 + 0xd8);
          plVar12 = *(long **)(param_1 + 0xe0);
          if (plVar11 == plVar12) {
            plVar10 = plVar11 + *(uint *)(param_1 + 0xec);
            plVar7 = plVar6;
            goto LAB_00d5d448;
          }
          plVar7 = plVar12 + *(uint *)(param_1 + 0xe8);
          plVar10 = plVar7;
          if (plVar6 == plVar7) goto LAB_00d5d3a4;
          if (lVar8 + 2U < 2) {
            do {
              plVar7 = plVar6 + 1;
              if (plVar7 == plVar10) {
                plVar6 = plVar7;
                if (plVar11 != plVar12) goto LAB_00d5d468;
                goto LAB_00d5d548;
              }
LAB_00d5d450:
              plVar6 = plVar7;
            } while (*plVar7 + 2U < 2);
            if (plVar11 == plVar12) {
LAB_00d5d548:
              plVar10 = plVar11 + *(uint *)(param_1 + 0xec);
              goto LAB_00d5d3a4;
            }
          }
LAB_00d5d468:
          if (plVar12 + *(uint *)(param_1 + 0xe8) != plVar6) goto LAB_00d5d3ac;
LAB_00d5d478:
          local_48[0] = iVar16;
          if (local_14 <= local_18) {
            FUN_00ffe354(&local_20,auStack_10,0,4);
          }
          iVar16 = iVar16 + 1;
          local_20[local_18] = local_48[0];
          local_18 = local_18 + 1;
          if (iVar16 == iVar2) goto LAB_00d5d4b0;
        }
        plVar10 = plVar11 + *(uint *)(param_1 + 0xec);
        plVar7 = plVar11;
        if (plVar11 == plVar10) {
          plVar10 = plVar11;
        }
        else {
          lVar9 = *plVar11;
          while (lVar8 != lVar9) {
            plVar7 = plVar7 + 1;
            if (plVar10 == plVar7) {
              plVar7 = plVar10;
              goto LAB_00d5d448;
            }
            lVar9 = *plVar7;
          }
        }
LAB_00d5d448:
        plVar12 = plVar11;
        if (plVar7 != plVar10) goto LAB_00d5d450;
LAB_00d5d3a4:
        if (plVar10 == plVar7) goto LAB_00d5d478;
LAB_00d5d3ac:
        local_48[0] = iVar16;
        if (local_34 <= local_38) {
          FUN_00ffe354(&local_40,auStack_30,0,4);
        }
        iVar16 = iVar16 + 1;
        local_40[local_38] = local_48[0];
        local_38 = local_38 + 1;
      } while (iVar16 != iVar2);
    }
LAB_00d5d4b0:
    if (local_38 != 0) {
      if (local_18 == 0) {
        FUN_00fe35c0(local_48,1);
        puVar1 = local_40 + local_38;
        for (puVar14 = local_40; puVar14 != puVar1; puVar14 = puVar14 + 1) {
          FUN_00d5c434(param_1,param_2,*puVar14,local_48[0]);
        }
      }
      else {
        uVar3 = FUN_00fe35e4(4,(ulong)local_38 * 0x44);
        uVar4 = FUN_00fe35e4(0x40,(ulong)local_18 * 0x44);
        puVar1 = local_40 + local_38;
        for (puVar14 = local_40; puVar14 != puVar1; puVar14 = puVar14 + 1) {
          FUN_00d5c434(param_1,param_2,*puVar14,uVar3);
        }
        puVar1 = local_20 + local_18;
        puVar14 = local_20;
        if (local_20 != puVar1) {
          do {
            puVar15 = puVar14 + 1;
            FUN_00d5c434(param_1,param_2,*puVar14,uVar4);
            puVar14 = puVar15;
          } while (puVar1 != puVar15);
        }
      }
      uVar13 = 1;
      goto LAB_00d5d578;
    }
  }
  uVar13 = 0;
LAB_00d5d578:
  if (local_20 != auStack_10) {
    free(local_20);
  }
  if (local_40 != auStack_30) {
    free(local_40);
  }
  return uVar13;
}


// 功能：功能未能确认；通过 *plVar8 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00969278
// address: 0x969278
// body: available
// range: 0x969278-0x969883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00969278(long param_1)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  uint uVar13;
  long *local_38;
  long local_28;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  bVar1 = *(ushort *)(plVar9[1] + 0x4c0) < 5;
  if (bVar1) {
    pcVar11 = *(code **)(*plVar9 + 0xa0);
    local_28 = 0;
    lVar6 = FUN_0095077c();
    (*pcVar11)(plVar9,*(undefined8 *)(lVar6 + 0x88),0);
    plVar9 = *(long **)(param_1 + 0x4a8);
    lVar6 = *(long *)(param_1 + 8);
    local_38 = plVar9 + (ulong)*(uint *)(param_1 + 0x4b0) * 3;
    uVar13 = *(uint *)(*(long *)(lVar6 + 0x78) + 8);
    if (plVar9 == local_38) {
      return;
    }
  }
  else {
    pcVar11 = *(code **)(*plVar9 + 0xa0);
    lVar6 = FUN_0095077c();
    (*pcVar11)(plVar9,*(undefined8 *)(lVar6 + 0x128),0);
    lVar10 = *(long *)(param_1 + 8);
    lVar6 = param_1 + 0xca0;
    if (*(char *)(param_1 + 0xedd) != '\0') {
      lVar6 = param_1 + 0xee0;
    }
    local_18[0] = "debug_loclist_table_start";
    local_7 = 1;
    local_8 = 3;
    uVar7 = FUN_009516e4(lVar10,local_18);
    local_18[0] = "debug_loclist_table_end";
    local_7 = 1;
    local_8 = 3;
    local_28 = FUN_009516e4(lVar10,local_18);
    FUN_00963d18(lVar10,uVar7,local_28);
    pcVar11 = *(code **)(**(long **)(lVar10 + 0x88) + 0x68);
    local_7 = 1;
    local_18[0] = "Offset entry count";
    local_8 = 3;
    if (pcVar11 != (code *)&LAB_006d8d24) {
      (*pcVar11)(*(long **)(lVar10 + 0x88),local_18,1);
    }
    FUN_00951484(lVar10,0);
    (**(code **)(**(long **)(lVar10 + 0x88) + 0xb0))
              (*(long **)(lVar10 + 0x88),*(undefined8 *)(lVar6 + 0x160),0);
    plVar9 = *(long **)(param_1 + 0x4a8);
    lVar6 = *(long *)(param_1 + 8);
    local_38 = plVar9 + (ulong)*(uint *)(param_1 + 0x4b0) * 3;
    uVar13 = *(uint *)(*(long *)(lVar6 + 0x78) + 8);
    if (plVar9 == local_38) goto LAB_009695b8;
  }
  while( true ) {
    (**(code **)(**(long **)(lVar6 + 0x88) + 0xb0))(*(long **)(lVar6 + 0x88),plVar9[1],0);
    lVar10 = *(long *)(*plVar9 + 0x1f8);
    lVar6 = plVar9[2];
    uVar2 = ((long)plVar9 - *(long *)(param_1 + 0x4a8) >> 3) * -0x5555555555555555 + 1;
    if (uVar2 == *(uint *)(param_1 + 0x4b0)) {
      lVar12 = (ulong)*(uint *)(param_1 + 0x520) - lVar6;
    }
    else {
      lVar12 = *(long *)(*(long *)(param_1 + 0x4a8) + uVar2 * 0x18 + 0x10) - lVar6;
    }
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x518) + lVar6 * 0x20);
    puVar4 = puVar3 + lVar12 * 4;
    for (; puVar4 != puVar3; puVar3 = puVar3 + 4) {
      if (lVar10 == 0) {
        lVar6 = *(long *)(param_1 + 8);
        if (bVar1) {
          FUN_00f95860(*(undefined8 *)(lVar6 + 0x88),*puVar3,uVar13 & 0xff,0);
          FUN_00f95860(*(undefined8 *)(*(long *)(param_1 + 8) + 0x88),puVar3[1],uVar13 & 0xff,0);
        }
        else {
          pcVar11 = *(code **)(**(long **)(lVar6 + 0x88) + 0x68);
          local_7 = 1;
          local_18[0] = "DW_LLE_startx_length";
          local_8 = 3;
          if (pcVar11 != (code *)&LAB_006d8d24) {
            (*pcVar11)(*(long **)(lVar6 + 0x88),local_18);
            lVar6 = *(long *)(param_1 + 8);
          }
          FUN_0095144c(lVar6,3);
          lVar6 = *(long *)(param_1 + 8);
          pcVar11 = *(code **)(**(long **)(lVar6 + 0x88) + 0x68);
          local_7 = 1;
          local_18[0] = "  start idx";
          local_8 = 3;
          if (pcVar11 != (code *)&LAB_006d8d24) {
            (*pcVar11)(*(long **)(lVar6 + 0x88),local_18);
            lVar6 = *(long *)(param_1 + 8);
          }
          uVar5 = FUN_00995990(param_1 + 0x11f8,*puVar3,0);
          FUN_0095d240(lVar6,uVar5,0);
          lVar6 = *(long *)(param_1 + 8);
          pcVar11 = *(code **)(**(long **)(lVar6 + 0x88) + 0x68);
          local_7 = 1;
          local_18[0] = "  length";
          local_8 = 3;
          if (pcVar11 != (code *)&LAB_006d8d24) {
            (*pcVar11)(*(long **)(lVar6 + 0x88),local_18);
            lVar6 = *(long *)(param_1 + 8);
          }
          FUN_0095d2d0(lVar6,puVar3[1],*puVar3);
        }
      }
      else if (bVar1) {
        FUN_009514b8(*(undefined8 *)(param_1 + 8),*puVar3,lVar10,uVar13 & 0xff);
        FUN_009514b8(*(undefined8 *)(param_1 + 8),puVar3[1],lVar10,uVar13 & 0xff);
      }
      else {
        plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        local_7 = 1;
        local_18[0] = "DW_LLE_offset_pair";
        local_8 = 3;
        if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar8 + 0x68))(plVar8,local_18);
          plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        }
        (**(code **)(*plVar8 + 0x1a8))(plVar8,4,1);
        lVar6 = *(long *)(param_1 + 8);
        pcVar11 = *(code **)(**(long **)(lVar6 + 0x88) + 0x68);
        local_7 = 1;
        local_18[0] = "  starting offset";
        local_8 = 3;
        if (pcVar11 != (code *)&LAB_006d8d24) {
          (*pcVar11)(*(long **)(lVar6 + 0x88),local_18);
          lVar6 = *(long *)(param_1 + 8);
        }
        FUN_0095d2d0(lVar6,*puVar3,lVar10);
        lVar6 = *(long *)(param_1 + 8);
        pcVar11 = *(code **)(**(long **)(lVar6 + 0x88) + 0x68);
        local_7 = 1;
        local_18[0] = "  ending offset";
        local_8 = 3;
        if (pcVar11 != (code *)&LAB_006d8d24) {
          (*pcVar11)(*(long **)(lVar6 + 0x88),local_18);
          lVar6 = *(long *)(param_1 + 8);
        }
        FUN_0095d2d0(lVar6,puVar3[1],lVar10);
      }
      FUN_00968fe4(param_1,puVar3);
    }
    if (bVar1) {
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      (**(code **)(*plVar8 + 0x1a8))(plVar8,0,uVar13 & 0xff);
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      (**(code **)(*plVar8 + 0x1a8))(plVar8,0,uVar13 & 0xff);
    }
    else {
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      local_7 = 1;
      local_18[0] = "DW_LLE_end_of_list";
      local_8 = 3;
      if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
        (**(code **)(*plVar8 + 0x68))(plVar8,local_18);
        plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      }
      (**(code **)(*plVar8 + 0x1a8))(plVar8,0,1);
    }
    plVar9 = plVar9 + 3;
    if (local_38 == plVar9) break;
    lVar6 = *(long *)(param_1 + 8);
  }
LAB_009695b8:
  if (local_28 != 0) {
    plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    (**(code **)(*plVar9 + 0xb0))(plVar9,local_28,0);
  }
  return;
}


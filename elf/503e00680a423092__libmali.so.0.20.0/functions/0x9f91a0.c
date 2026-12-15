// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_009f91a0
// address: 0x9f91a0
// body: available
// range: 0x9f91a0-0x9f93cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f91a0(long *param_1)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  undefined4 *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [12];
  undefined4 *local_68;
  long *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  int local_48;
  long local_40 [8];
  
  local_50 = 8;
  local_60 = local_40;
  lVar7 = *param_1;
  lVar2 = lVar7 + (ulong)*(uint *)(param_1 + 1) * 0x18;
  local_4c = 0;
  local_48 = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  if (lVar7 == lVar2) {
    return;
  }
  local_68 = *(undefined4 **)(lVar7 + 0x10);
  local_58 = local_60;
  do {
    plVar5 = local_60 + local_4c;
    if (local_60 == plVar5) {
LAB_009f9374:
      if (local_50 <= local_4c) goto LAB_009f9210;
      *plVar5 = (long)local_68;
      uVar3 = 1;
      plVar6 = local_60 + local_4c;
      local_4c = local_4c + 1;
      goto LAB_009f9220;
    }
    plVar6 = (long *)0x0;
    puVar4 = (undefined4 *)*local_60;
    plVar1 = local_60;
    while (local_68 != puVar4) {
      if (puVar4 == (undefined4 *)0xfffffffffffffffe) {
        plVar6 = plVar1;
      }
      plVar1 = plVar1 + 1;
      if (plVar5 == plVar1) {
        if (plVar6 != (long *)0x0) {
          *plVar6 = (long)local_68;
          uVar3 = 1;
          local_48 = local_48 + -1;
          goto LAB_009f9220;
        }
        goto LAB_009f9374;
      }
      puVar4 = (undefined4 *)*plVar1;
    }
    uVar3 = 0;
    plVar6 = plVar1;
    lVar8 = lVar7;
    while( true ) {
      if (plVar5 != plVar6) {
        lVar7 = *plVar6;
        while ((lVar7 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar5))) {
          lVar7 = *plVar6;
        }
      }
      if (uVar3 != 0) {
        *local_68 = (int)param_1[9];
        uVar3 = *(uint *)(param_1 + 9);
        if (*(uint *)((long)param_1 + 0x4c) <= uVar3) {
          FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
          uVar3 = *(uint *)(param_1 + 9);
        }
        *(undefined4 **)(param_1[8] + (ulong)uVar3 * 8) = local_68;
        *(int *)(param_1 + 9) = (int)param_1[9] + 1;
      }
      if (lVar8 + 0x18 == lVar2) {
        if (local_60 == local_58) {
          return;
        }
        free(local_58);
        return;
      }
      lVar7 = lVar8 + 0x18;
      local_68 = *(undefined4 **)(lVar8 + 0x28);
      if (local_60 == local_58) break;
LAB_009f9210:
      auVar9 = FUN_00ffdf30(&local_60);
      plVar6 = auVar9._0_8_;
      uVar3 = auVar9._8_4_ & 0xff;
LAB_009f9220:
      lVar8 = lVar7;
      if (local_58 == local_60) {
        plVar5 = local_60 + local_4c;
      }
      else {
        plVar5 = local_58 + local_50;
      }
    }
  } while( true );
}


// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00ee4af4
// address: 0xee4af4
// body: available
// range: 0xee4af4-0xee4ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee4af4(long param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  uVar1 = *(uint *)(param_1 + 0xe8);
  lVar2 = *(long *)(param_1 + 0xd8);
  if (uVar1 == 0) {
    return;
  }
  uVar5 = uVar1 - 1 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9);
  lVar7 = (ulong)uVar5 * 0x68;
  if (param_3 != *(ulong *)(lVar2 + lVar7)) {
    if (*(ulong *)(lVar2 + lVar7) == 0xfffffffffffffff8) {
      return;
    }
    iVar6 = 1;
    while( true ) {
      uVar5 = uVar5 + iVar6;
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 & uVar1 - 1;
      lVar7 = (ulong)uVar5 * 0x68;
      if (param_3 == *(ulong *)(lVar2 + lVar7)) break;
      if (*(ulong *)(lVar2 + lVar7) == 0xfffffffffffffff8) {
        return;
      }
    }
  }
  lVar7 = lVar2 + lVar7;
  if (lVar7 == lVar2 + (ulong)uVar1 * 0x68) {
    return;
  }
  plVar4 = *(long **)(lVar7 + 0x10);
  if (plVar4 == *(long **)(lVar7 + 8)) {
    plVar9 = plVar4 + *(uint *)(lVar7 + 0x1c);
    plVar8 = plVar9;
    if (plVar4 != plVar9) {
      plVar8 = plVar4;
      if (*plVar4 + 2U < 2) goto LAB_00ee4c2c;
LAB_00ee4c54:
      plVar4 = plVar4 + *(uint *)(lVar7 + 0x1c);
      goto LAB_00ee4b8c;
    }
  }
  else {
    plVar9 = plVar4 + *(uint *)(lVar7 + 0x18);
    plVar8 = plVar9;
    if (plVar4 != plVar9) {
      plVar8 = plVar4;
      if (*plVar4 + 2U < 2) {
LAB_00ee4c2c:
        do {
          plVar8 = plVar8 + 1;
          if (plVar8 == plVar9) break;
        } while (*plVar8 + 2U < 2);
        if (plVar4 == *(long **)(lVar7 + 8)) goto LAB_00ee4c54;
      }
      else {
      }
      plVar4 = plVar4 + *(uint *)(lVar7 + 0x18);
      goto LAB_00ee4b8c;
    }
  }
  plVar9 = plVar8;
  plVar4 = plVar8;
LAB_00ee4b8c:
  do {
    plVar3 = plVar8;
    if (plVar4 == plVar3) {
      return;
    }
    uVar1 = *(uint *)(param_2 + 1);
    lVar2 = *plVar3;
    if (*(uint *)((long)param_2 + 0xc) <= uVar1) {
      FUN_00ffe354(param_2,param_2 + 2,0,8);
      uVar1 = *(uint *)(param_2 + 1);
    }
    *(long *)(*param_2 + (ulong)uVar1 * 8) = lVar2;
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    do {
      plVar3 = plVar3 + 1;
      plVar8 = plVar9;
      if (plVar3 == plVar9) break;
      plVar8 = plVar3;
    } while (*plVar3 + 2U < 2);
  } while( true );
}


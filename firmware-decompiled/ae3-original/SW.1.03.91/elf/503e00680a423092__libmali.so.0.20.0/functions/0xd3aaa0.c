// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00d3aaa0
// address: 0xd3aaa0
// body: available
// range: 0xd3aaa0-0xd3ad37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3aaa0(long param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 local_a0;
  char local_98;
  undefined4 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80 [32];
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    plVar10 = (long *)(param_2 + uVar6 * -0x18);
  }
  else {
    plVar10 = *(long **)(param_2 + -8);
    uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  plVar1 = plVar10 + uVar6 * 3;
  for (; plVar10 != plVar1; plVar10 = plVar10 + 3) {
    if (*plVar10 != 0) {
      lVar5 = FUN_00d38e14(param_1);
      if (*plVar10 != 0) {
        uVar6 = plVar10[2];
        *(long *)(uVar6 & 0xfffffffffffffffc) = plVar10[1];
        lVar9 = plVar10[1];
        if (lVar9 != 0) {
          *(ulong *)(lVar9 + 0x10) = uVar6 & 0xfffffffffffffffc | *(ulong *)(lVar9 + 0x10) & 3;
        }
      }
      *plVar10 = lVar5;
      if (lVar5 != 0) {
        lVar9 = *(long *)(lVar5 + 8);
        plVar10[1] = lVar9;
        if (lVar9 != 0) {
          *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | (ulong)(plVar10 + 1);
        }
        plVar10[2] = lVar5 + 8U | plVar10[2] & 3U;
        *(long **)(lVar5 + 8) = plVar10;
      }
    }
  }
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  FUN_00efd1e8(param_2,&local_90);
  FUN_00ef2c2c(param_2);
  puVar2 = local_90 + (ulong)local_88 * 4;
  if (local_90 != puVar2) {
    puVar11 = local_90;
    do {
      while( true ) {
        uVar13 = *(undefined8 *)(puVar11 + 2);
        uVar3 = *puVar11;
        FUN_00d3a3b4(&local_a0,param_1,uVar13);
        if (local_98 == '\0') break;
        puVar11 = puVar11 + 4;
        FUN_00efcc24(param_2,uVar3,local_a0);
        if (puVar2 == puVar11) goto LAB_00d3ac24;
      }
      puVar11 = puVar11 + 4;
      uVar13 = FUN_00d38bb0(param_1,uVar13);
      FUN_00efcc24(param_2,uVar3,uVar13);
    } while (puVar2 != puVar11);
  }
LAB_00d3ac24:
  if (local_90 != local_80) {
    free(local_90);
  }
  if (*(long *)(param_1 + 8) != 0) {
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
      puVar12 = *(undefined8 **)(param_2 + 0x58);
      puVar8 = puVar12;
    }
    else {
      FUN_00ec527c(param_2);
      puVar12 = *(undefined8 **)(param_2 + 0x58);
      puVar8 = puVar12;
      if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
        FUN_00ec527c(param_2);
        puVar8 = *(undefined8 **)(param_2 + 0x58);
      }
    }
    lVar5 = *(long *)(param_2 + 0x60);
    for (; puVar12 != puVar8 + lVar5 * 5; puVar12 = puVar12 + 5) {
      uVar13 = (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),*puVar12);
      *puVar12 = uVar13;
    }
  }
  lVar5 = *(long *)(param_2 + 0x50);
  while( true ) {
    if (lVar5 == param_2 + 0x48) {
      return;
    }
    if (lVar5 == 0) break;
    for (lVar9 = *(long *)(lVar5 + 0x18); lVar5 + 0x10 != lVar9; lVar9 = *(long *)(lVar9 + 8)) {
      if (lVar9 == 0) {
        lVar7 = 0;
      }
      else {
        lVar7 = lVar9 + -0x18;
      }
      FUN_00d3a624(param_1,lVar7);
    }
    lVar5 = *(long *)(lVar5 + 8);
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0xd3acf8);
  (*pcVar4)();
}


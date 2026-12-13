// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0021b678
// address: 0x21b678
// body: available
// range: 0x21b678-0x21b813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b678(long param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  long local_60;
  long local_58 [3];
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  undefined1 auStack_20 [32];
  
  lVar1 = param_1 + 0x730;
  FUN_00ffe140(&local_40,auStack_20,4,lVar1);
  FUN_009b65bc(lVar1);
  lVar6 = *(long *)(param_1 + 0x2a0);
  lVar2 = lVar6 + (ulong)*(uint *)(param_1 + 0x2a8) * 0x60;
  for (; lVar6 != lVar2; lVar6 = lVar6 + 0x60) {
    if (*(long *)(lVar6 + 0x50) != 0) {
      FUN_00be3240(local_58,lVar1);
    }
    puVar7 = *(undefined8 **)(lVar6 + 0x20);
    puVar3 = puVar7 + *(uint *)(lVar6 + 0x28);
    for (; puVar7 != puVar3; puVar7 = puVar7 + 1) {
      FUN_00be3240(lVar1,*puVar7);
    }
  }
  auVar10 = FUN_00be494c(&local_40,local_38);
  if (local_40 == local_38) {
    plVar9 = (long *)((long)local_40 + (ulong)local_2c * 8);
  }
  else {
    plVar9 = (long *)((long)local_38 + (ulong)local_30 * 8);
  }
  plVar8 = auVar10._0_8_;
  do {
    if (plVar8 == plVar9) {
      if (local_40 != local_38) {
        free(local_38);
      }
      return;
    }
    lVar6 = *plVar8;
    iVar5 = FUN_00be33fc(lVar1,lVar6);
    if (iVar5 == 0) {
      local_60 = lVar6;
      cVar4 = FUN_00bde04c(param_3,&local_60,local_58);
      lVar6 = local_58[0];
      if (cVar4 == '\0') {
        lVar6 = *param_3 + (ulong)*(uint *)(param_3 + 2) * 0x10;
      }
      FUN_00be0fb8(lVar6 + 8,param_2);
    }
    do {
      plVar8 = plVar8 + 1;
      if (plVar8 == auVar10._8_8_) {
        plVar8 = auVar10._8_8_;
        break;
      }
    } while (*plVar8 + 2U < 2);
  } while( true );
}


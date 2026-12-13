// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0050bae0
// address: 0x50bae0
// body: available
// range: 0x50bae0-0x50bc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050bae0(long *param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 3) = param_3;
  lVar2 = *(long *)(param_2 + 0x88);
  plVar5 = *(long **)(lVar2 + 0x290);
  if (plVar5 != (long *)0x0) {
    do {
      while( true ) {
        lVar2 = plVar5[1];
        cVar1 = FUN_0050b900(lVar2,param_3);
        if (cVar1 != '\0') break;
        lVar3 = FUN_003d5480(*(undefined8 *)(param_2 + 0x58),0x28);
        if (lVar3 == 0) {
          return 0;
        }
        *(long *)(lVar3 + 0x10) = lVar2;
        FUN_003d54a0(param_1 + 2,lVar3);
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) goto LAB_0050bbb0;
      }
      lVar3 = FUN_003d5480(*(undefined8 *)(param_2 + 0x58),0x28);
      if (lVar3 == 0) {
        return 0;
      }
      *(long *)(lVar3 + 0x10) = lVar2;
      uVar4 = FUN_004c0280(*(undefined8 *)(lVar2 + 0xe8),"target_variants_flags");
      *(undefined8 *)(lVar3 + 8) = uVar4;
      FUN_003d54a0(param_1 + 1,lVar3);
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
LAB_0050bbb0:
    lVar2 = *(long *)(param_2 + 0x88);
  }
  *(undefined8 *)(lVar2 + 0x290) = 0;
  plVar5 = (long *)param_1[1];
  if (plVar5 != (long *)0x0) {
    do {
      local_8 = 0;
      uVar4 = FUN_0050b660(*param_1,plVar5[2],&local_8,param_3);
      if ((int)uVar4 == 0) {
        return uVar4;
      }
      lVar2 = local_8;
      if (local_8 == 0) {
        lVar2 = plVar5[2];
      }
      plVar5[3] = lVar2;
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
    for (plVar5 = (long *)param_1[1]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      lVar2 = FUN_003d5480(*(undefined8 *)(*param_1 + 0x58),0x10);
      if (lVar2 == 0) {
        return 0;
      }
      *(long *)(lVar2 + 8) = plVar5[3];
      FUN_003d54a0(*(long *)(*param_1 + 0x88) + 0x290,lVar2);
    }
  }
  return 1;
}


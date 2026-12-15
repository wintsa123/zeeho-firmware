// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0051ec40
// address: 0x51ec40
// body: available
// range: 0x51ec40-0x51ed4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051ec40(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *local_10;
  undefined1 local_8 [8];
  
  puVar1 = param_1 + 1;
  iVar2 = FUN_0053bd20(puVar1,param_3,1);
  if (iVar2 == 0) {
    iVar2 = FUN_0053bac0(param_2,param_3,&local_10);
    if ((iVar2 == 0) && (local_10 != (long *)0x0)) {
      plVar5 = local_10;
LAB_0051ecb4:
      do {
        iVar2 = FUN_0053bac0(puVar1,plVar5[1],local_8);
        if (iVar2 == 0) {
          if (local_8._0_4_ == 1) {
            *(char *)(param_1 + 10) = local_8[0];
            plVar5 = (long *)*plVar5;
            if (plVar5 == (long *)0x0) break;
            goto LAB_0051ecb4;
          }
          if (local_8._0_4_ == 0) goto LAB_0051ec98;
        }
        else {
LAB_0051ec98:
          uVar3 = FUN_0051ec40(param_1,param_2,plVar5[1]);
          if ((int)uVar3 == 0) {
            return uVar3;
          }
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
    }
    iVar2 = FUN_0053bd20(puVar1,param_3,2);
    if ((iVar2 == 0) && (lVar4 = FUN_003d5480(*param_1,0x10), lVar4 != 0)) {
      *(undefined8 *)(lVar4 + 8) = param_3;
      FUN_003d54a0(param_1[9] + 0x78,lVar4);
      return 1;
    }
  }
  return 0;
}


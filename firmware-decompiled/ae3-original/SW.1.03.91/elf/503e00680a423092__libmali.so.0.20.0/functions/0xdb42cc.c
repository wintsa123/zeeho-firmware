// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00db42cc
// address: 0xdb42cc
// body: available
// range: 0xdb42cc-0xdb4427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db42cc(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long local_28;
  undefined8 local_20;
  long local_18;
  ulong local_10;
  undefined4 local_8;
  
LAB_00db42f4:
  lVar5 = param_1[2];
  lVar3 = FUN_00e7d0bc(*(undefined8 *)(lVar5 + -0x18));
  if (lVar3 == 0) goto LAB_00db43f8;
  do {
    iVar2 = FUN_00ecef9c();
    if (*(int *)(lVar5 + -8) == iVar2) {
      return;
    }
    while( true ) {
      lVar3 = param_1[2];
      *(int *)(lVar3 + -8) = *(int *)(lVar3 + -8) + 1;
      lVar3 = FUN_00ecf01c(*(undefined8 *)(lVar3 + -0x10));
      plVar6 = (long *)*param_1;
      lVar5 = *(long *)*plVar6;
      local_28 = lVar3;
      cVar1 = FUN_00ce15f8(plVar6[1],&local_28,&local_18);
      if (cVar1 == '\0') {
        if (lVar5 != 0) goto LAB_00db42f4;
      }
      else {
        for (plVar4 = *(long **)(local_18 + 8); (long *)lVar5 != plVar4; plVar4 = (long *)*plVar4) {
          if (plVar4 == (long *)0x0) goto LAB_00db42f4;
        }
      }
      lVar5 = *plVar6;
      local_10 = local_10 & 0xffffffff00000000;
      local_18 = lVar3;
      cVar1 = FUN_00b51044(lVar5 + 8,&local_18,&local_20);
      if (cVar1 != '\0') goto LAB_00db42f4;
      plVar6 = (long *)FUN_00cf2b64(lVar5 + 8,&local_18,&local_18,local_20);
      *plVar6 = local_18;
      *(undefined4 *)(plVar6 + 1) = (undefined4)local_10;
      local_10 = FUN_00e7d0bc(lVar3);
      local_8 = 0;
      local_18 = lVar3;
      FUN_00776784(param_1 + 1,&local_18);
      lVar5 = param_1[2];
      lVar3 = FUN_00e7d0bc(*(undefined8 *)(lVar5 + -0x18));
      if (lVar3 != 0) break;
LAB_00db43f8:
      if (*(int *)(lVar5 + -8) == 0) {
        return;
      }
    }
  } while( true );
}


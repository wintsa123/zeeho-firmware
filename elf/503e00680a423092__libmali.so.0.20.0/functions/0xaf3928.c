// 功能：功能未能确认；函数体调用了 FUN_00af37d0、FUN_00fe3480。
// rea decompile_all
// name: FUN_00af3928
// address: 0xaf3928
// body: available
// range: 0xaf3928-0xaf3a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af3928(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = param_2 + param_3 * 2;
joined_r0x00af3950:
  do {
    if (param_2 == puVar1) {
      return;
    }
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x100) + (ulong)*param_2 * 8);
    if ((char)param_2[1] == '\0') {
LAB_00af3958:
      cVar4 = *(char *)((long)param_2 + 5);
    }
    else {
      uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0x78) + (ulong)(*param_2 * 2) * 4);
      lVar6 = (ulong)uVar3 * 0x70;
      FUN_00af37d0(param_1,uVar3);
      cVar4 = (char)param_2[1];
      lVar2 = *(long *)(param_1 + 0x90) + lVar6;
      if (cVar4 == '\x02') {
        FUN_00fe3480(lVar2,uVar5);
        goto LAB_00af3958;
      }
      if (cVar4 == '\x04') {
        *(undefined8 *)(*(long *)(param_1 + 0x90) + lVar6) = 0xffffffffffffffff;
        goto LAB_00af3958;
      }
      if (cVar4 != '\x01') goto LAB_00af3958;
      FUN_00fe3480(lVar2 + 8,uVar5);
      cVar4 = *(char *)((long)param_2 + 5);
    }
    if (cVar4 == '\0') {
LAB_00af3960:
      param_2 = param_2 + 2;
      goto joined_r0x00af3950;
    }
    uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0x78) + (ulong)(*param_2 * 2 + 1) * 4);
    lVar6 = (ulong)uVar3 * 0x70;
    FUN_00af37d0(param_1,uVar3);
    cVar4 = *(char *)((long)param_2 + 5);
    lVar2 = *(long *)(param_1 + 0x90) + lVar6;
    if (cVar4 == '\x02') {
      FUN_00fe3480(lVar2,uVar5);
      goto LAB_00af3960;
    }
    if (cVar4 == '\x04') {
      *(undefined8 *)(*(long *)(param_1 + 0x90) + lVar6) = 0xffffffffffffffff;
      goto LAB_00af3960;
    }
    if (cVar4 != '\x01') goto LAB_00af3960;
    param_2 = param_2 + 2;
    FUN_00fe3480(lVar2 + 8,uVar5);
  } while( true );
}


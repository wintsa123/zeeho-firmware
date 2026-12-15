// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00deb7e4
// address: 0xdeb7e4
// body: available
// range: 0xdeb7e4-0xdeb8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deb7e4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  size_t __n;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  uVar6 = *param_3;
  uVar5 = param_3[1];
  puVar4 = (undefined8 *)param_3[2];
  uVar3 = param_3[3];
  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 1, param_2 != puVar1) {
      iVar2 = FUN_00deb188(uVar6,uVar5,*puVar4,*puVar1,*param_1,uVar3,0);
      if (iVar2 < 0) {
        __n = (long)puVar1 - (long)param_1;
        uVar7 = *puVar1;
        if ((long)__n >> 3 != 0) {
          memmove((void *)((long)puVar1 + (8 - __n)),param_1,__n);
        }
        *param_1 = uVar7;
      }
      else {
        uVar7 = *puVar1;
        puVar8 = puVar1;
        while( true ) {
          puVar9 = puVar8 + -1;
          iVar2 = FUN_00deb188(uVar6,uVar5,*puVar4,uVar7,*puVar9,uVar3,0);
          if (-1 < iVar2) break;
          *puVar8 = *puVar9;
          puVar8 = puVar9;
        }
        *puVar8 = uVar7;
      }
    }
  }
  return;
}


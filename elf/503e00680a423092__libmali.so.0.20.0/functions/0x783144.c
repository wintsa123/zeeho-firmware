// 功能：功能未能确认；函数体调用了 FUN_007828bc、FUN_00783070。
// rea decompile_all
// name: FUN_00783144
// address: 0x783144
// body: available
// range: 0x783144-0x78328b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00783144(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
  uVar6 = 0;
  lVar2 = *param_1;
  lVar8 = 0;
  uVar7 = *(uint *)(lVar2 + 0x14) & 0xfffffff;
  if (uVar7 == 0) {
    return;
  }
  if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) != 0) goto LAB_00783214;
LAB_00783184:
  lVar3 = *(long *)(lVar2 + lVar8 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
  if (uVar6 != 0) {
    plVar4 = (long *)(lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18);
    lVar2 = 0;
    do {
      lVar5 = *plVar4;
      plVar4 = plVar4 + 3;
      lVar1 = lVar2 + 1;
      if (lVar3 == lVar5) goto LAB_007831d4;
      lVar2 = lVar1;
    } while ((uint)lVar1 < uVar6);
  }
LAB_00783254:
  do {
    FUN_007828bc(param_1,uVar6,lVar3,param_2,param_3);
    while( true ) {
      uVar6 = uVar6 + 1;
      if (uVar7 == uVar6) {
        return;
      }
      lVar8 = lVar8 + 0x18;
      lVar2 = *param_1;
      if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) == 0) goto LAB_00783184;
LAB_00783214:
      plVar4 = *(long **)(lVar2 + -8);
      lVar3 = *(long *)((long)plVar4 + lVar8);
      lVar2 = 0;
      if (uVar6 == 0) break;
      while( true ) {
        lVar5 = *plVar4;
        plVar4 = plVar4 + 3;
        lVar1 = lVar2 + 1;
        if (lVar3 == lVar5) break;
        lVar2 = lVar1;
        if (uVar6 <= (uint)lVar1) goto LAB_00783254;
      }
LAB_007831d4:
      if (uVar6 <= (uint)lVar2) break;
      FUN_00783070(param_1[5] + lVar8 * 2,param_1[5] + lVar2 * 0x30);
    }
  } while( true );
}


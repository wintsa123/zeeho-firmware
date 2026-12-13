// 功能：功能未能确认；函数体调用了 FUN_003c55a0、FUN_00f0b6b8。
// rea decompile_all
// name: FUN_00219448
// address: 0x219448
// body: available
// range: 0x219448-0x21956f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00219448(long *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar5 = *(long *)(param_2 + 8);
  lVar6 = *(long *)(*param_1 + 0x28);
  while( true ) {
    if (lVar5 == 0) {
      local_18[0] = "sunkaddr";
      local_7 = 1;
      local_8 = 3;
      plVar3 = (long *)FUN_003c55a0(param_1[2],0x2f,param_2,*(undefined8 *)param_1[1],local_18);
      return plVar3;
    }
    plVar3 = (long *)FUN_00f0b6b8(lVar5);
    if ((((char)plVar3[2] == 'G') && (*plVar3 == *(long *)param_1[1])) && (lVar6 == plVar3[5]))
    break;
    lVar5 = *(long *)(lVar5 + 8);
  }
  bVar1 = *(byte *)(param_2 + 0x10);
  if (((bVar1 < 0x18) || (lVar6 != *(long *)(param_2 + 0x28))) || (bVar1 == 0x4e)) {
LAB_002194f4:
    uVar4 = FUN_00e7d2d4(lVar6);
    FUN_00ecddf0(plVar3,lVar6,uVar4);
  }
  else {
    uVar2 = bVar1 - 0x18;
    if (uVar2 < 0x34) {
      if ((0x31 < uVar2) || (uVar2 == 10)) goto LAB_002194f4;
    }
    else if (uVar2 == 0x41) goto LAB_002194f4;
    FUN_00ecdd58(plVar3,param_2);
  }
  return plVar3;
}


// 功能：功能未能确认；函数体调用了 FUN_003e2820、FUN_003e2ee0。
// rea decompile_all
// name: FUN_00516b20
// address: 0x516b20
// body: available
// range: 0x516b20-0x516c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x516c14 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00516b20(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  
  lVar5 = *(long *)(param_3 + 0x38);
  puVar2 = (ushort *)FUN_003e2820(param_3);
  lVar3 = FUN_003e2ee0(param_3);
  if (lVar3 == 0) {
    bVar6 = 0;
    bVar7 = 0;
  }
  else {
    bVar6 = *(byte *)(lVar3 + 0x6c) >> 1 & 1;
    bVar7 = *(byte *)(lVar3 + 0x6b) >> 1 & 3;
  }
  if ((puVar2 != (ushort *)0x0) && ((*puVar2 & 0x1ff) != 0x25)) {
    if (*(long *)(lVar5 + 0x78) != 0) {
      lVar5 = *(long *)(lVar5 + 0x78);
    }
  }
  uVar1 = FUN_003e2ce0(param_3);
  lVar3 = *param_4;
  if (*(long *)(*(long *)(lVar5 + 0x10) + 0x20) != lVar5) {
    uVar4 = FUN_003f4060(lVar5,uVar1,bVar6,bVar7);
    uVar1 = FUN_0050b460(*(undefined4 *)(lVar3 + 0x44));
    lVar5 = FUN_004ca5a0(param_1,param_2,uVar4,1,uVar1);
    if (lVar5 != 0) {
      lVar5 = FUN_004c0c80(param_1,param_2,0,*(undefined4 *)(lVar3 + 0x44),lVar3,lVar5);
      return lVar5;
    }
    lVar3 = 0;
  }
  return lVar3;
}


// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00ef272c。
// rea decompile_all
// name: FUN_00efc100
// address: 0xefc100
// body: available
// range: 0xefc100-0xefc267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00efc100(long param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long local_10;
  long *local_8;
  
  plVar4 = (long *)FUN_00f0e9b0();
  lVar7 = *plVar4;
  lVar5 = lVar7 + 0x988;
  local_10 = param_1;
  cVar3 = FUN_00ef272c(lVar5,&local_10,&local_8);
  if (cVar3 != '\0') {
    plVar4 = (long *)local_8[1];
    lVar5 = (ulong)*(uint *)(local_8 + 2) << 4;
    goto LAB_00efc158;
  }
  uVar2 = *(uint *)(lVar7 + 0x998);
  iVar6 = *(int *)(lVar7 + 0x990) + 1;
  if ((uint)(iVar6 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(lVar7 + 0x994)) - iVar6 <= uVar2 >> 3) goto LAB_00efc234;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00efc234:
    FUN_00efb80c(lVar5,uVar2);
    FUN_00ef272c(lVar5,&local_10,&local_8);
    iVar6 = *(int *)(lVar7 + 0x990) + 1;
  }
  *(int *)(lVar7 + 0x990) = iVar6;
  if (*local_8 == -8) {
    *local_8 = local_10;
  }
  else {
    *(int *)(lVar7 + 0x994) = *(int *)(lVar7 + 0x994) + -1;
    *local_8 = local_10;
  }
  plVar4 = local_8 + 3;
  local_8[3] = 0;
  local_8[4] = 0;
  local_8[5] = 0;
  local_8[6] = 0;
  *(undefined4 *)((long)local_8 + 0x14) = 2;
  lVar5 = 0;
  local_8[1] = (long)plVar4;
  *(undefined4 *)(local_8 + 2) = 0;
LAB_00efc158:
  plVar1 = (long *)((long)plVar4 + lVar5);
  while( true ) {
    if (plVar1 == plVar4) {
      return 0;
    }
    if (param_2 == (int)*plVar4) break;
    plVar4 = plVar4 + 2;
  }
  return plVar4[1];
}


// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00343960
// address: 0x343960
// body: available
// range: 0x343960-0x343a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00343960(long *param_1,undefined8 param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  
  bVar1 = 0;
  if (param_1 != (long *)0x0) {
    do {
      plVar7 = (long *)*param_1;
      uVar6 = ~(uint)*(ushort *)(param_1 + 1) & 0xffff;
      while( true ) {
        bVar1 = 0;
        lVar4 = LZCOUNT(uVar6);
        iVar3 = (int)lVar4;
        if (uVar6 == 0) break;
        while( true ) {
          uVar5 = 0;
          uVar2 = 0x10;
          if (uVar6 != 0) {
            uVar2 = (ulong)((int)lVar4 - 0x10);
            uVar5 = 1 << (ulong)(0x1fU - iVar3 & 0x1f);
          }
          uVar6 = uVar6 ^ uVar5;
          if ((*(int *)(param_1[uVar2 * 4 + 2] + 0x10c) < 1) ||
             (iVar3 = *(int *)(param_1[uVar2 * 4 + 2] + 0x108), iVar3 < 1)) break;
          bVar1 = FUN_003438a0(param_1[uVar2 * 4 + 3],param_1 + uVar2 * 4 + 5,iVar3,param_2);
          lVar4 = LZCOUNT(uVar6);
          iVar3 = (int)lVar4;
          if ((uVar6 != 0) <= bVar1) goto LAB_00343a3c;
        }
      }
LAB_00343a3c:
      param_1 = plVar7;
    } while (bVar1 < (plVar7 != (long *)0x0));
  }
  return bVar1;
}


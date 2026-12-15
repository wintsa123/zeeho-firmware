// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006d8438
// address: 0x6d8438
// body: available
// range: 0x6d8438-0x6d852f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short FUN_006d8438(undefined8 *param_1)

{
  uint uVar1;
  size_t __n;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  void *__s2;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    __s2 = (void *)*param_1;
    uVar7 = 0xbe;
    uVar5 = 0;
    do {
      uVar1 = uVar5 + (uVar7 - uVar5 >> 1);
      uVar2 = *(ushort *)(&DAT_01265978 + (ulong)uVar1 * 2);
      uVar4 = (ulong)(byte)(&DAT_01265af8)[uVar2];
      __n = uVar4;
      if (uVar6 < uVar4) {
        __n = uVar6;
      }
      if (__n == 0) {
        if (uVar4 < uVar6) goto LAB_006d8528;
LAB_006d84f0:
        if (uVar4 <= uVar6) {
LAB_006d84f8:
          return (short)uVar1 + 1;
        }
LAB_006d84d4:
        uVar7 = uVar1;
      }
      else {
        iVar3 = memcmp(&UNK_01265af9 + uVar2,__s2,__n);
        if (iVar3 == 0) {
          if (uVar6 <= uVar4) goto LAB_006d84b8;
        }
        else if (-1 < iVar3) {
LAB_006d84b8:
          iVar3 = memcmp(&UNK_01265af9 + uVar2,__s2,__n);
          if (iVar3 == 0) goto LAB_006d84f0;
          if (iVar3 < 0) goto LAB_006d84f8;
          goto LAB_006d84d4;
        }
LAB_006d8528:
        uVar5 = uVar1 + 1;
      }
    } while (uVar5 < uVar7);
  }
  return 0;
}


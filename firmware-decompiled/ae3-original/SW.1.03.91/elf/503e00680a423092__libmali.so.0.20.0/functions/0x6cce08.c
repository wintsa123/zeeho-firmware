// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006cce08
// address: 0x6cce08
// body: available
// range: 0x6cce08-0x6ccf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006cce08(void *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = _DAT_013e2160;
  uVar5 = _DAT_013e2160 & 0xffffffff;
  if (uVar5 < param_2) {
    uVar1 = uVar5;
    if (param_2 < uVar5) {
      uVar1 = param_2;
    }
    if ((_DAT_013e2160 == uVar1) &&
       ((_DAT_013e2160 == 0 || (iVar3 = memcmp(param_1,DAT_013e2158,_DAT_013e2160), iVar3 == 0)))) {
      uVar4 = uVar4 & 0xffffffff;
      if (DAT_013e3eb8 == '\0') {
        bVar2 = *(byte *)((long)param_1 + uVar5);
        while (bVar2 - 0x30 < 10) {
          uVar4 = (ulong)((int)uVar4 + 1);
          if (param_2 <= uVar4) {
            return 1;
          }
          bVar2 = *(byte *)((long)param_1 + uVar4);
        }
      }
      else if (*(byte *)((long)param_1 + uVar5) - 0x30 < 10) {
        do {
          uVar4 = (ulong)((int)uVar4 + 1);
          if (param_2 <= uVar4) {
            return 1;
          }
        } while (*(byte *)((long)param_1 + uVar4) - 0x30 < 10);
        return 1;
      }
    }
  }
  return 0;
}


// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00b37914
// address: 0xb37914
// body: available
// range: 0xb37914-0xb37a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b37914(long *param_1,long param_2,int param_3,long param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (param_2 == param_4) {
    return true;
  }
  if ((param_3 != 0) && (param_5 != 0)) {
    lVar3 = FUN_00b375fc(param_1,param_4,param_5,param_2,param_3,auStack_8,auStack_4);
    return lVar3 != 0;
  }
  lVar3 = param_2;
  if (param_5 == 0) {
    if (param_3 == 0) {
      if (param_2 == 0 || param_4 == 0) {
        return false;
      }
      puVar6 = *(uint **)(param_4 + 8);
      puVar4 = *(uint **)(param_2 + 8);
      uVar1 = (uint)(param_1[0x1f] - param_1[0x1e] >> 3);
      if (uVar1 == 0) {
        return false;
      }
      uVar2 = *puVar4 & *puVar6;
      if (uVar2 == 0) {
        uVar5 = 0;
        do {
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 0x20;
          if (uVar1 <= uVar5) {
            return false;
          }
          uVar2 = *puVar4 & *puVar6;
        } while (uVar2 == 0);
      }
      else {
        uVar5 = 0;
      }
      uVar1 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
      uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
      uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      return *(long *)(param_1[0x1e] +
                      (ulong)((int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) + uVar5) * 8) != 0;
    }
    lVar3 = param_4;
    param_4 = param_2;
    param_5 = param_3;
  }
  lVar3 = (**(code **)(*param_1 + 0x68))(param_1,param_4,lVar3,param_5);
  return lVar3 != 0;
}


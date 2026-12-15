// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00395240
// address: 0x395240
// body: available
// range: 0x395240-0x3953cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00395240(ulong *param_1,uint param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *param_1;
  if (((uint)(uVar2 >> 0x17) & 0xf) == 0xc) {
    uVar4 = param_2 & 1;
    if ((uVar2 >> 0x23 & 1) != 0) {
      uVar4 = param_2 % 3;
    }
    if (uVar4 == 0) {
      return 4;
    }
    return 0;
  }
  uVar4 = (uint)uVar2 & 0x3fffff;
  uVar2 = (ulong)(uVar4 >> 0xc) & 0xff;
  uVar5 = (uint)uVar2;
  if (((uVar4 >> 0x14 & 1) == 0) || (uVar5 < 0x14)) {
LAB_0039525c:
    if (uVar5 < 0xf3) {
      puVar3 = (ushort *)(&DAT_011a1928 + uVar2 * 0x24);
    }
    else {
      puVar3 = &DAT_011a3c30;
    }
  }
  else if (uVar5 < 0x18) {
    puVar3 = (ushort *)(&DAT_011a4320 + (ulong)(uVar5 - 0x14) * 0x24);
  }
  else {
    if (1 < uVar5 - 0x3e) goto LAB_0039525c;
    puVar3 = (ushort *)(&DAT_011a4840 + (ulong)(uVar5 - 0x3e) * 0x24);
  }
  uVar4 = (uint)puVar3[(ulong)param_2 * 2 + 0xb];
  if (param_3 == 0) {
    if ((puVar3[(ulong)param_2 * 2 + 0xb] & 7) != 0) {
      return 0;
    }
    iVar1 = 7;
    if ((byte)puVar3[1] < 2) {
      iVar1 = 9;
    }
    return iVar1 + -3;
  }
  if (param_3 == 1) {
    if (uVar4 == 0) goto LAB_003952fc;
    if ((uVar4 - 1 & uVar4) == 0) goto LAB_00395338;
    uVar5 = (uint)*(byte *)((long)puVar3 + 5) + (uint)(byte)puVar3[2];
    if (uVar5 < 8) {
      return 0;
    }
    if ((*puVar3 >> 7 & 1) == 0) {
      return 0;
    }
  }
  else {
    if (param_3 != 2) {
      return 0;
    }
LAB_003952fc:
    uVar5 = (uint)*(byte *)((long)puVar3 + 5) + (uint)(byte)puVar3[2];
    if ((uVar5 < 8) || ((*puVar3 >> 7 & 1) == 0)) {
      if (uVar4 == 0) {
        return 0;
      }
      if ((uVar4 - 1 & uVar4) != 0) {
        return 0;
      }
LAB_00395338:
      iVar1 = (int)LZCOUNT(uVar4);
      goto LAB_00395344;
    }
  }
  iVar1 = (int)LZCOUNT(uVar5);
LAB_00395344:
  if (-iVar1 + 0x1fU < 4) {
    return 0;
  }
  return -iVar1 + 0x1c;
}


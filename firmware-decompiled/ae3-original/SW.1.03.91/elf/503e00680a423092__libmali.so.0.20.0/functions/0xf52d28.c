// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00f52d28
// address: 0xf52d28
// body: available
// range: 0xf52d28-0xf52ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f52d28(undefined4 *param_1,long param_2)

{
  char *pcVar1;
  byte *pbVar2;
  long lVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  
  pbVar2 = *(byte **)(param_2 + 0x70);
  if (pbVar2[-1] == 0x2e) {
    bVar5 = *pbVar2;
    if ((byte)(bVar5 - 0x30) < 10) {
      do {
        pbVar2 = pbVar2 + 1;
        *(byte **)(param_2 + 0x70) = pbVar2;
        bVar5 = *pbVar2;
      } while ((byte)(bVar5 - 0x30) < 10);
      if (((bVar5 & 0xdf) == 0x45) ||
         ((((bVar6 = *(byte *)(param_2 + 0x59), 0x19 < (byte)((bVar5 & 0xdf) + 0xbf) &&
            (bVar5 != 0x24)) && (bVar5 != 0x2e)) &&
          (((bVar6 & bVar5 == 0x40) == 0 && ((bVar5 - 0x3f & 0xdf) != 0)))))) {
        FUN_00f5295c(param_1);
        return param_1;
      }
    }
    else {
      bVar6 = *(byte *)(param_2 + 0x59);
    }
  }
  else {
    bVar6 = *(byte *)(param_2 + 0x59);
    bVar5 = *pbVar2;
  }
  while ((((byte)((bVar5 & 0xdf) + 0xbf) < 0x1a || ((byte)(bVar5 - 0x30) < 10)) ||
         ((bVar5 == 0x2e ||
          (((bVar5 == 0x24 || ((bVar6 & bVar5 == 0x40) != 0)) || ((bVar5 - 0x3f & 0xdf) == 0)))))))
  {
    pbVar2 = pbVar2 + 1;
    *(byte **)(param_2 + 0x70) = pbVar2;
    bVar5 = *pbVar2;
  }
  pcVar1 = *(char **)(param_2 + 0x50);
  if ((pbVar2 == (byte *)(pcVar1 + 1)) && (*pcVar1 == '.')) {
    uVar4 = 0x18;
    lVar3 = 1;
  }
  else {
    uVar4 = 2;
    lVar3 = (long)pbVar2 - (long)pcVar1;
  }
  *(char **)(param_1 + 2) = pcVar1;
  *param_1 = uVar4;
  *(long *)(param_1 + 4) = lVar3;
  param_1[8] = 0x40;
  *(undefined8 *)(param_1 + 6) = 0;
  return param_1;
}


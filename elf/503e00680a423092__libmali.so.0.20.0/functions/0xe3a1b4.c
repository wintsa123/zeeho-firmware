// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00e3a1b4
// address: 0xe3a1b4
// body: available
// range: 0xe3a1b4-0xe3a34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e3a1b4(long param_1,undefined4 param_2,long param_3,long param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  
  switch(param_2) {
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    return 4;
  case 0x21:
  case 0x25:
                    /* WARNING: Could not recover jumptable at 0x00e3a268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)((long)(char)(&DAT_012b03d4)[*(byte *)(param_3 + 8) - 1] * 4 + 0xe3a26c))();
    return uVar5;
  case 0x2e:
    uVar3 = FUN_00f04d88(param_3);
    lVar6 = *(long *)(param_1 + 8);
    pbVar7 = *(byte **)(lVar6 + 0x18);
    pbVar1 = pbVar7 + *(uint *)(lVar6 + 0x20);
    if (pbVar7 != pbVar1) {
      bVar2 = *pbVar7;
      while( true ) {
        if (uVar3 == bVar2) {
          uVar4 = FUN_00e9f49c(lVar6,param_4);
          return (ulong)(uVar3 < uVar4);
        }
        pbVar7 = pbVar7 + 1;
        if (pbVar7 == pbVar1) break;
        bVar2 = *pbVar7;
      }
    }
    break;
  case 0x2f:
    uVar3 = FUN_00f04d88(param_4);
    lVar6 = *(long *)(param_1 + 8);
    pbVar7 = *(byte **)(lVar6 + 0x18);
    pbVar1 = pbVar7 + *(uint *)(lVar6 + 0x20);
    if (pbVar7 != pbVar1) {
      bVar2 = *pbVar7;
      while( true ) {
        if (uVar3 == bVar2) {
          uVar4 = FUN_00e9f49c(lVar6,param_3);
          return (ulong)(uVar4 < uVar3);
        }
        pbVar7 = pbVar7 + 1;
        if (pbVar7 == pbVar1) break;
        bVar2 = *pbVar7;
      }
    }
    break;
  case 0x30:
    if (param_3 != param_4) {
      if (*(char *)(param_3 + 8) != '\x0f') {
        return 1;
      }
      if (*(char *)(param_4 + 8) != '\x0f') {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}


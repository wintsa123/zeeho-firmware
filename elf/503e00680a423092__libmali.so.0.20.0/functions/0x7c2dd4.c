// 功能：功能未能确认；函数体调用了 FUN_00a7a6c8。
// rea decompile_all
// name: FUN_007c2dd4
// address: 0x7c2dd4
// body: available
// range: 0x7c2dd4-0x7c2ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_007c2dd4(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  sVar3 = *(short *)(param_4 + 0x18);
  if ((sVar3 == 0xe) || (sVar3 == 0x25)) {
    FUN_00a7a6c8(param_1,*(undefined8 *)(param_3 + 0x20),*(undefined4 *)(param_4 + 0x4c),param_5);
    return param_1;
  }
  if (sVar3 == 0x35) {
    lVar4 = (*(long **)(param_4 + 0x20))[5];
    sVar3 = *(short *)(lVar4 + 0x18);
    if ((sVar3 == 10) || (sVar3 == 0x21)) {
      lVar5 = **(long **)(param_4 + 0x20);
      sVar3 = *(short *)(lVar5 + 0x18);
      if ((sVar3 == 0xe) || (sVar3 == 0x25)) {
        lVar4 = *(long *)(lVar4 + 0x50);
        if (*(uint *)(lVar4 + 0x20) < 0x41) {
          uVar6 = (ulong)(0x40 - *(uint *)(lVar4 + 0x20));
          lVar4 = (*(long *)(lVar4 + 0x18) << (uVar6 & 0x3f)) >> (uVar6 & 0x3f);
        }
        else {
          lVar4 = **(long **)(lVar4 + 0x18);
        }
        FUN_00a7a6c8(param_1,*(undefined8 *)(param_3 + 0x20),*(undefined4 *)(lVar5 + 0x4c),
                     param_5 + lVar4);
        return param_1;
      }
    }
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  param_1[2] = param_2[2];
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}


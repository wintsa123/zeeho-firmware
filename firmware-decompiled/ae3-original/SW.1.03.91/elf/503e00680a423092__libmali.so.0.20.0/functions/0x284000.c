// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00284000
// address: 0x284000
// body: available
// range: 0x284000-0x284153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00284000(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_48 [72];
  
  fVar2 = (float)FUN_002b5c40(param_2);
  fVar3 = (float)FUN_002b5c40(param_3);
  fVar4 = (float)FUN_002b5c40(param_4);
  fVar5 = (float)FUN_002b5c40(param_5);
  fVar6 = (float)FUN_002b5c40(param_6);
  fVar7 = (float)FUN_002b5c40(param_7);
  lVar1 = *(long *)(param_1 + 0xdc48);
  if ((((0.0 < fVar6) && (0.0 < fVar7)) && (fVar2 - fVar3 != 0.0)) &&
     ((fVar4 - fVar5 != 0.0 && (fVar6 - fVar7 != 0.0)))) {
    FUN_0053a1c0(fVar2,fVar3,fVar4,fVar5,fVar6,fVar7,auStack_48);
    FUN_0053a300(lVar1,lVar1,auStack_48);
    *(undefined1 *)(lVar1 + 0x40) = 0;
    *(undefined1 *)(lVar1 + 0x41) = 0;
    *(uint *)(param_1 + 0xdc44) = *(uint *)(param_1 + 0xdc5c) | *(uint *)(param_1 + 0xdc44);
    return;
  }
  FUN_002b8d80(param_1,2,0x6d);
  return;
}


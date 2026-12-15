// 功能：功能未能确认；可见将 param_9 写入 puVar7 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00514660
// address: 0x514660
// body: available
// range: 0x514660-0x51476b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00514660(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 *param_5,byte param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar7 = (undefined8 *)FUN_003d5880(param_1,0x140);
  if (puVar7 != (undefined8 *)0x0) {
    *(byte *)((long)puVar7 + 0x139) = *(byte *)((long)puVar7 + 0x139) & 0xf0 | 1;
    *(byte *)(puVar7 + 0x27) = *(byte *)(puVar7 + 0x27) & 0xe0;
    *(undefined4 *)(puVar7 + 0x10) = param_9;
    puVar7[0x16] = 0xffffffffffffffff;
    puVar7[2] = param_2;
    *(undefined4 *)(puVar7 + 3) = param_3;
    *(undefined4 *)((long)puVar7 + 0xc) = 0;
    FUN_003f6ea0(puVar7 + 5);
    *puVar7 = 0;
    *(byte *)((long)puVar7 + 0x139) = *(byte *)((long)puVar7 + 0x139) & 0xdf;
    puVar7[0xe] = 0;
    *(byte *)(puVar7 + 0x27) = *(byte *)(puVar7 + 0x27) & 0xc0 | param_6 & 0x1f;
    uVar8 = param_5[8];
    puVar7[0xf] = 0;
    *(undefined4 *)(puVar7 + 0x15) = 0;
    *(undefined4 *)(puVar7 + 1) = 1;
    puVar7[4] = param_4;
    *(undefined4 *)((long)puVar7 + 0xc) = param_7;
    puVar7[0xd] = uVar8;
    uVar3 = param_5[1];
    uVar8 = param_5[2];
    uVar4 = param_5[3];
    uVar1 = param_5[4];
    uVar5 = param_5[5];
    uVar2 = param_5[6];
    uVar6 = param_5[7];
    puVar7[5] = *param_5;
    puVar7[6] = uVar3;
    puVar7[7] = uVar8;
    puVar7[8] = uVar4;
    puVar7[9] = uVar1;
    puVar7[10] = uVar5;
    puVar7[0xb] = uVar2;
    puVar7[0xc] = uVar6;
    *(undefined4 *)((long)puVar7 + 0x134) = param_8;
  }
  return puVar7;
}


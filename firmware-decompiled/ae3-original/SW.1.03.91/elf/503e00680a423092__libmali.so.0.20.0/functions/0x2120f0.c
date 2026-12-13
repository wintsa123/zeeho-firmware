// 功能：功能未能确认；函数体调用了 FUN_007df47c、FUN_007e15d4。
// rea decompile_all
// name: FUN_002120f0
// address: 0x2120f0
// body: available
// range: 0x2120f0-0x21225f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002120f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar5 = FUN_007df47c(*(undefined8 *)*param_1,0xab,param_1[2],*(undefined8 *)param_1[3],
                        ((undefined8 *)param_1[3])[1],param_2,param_3,0);
  FUN_007df47c(*(undefined8 *)*param_1,0xab,param_1[2],*(undefined8 *)param_1[3],
               ((undefined8 *)param_1[3])[1],param_4,param_5,0);
  uVar1 = *(undefined4 *)param_1[1];
  auVar6 = FUN_007df47c(*(undefined8 *)*param_1,0xab,param_1[2],*(undefined8 *)param_1[3],
                        ((undefined8 *)param_1[3])[1],param_6,param_7,0);
  puVar4 = (undefined8 *)param_1[3];
  uVar2 = param_1[2];
  uVar3 = *(undefined8 *)*param_1;
  FUN_007df47c(uVar3,0xab,uVar2,*puVar4,puVar4[1],param_9,param_10,0);
  FUN_007e15d4(uVar3,uVar1,uVar2,*puVar4,puVar4[1],auVar6._0_8_,auVar6._8_8_);
  FUN_007e15d4(uVar3,uVar1,uVar2,*puVar4,puVar4[1],auVar5._0_8_,auVar5._8_8_);
  return;
}


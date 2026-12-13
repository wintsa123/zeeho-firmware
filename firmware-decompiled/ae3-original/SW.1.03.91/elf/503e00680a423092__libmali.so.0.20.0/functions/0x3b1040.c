// 功能：功能未能确认；函数体调用了 FUN_0053e5e0、FUN_0053f820。
// rea decompile_all
// name: FUN_003b1040
// address: 0x3b1040
// body: available
// range: 0x3b1040-0x3b115f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b1040(uint *param_1,char param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined1 auStack_10 [16];
  
  uVar1 = *param_1;
  uVar3 = (ushort)param_1[1];
  sVar4 = *(short *)((long)param_1 + 6);
  sVar5 = (short)param_1[2];
  uVar2 = uVar1 & 0xf00f;
  if (uVar2 == 0x9004) {
    sVar5 = 0;
    sVar4 = 0;
    uVar3 = 0;
  }
  else if (((uVar2 != 0xa005) && (uVar3 < 0x10 && (sVar4 == 0 && sVar5 == 0))) && (uVar2 == 0x7003))
  {
    return 1;
  }
  if (param_2 == '\0') {
    return 0;
  }
  FUN_0053e5e0(auStack_10,0x10,&DAT_01144d58,"/dev/mali",param_3);
  FUN_0053f820("ERROR: The DDK (built for 0x%x r%dp%d status range [%d..%d]) is not compatible with this Mali GPU device, %s detected as 0x%x r%dp%d status %d."
               ,0x70030000,0,0,0,0xf,auStack_10,uVar1,sVar5,sVar4,uVar3);
  return 0;
}


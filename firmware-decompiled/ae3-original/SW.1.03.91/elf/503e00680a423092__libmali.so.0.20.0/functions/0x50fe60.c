// 功能：功能未能确认；函数体调用了 FUN_004bd540、FUN_004bc100。
// rea decompile_all
// name: FUN_0050fe60
// address: 0x50fe60
// body: available
// range: 0x50fe60-0x51007b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0050fe60(uint param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  uVar1 = FUN_004bd540();
  uVar2 = FUN_004bc100(param_1,uVar1 & 0xffff,3);
  uVar3 = FUN_004bc240(param_2,uVar1 & 0xffff,3);
  uVar4 = FUN_004b69e0(uVar1 >> 0x10);
  uVar5 = FUN_004b9780(uVar2 & 0x7fffffff,uVar4,uVar3 & 0x7fffffff,3,0x440000,0x480000);
  uVar6 = FUN_004bcb00();
  uVar4 = FUN_004b9780(uVar4,uVar3 & 0x7fffffff ^ 0x80000000,uVar2 & 0x7fffffff,3,0x440000,0x480000)
  ;
  uVar1 = FUN_004bd080(uVar5);
  uVar10 = FUN_004bce00(uVar6,uVar1 ^ 0x80000000,0x3f800000,0,3,0x480000,0x440000);
  uVar6 = FUN_004b9780(uVar10,uVar1,uVar1,3,0x440000,0x480000);
  uVar5 = FUN_004bcd00(uVar5);
  uVar5 = FUN_004bc640(uVar4,uVar6,uVar5,3,0x440000);
  uVar6 = FUN_004bd620(param_1,param_2);
  uVar10 = FUN_004b7c40(uVar5,uVar5,0x8800000000000);
  uVar7 = FUN_004b6dc0(uVar10,3);
  iVar8 = FUN_004b6780(param_2,0x80000000);
  uVar4 = 0xc0490fdb;
  if (iVar8 == 0) {
    uVar4 = 0;
  }
  uVar9 = FUN_004b9780(uVar7,0x3e4b2a00,0xbeaaaaab,3,0x440000,0x480000);
  uVar4 = FUN_004b8c80(uVar6,uVar4,3,0x480000);
  uVar10 = FUN_004b9780(uVar7,uVar9,0x3f800000,3,0x440000,0x480000);
  if (param_3 == '\0') {
    uVar1 = FUN_004bc400(uVar10,uVar5,uVar4,0,3,0x480000,0x440000);
  }
  else {
    uVar1 = FUN_004bc400(uVar10,uVar5,uVar4,1,3,0x480000,0x440000);
  }
  return uVar1 & 0x7fffffff | param_1 & 0x80000000;
}


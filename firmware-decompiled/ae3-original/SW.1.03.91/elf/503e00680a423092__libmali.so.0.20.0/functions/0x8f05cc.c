// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_00b44aa4。
// rea decompile_all
// name: FUN_008f05cc
// address: 0x8f05cc
// body: available
// range: 0x8f05cc-0x8f06f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f05cc(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong unaff_x25;
  undefined1 auVar5 [16];
  char local_10 [8];
  undefined8 local_8;
  
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + lVar1);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8);
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
  if (local_10[0] == '\0') {
    uVar2 = FUN_00b44b5c(local_10);
    uVar3 = (uint)(uVar2 >> 1) & 0x7fffffff;
    if (uVar3 == 0x10) goto LAB_008f0678;
LAB_008f0630:
    if (uVar3 < 0x10) {
      if (uVar3 == 1) {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
        if (uVar3 != 8) {
LAB_008f064c:
          auVar5 = FUN_00b44aa4(uVar4);
          uVar4 = auVar5._8_8_;
          unaff_x25 = auVar5._0_8_;
          uVar2 = unaff_x25 & 0xff;
          goto LAB_008f0680;
        }
      }
    }
    else if (uVar3 == 0x40) {
      uVar2 = 6;
    }
    else if (uVar3 == 0x80) {
      uVar2 = 7;
    }
    else {
      if (uVar3 != 0x20) goto LAB_008f064c;
      uVar2 = 5;
    }
  }
  else {
    uVar2 = FUN_005c814c(local_10);
    uVar3 = (uint)(uVar2 >> 1) & 0x7fffffff;
    if (uVar3 != 0x10) goto LAB_008f0630;
LAB_008f0678:
    uVar2 = 4;
  }
  uVar4 = 0;
LAB_008f0680:
  uVar2 = unaff_x25 & 0xffffffffffffff00 | uVar2;
  FUN_008f030c(param_1,param_2,param_3,uVar2,uVar4,uVar2,uVar4,param_4,param_5);
  return;
}


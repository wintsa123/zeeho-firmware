// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00e124e4
// address: 0xe124e4
// body: available
// range: 0xe124e4-0xe12607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e124e4(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar4 = FUN_00df9f3c();
  lVar5 = FUN_00de36d4(uVar4,param_3,param_1);
  if (*(long *)(param_1 + 0x30) != lVar5) {
    uVar4 = FUN_00de26a4();
    uVar4 = FUN_00de9ca8(param_1,uVar4,1);
    lVar5 = FUN_00e05600(param_1,lVar5,uVar4,0);
    if (*(short *)(lVar5 + 0x18) != 0) {
      uVar2 = FUN_00def394(param_1,lVar5);
      if (uVar2 < 0x1f) {
        return (ulong)(uint)(1 << (ulong)(uVar2 & 0x1f));
      }
      return 0x80000000;
    }
    lVar5 = *(long *)(lVar5 + 0x20);
    if (lVar5 != 0) {
      uVar2 = *(uint *)(lVar5 + 0x20);
      if (uVar2 < 0x41) {
        uVar6 = *(ulong *)(lVar5 + 0x18);
        iVar1 = (int)LZCOUNT(uVar6);
        if (uVar6 == 0) {
          iVar1 = 0x40;
        }
        uVar3 = iVar1 - (0x40 - uVar2);
        if ((uVar2 - uVar3 < 0x21) && (uVar2 != uVar3)) {
          return uVar6;
        }
      }
      else {
        uVar3 = FUN_00fd9f6c();
        if ((uVar2 - uVar3 < 0x21) && (uVar2 != uVar3)) {
          return **(ulong **)(lVar5 + 0x18);
        }
      }
    }
  }
  return 1;
}


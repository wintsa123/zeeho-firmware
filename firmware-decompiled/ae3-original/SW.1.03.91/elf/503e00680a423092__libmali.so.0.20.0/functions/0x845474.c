// 功能：功能未能确认；通过 *param_1 + 0x4b0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00845474
// address: 0x845474
// body: available
// range: 0x845474-0x845633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00845474(long *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (*(code **)(*param_1 + 0x4b0) != (code *)&LAB_0062b1e4) {
    param_2 = (**(code **)(*param_1 + 0x4b0))(param_1,param_2,0);
  }
  sVar1 = *(short *)(param_2 + 0x18);
  if ((ushort)(sVar1 - 0xcU) < 2 || (ushort)(sVar1 - 0x23U) < 2) {
    *param_3 = *(undefined8 *)(param_2 + 0x50);
    *param_4 = *param_4 + *(long *)(param_2 + 0x58);
    return true;
  }
  if (sVar1 != 0x35) {
    return false;
  }
  lVar6 = **(long **)(param_2 + 0x20);
  lVar5 = (*(long **)(param_2 + 0x20))[5];
  cVar2 = (**(code **)(*param_1 + 0x4b8))(param_1,lVar6,param_3,param_4);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0x4b8))(param_1,lVar5,param_3,param_4);
    if (cVar2 == '\0') {
      return false;
    }
    sVar1 = *(short *)(lVar6 + 0x18);
    bVar3 = sVar1 == 10 || sVar1 == 0x21;
    if (sVar1 != 10 && sVar1 != 0x21) {
      return false;
    }
    lVar5 = *(long *)(lVar6 + 0x50);
    if (*(uint *)(lVar5 + 0x20) < 0x41) {
      uVar4 = (ulong)(0x40 - *(uint *)(lVar5 + 0x20));
      lVar5 = (*(long *)(lVar5 + 0x18) << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
      goto LAB_008455ac;
    }
  }
  else {
    sVar1 = *(short *)(lVar5 + 0x18);
    bVar3 = sVar1 == 10 || sVar1 == 0x21;
    if (sVar1 != 10 && sVar1 != 0x21) {
      return false;
    }
    lVar5 = *(long *)(lVar5 + 0x50);
    if (*(uint *)(lVar5 + 0x20) < 0x41) {
      uVar4 = (ulong)(0x40 - *(uint *)(lVar5 + 0x20));
      lVar5 = (*(long *)(lVar5 + 0x18) << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
      goto LAB_008455ac;
    }
  }
  lVar5 = **(long **)(lVar5 + 0x18);
LAB_008455ac:
  *param_4 = *param_4 + lVar5;
  return bVar3;
}


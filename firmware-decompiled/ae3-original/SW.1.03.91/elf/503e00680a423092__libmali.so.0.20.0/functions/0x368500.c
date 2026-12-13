// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_00368500
// address: 0x368500
// body: available
// range: 0x368500-0x368617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00368500(long *param_1,long *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar4 = *param_2;
  if (param_3 == 1) {
    if (*(int *)(lVar4 + 0x5c) != -1) {
      if (param_1[2] == 0) {
        return 0xffffffff;
      }
      uVar7 = 0;
      uVar6 = 0xffffffff;
      do {
        lVar5 = *(long *)(*param_1 + uVar7 * 0x20);
        iVar3 = FUN_0053e6a0(*(undefined8 *)(lVar5 + 0x50),*(undefined8 *)(lVar4 + 0x50),0x400);
        uVar2 = (uint)uVar7;
        if (iVar3 == 0) {
          return uVar7;
        }
        uVar7 = (ulong)(uVar2 + 1);
        uVar1 = (uint)uVar6;
        if (*(int *)(lVar5 + 0x5c) == *(int *)(lVar4 + 0x5c)) {
          uVar1 = uVar2;
        }
        uVar6 = (ulong)uVar1;
      } while (uVar7 < (ulong)param_1[2]);
      return uVar6;
    }
    uVar7 = 0;
    if (param_1[2] == 0) {
      return 0xffffffff;
    }
  }
  else {
    if (param_1[2] == 0) {
      return 0xffffffff;
    }
    if (1 < param_3) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
      } while ((ulong)uVar2 < (ulong)param_1[2]);
      return 0xffffffff;
    }
    uVar7 = 0;
  }
  do {
    iVar3 = FUN_0053e6a0(*(undefined8 *)(*(long *)(*param_1 + uVar7 * 0x20) + 0x50),
                         *(undefined8 *)(lVar4 + 0x50),0x400);
    if (iVar3 == 0) {
      return uVar7;
    }
    uVar7 = (ulong)((int)uVar7 + 1);
  } while (uVar7 < (ulong)param_1[2]);
  return 0xffffffff;
}


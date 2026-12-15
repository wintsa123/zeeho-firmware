// 功能：功能未能确认；函数体调用了 FUN_00f0bbd4。
// rea decompile_all
// name: FUN_00d8afa4
// address: 0xd8afa4
// body: available
// range: 0xd8afa4-0xd8b0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d8afa4(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  if (*(char *)(param_2 + 0x17) < '\0') {
    lVar7 = FUN_00f0bbd4(param_2);
    if (*(char *)(param_2 + 0x17) < '\0') {
      auVar8 = FUN_00f0bbd4(param_2);
      lVar6 = auVar8._0_8_ + auVar8._8_8_;
    }
    else {
      lVar6 = 0;
    }
    if ((int)(lVar6 - lVar7 >> 4) != 0) {
      return 0x3f;
    }
  }
  uVar3 = *(ulong *)(param_2 + -0x18);
  if ((uVar3 != 0) && (*(char *)(uVar3 + 0x10) == '\0')) {
    uVar2 = *(uint *)(param_1 + 0x100);
    lVar7 = *(long *)(param_1 + 0xf0);
    if (uVar2 != 0) {
      uVar4 = (ulong)(((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9) & uVar2 - 1);
      lVar6 = uVar4 * 0x10;
      if (uVar3 == *(ulong *)(lVar7 + lVar6)) {
LAB_00d8b00c:
        lVar6 = lVar7 + lVar6;
        if ((lVar6 != lVar7 + (ulong)uVar2 * 0x10) && (lVar6 != -8)) {
          if ((*(ulong *)(lVar6 + 8) & 3) == 0) {
            return 4;
          }
          if (((uint)*(ulong *)(lVar6 + 8) & 3) >> 1 == 0) {
            return 0x3d;
          }
        }
      }
      else if (*(ulong *)(lVar7 + lVar6) != 0xfffffffffffffff8) {
        iVar5 = 1;
        do {
          uVar1 = (int)uVar4 + iVar5;
          iVar5 = iVar5 + 1;
          uVar4 = (ulong)(uVar1 & uVar2 - 1);
          lVar6 = uVar4 * 0x10;
          if (uVar3 == *(ulong *)(lVar7 + lVar6)) goto LAB_00d8b00c;
        } while (*(ulong *)(lVar7 + lVar6) != 0xfffffffffffffff8);
      }
    }
  }
  return 0x3f;
}


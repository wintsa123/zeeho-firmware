// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00e8f118
// address: 0xe8f118
// body: available
// range: 0xe8f118-0xe8f2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e8f118(long param_1)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  
  if (*(short *)(param_1 + 0x12) != 0x21) {
    return 0;
  }
  uVar5 = FUN_00eff740();
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    lVar10 = param_1 + uVar3 * -0x18;
  }
  else {
    lVar10 = *(long *)(param_1 + -8);
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  puVar8 = (undefined8 *)(lVar10 + 0x18);
  plVar1 = (long *)(param_1 + uVar3 * -0x18 + 0x18);
  uVar9 = 0xffffffffffffffff;
  uVar5 = uVar5 | 4;
  do {
    if ((undefined8 *)(lVar10 + uVar3 * 0x18) == puVar8) {
      return 1;
    }
    lVar7 = *plVar1;
    if (*(char *)(lVar7 + 0x10) == '\t') {
      if (((uint)uVar5 >> 2 & 1) != 0) goto LAB_00e8f278;
LAB_00e8f1a8:
      uVar6 = FUN_00f056cc(uVar5 & 0xfffffffffffffff8,*puVar8);
    }
    else {
      if (*(char *)(lVar7 + 0x10) != '\r') {
        return 0;
      }
      if (((uint)uVar5 >> 2 & 1) == 0) goto LAB_00e8f1a8;
      if (uVar9 != 0xffffffffffffffff) {
        uVar2 = *(uint *)(lVar7 + 0x20);
        if (uVar2 < 0x41) {
          uVar6 = *(ulong *)(lVar7 + 0x18);
          iVar4 = (int)LZCOUNT(uVar6);
          if (uVar6 == 0) {
            iVar4 = 0x40;
          }
          if (0x40 < 0x40U - iVar4) {
            return 0;
          }
        }
        else {
          iVar4 = FUN_00fd9f6c();
          if (0x40 < uVar2 - iVar4) {
            return 0;
          }
          uVar6 = **(ulong **)(lVar7 + 0x18);
        }
        if (uVar9 <= uVar6) {
          return 0;
        }
      }
LAB_00e8f278:
      uVar6 = uVar5 & 0xfffffffffffffff8;
      if (uVar6 == 0) goto LAB_00e8f1a8;
    }
    if ((*(char *)(uVar6 + 8) - 0xeU & 0xfd) == 0) {
      puVar8 = puVar8 + 3;
      uVar9 = *(ulong *)(uVar6 + 0x20);
      plVar1 = plVar1 + 3;
      uVar5 = *(ulong *)(uVar6 + 0x18) | 4;
    }
    else {
      puVar8 = puVar8 + 3;
      if (*(char *)(uVar6 + 8) != '\r') {
        uVar6 = 0;
      }
      plVar1 = plVar1 + 3;
      uVar5 = uVar6;
    }
  } while( true );
}


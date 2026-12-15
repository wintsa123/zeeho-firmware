// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0044d7e0
// address: 0x44d7e0
// body: available
// range: 0x44d7e0-0x44d8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044d7e0(char *param_1)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  size_t sVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  if (*param_1 == '\0') {
    uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x44d800);
    (*pcVar2)();
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  if (uVar5 == *(uint *)(param_1 + 0x10)) {
    uVar3 = 0;
  }
  else {
    lVar8 = *(long *)(param_1 + 8);
    uVar9 = uVar5 + 1;
    *(uint *)(param_1 + 0x14) = uVar9;
    uVar3 = (ulong)*(byte *)(lVar8 + (ulong)uVar5) & 0x7f;
    if ((char)*(byte *)(lVar8 + (ulong)uVar5) < '\0') {
      uVar7 = 0;
      uVar5 = uVar9;
      do {
        uVar9 = uVar5 + 1;
        *(uint *)(param_1 + 0x14) = uVar9;
        uVar7 = (ulong)((int)uVar7 + 7);
        uVar6 = (ulong)uVar5;
        uVar3 = uVar3 | ((ulong)*(byte *)(lVar8 + uVar6) & 0x7f) << (uVar7 & 0x3f);
        uVar5 = uVar9;
      } while ((char)*(byte *)(lVar8 + uVar6) < '\0');
    }
    switch((int)uVar3) {
    case 3:
    case 6:
      *(uint *)(param_1 + 0x14) = uVar9 + 1;
      uVar7 = (ulong)*(byte *)(lVar8 + (ulong)uVar9) & 0x7f;
      if ((char)*(byte *)(lVar8 + (ulong)uVar9) < '\0') {
        uVar6 = 0;
        uVar5 = uVar9 + 1;
        do {
          *(uint *)(param_1 + 0x14) = uVar5 + 1;
          uVar6 = (ulong)((int)uVar6 + 7);
          uVar1 = (ulong)uVar5;
          uVar7 = uVar7 | ((ulong)*(byte *)(lVar8 + uVar1) & 0x7f) << (uVar6 & 0x3f);
          uVar5 = uVar5 + 1;
        } while ((char)*(byte *)(lVar8 + uVar1) < '\0');
      }
      *(ulong *)(param_1 + 0x20) = uVar7;
      uVar3 = uVar3 & 0xffffffff;
      break;
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
      *(char **)(param_1 + 0x30) = (char *)(lVar8 + (ulong)uVar9);
      sVar4 = strlen((char *)(lVar8 + (ulong)uVar9));
      *(int *)(param_1 + 0x38) = (int)sVar4;
      *(uint *)(param_1 + 0x14) = uVar9 + 1 + (int)sVar4;
      uVar3 = uVar3 & 0xffffffff;
    }
  }
  return uVar3;
}


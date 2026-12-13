// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f6bd14
// address: 0xf6bd14
// body: available
// range: 0xf6bd14-0xf6be53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f6bd14(undefined8 *param_1,undefined8 *param_2)

{
  size_t __n;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  
  pvVar3 = (void *)*param_1;
  pvVar4 = (void *)*param_2;
  sVar5 = *(size_t *)((long)pvVar3 + -0x18);
  uVar6 = *(ulong *)((long)pvVar4 + -0x18);
  if (sVar5 == uVar6) {
    uVar1 = memcmp(pvVar3,pvVar4,sVar5);
    if (uVar1 != 0) goto LAB_00f6bda8;
    uVar6 = param_1[2];
    uVar7 = param_2[2];
    pvVar3 = (void *)param_1[1];
    pvVar4 = (void *)param_2[1];
    sVar5 = uVar6;
    if (uVar6 == uVar7) {
      if ((uVar6 == 0) || (iVar2 = memcmp(pvVar3,pvVar4,uVar6), iVar2 == 0)) {
        return (uint)(*(uint *)(param_1 + 3) < *(uint *)(param_2 + 3));
      }
    }
    else {
      if (uVar7 < uVar6) {
        sVar5 = uVar7;
      }
      if (sVar5 == 0) goto LAB_00f6bdec;
    }
    uVar1 = memcmp(pvVar3,pvVar4,sVar5);
    if (uVar1 == 0) {
      if (uVar6 == uVar7) {
        return 0;
      }
LAB_00f6bdec:
      return (uint)(uVar6 < uVar7);
    }
  }
  else {
    __n = uVar6;
    if (sVar5 < uVar6) {
      __n = sVar5;
    }
    uVar1 = memcmp(pvVar3,pvVar4,__n);
    if (uVar1 == 0) {
      uVar6 = sVar5 - uVar6;
      if (0x7fffffff < (long)uVar6) {
        return 0;
      }
      uVar1 = (uint)(uVar6 >> 0x1f) & 1;
      if ((long)uVar6 < -0x80000000) {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
LAB_00f6bda8:
  return uVar1 >> 0x1f;
}


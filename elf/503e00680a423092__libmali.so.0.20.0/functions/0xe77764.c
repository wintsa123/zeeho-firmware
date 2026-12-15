// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e77764
// address: 0xe77764
// body: available
// range: 0xe77764-0xe7790b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e77764(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  ulong uVar5;
  ulong uVar6;
  void *__s1;
  void *__s2;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (*(char *)(param_2 + 0x10) == '\0') {
      return (uint)(*(int *)(param_1 + 0x14) < *(int *)(param_2 + 0x14));
    }
    if ((byte)(*(char *)(param_2 + 0x10) - 1U) < 2) {
      return 1;
    }
  }
  else if (*(char *)(param_1 + 0x10) == '\x01') {
    cVar1 = *(char *)(param_2 + 0x10);
    if (cVar1 == '\0') {
      return 0;
    }
    if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14)) {
        return (uint)(*(ulong *)(param_1 + 0x18) < *(ulong *)(param_2 + 0x18));
      }
      return (uint)(*(int *)(param_1 + 0x14) < *(int *)(param_2 + 0x14));
    }
    if (cVar1 == '\x02') {
      return 1;
    }
  }
  else if (*(byte *)(param_2 + 0x10) < 2) {
    return 0;
  }
  __s1 = *(void **)(param_1 + 0x18);
  __s2 = *(void **)(param_2 + 0x18);
  uVar5 = *(ulong *)((long)__s1 + -0x18);
  uVar6 = *(ulong *)((long)__s2 + -0x18);
  if (uVar5 == uVar6) {
    if ((uVar5 == 0) || (iVar2 = memcmp(__s1,__s2,uVar5), sVar4 = uVar5, iVar2 == 0)) {
      uVar6 = *(ulong *)((long)*(void **)(param_1 + 0x20) + -0x18);
      uVar5 = *(ulong *)((long)*(void **)(param_2 + 0x20) + -0x18);
      sVar4 = uVar5;
      if (uVar6 < uVar5) {
        sVar4 = uVar6;
      }
      if ((sVar4 == 0) ||
         (uVar3 = memcmp(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),sVar4), uVar3 == 0))
      {
        uVar3 = (uint)(uVar6 < uVar5);
        if (uVar6 == uVar5) {
          uVar3 = 0;
        }
        return uVar3;
      }
      goto LAB_00e778ac;
    }
  }
  else {
    sVar4 = uVar6;
    if (uVar5 < uVar6) {
      sVar4 = uVar5;
    }
    if (sVar4 == 0) goto LAB_00e777c0;
  }
  uVar3 = memcmp(__s1,__s2,sVar4);
  if (uVar3 != 0) {
LAB_00e778ac:
    return uVar3 >> 0x1f;
  }
  if (uVar5 == uVar6) {
    return 0;
  }
LAB_00e777c0:
  return (uint)(uVar5 < uVar6);
}


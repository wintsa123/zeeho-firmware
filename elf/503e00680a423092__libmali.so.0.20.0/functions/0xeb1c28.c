// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00eb1c28
// address: 0xeb1c28
// body: available
// range: 0xeb1c28-0xeb1d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00eb1c28(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  size_t sVar5;
  size_t sVar6;
  char *pcVar7;
  undefined *__s2;
  code *pcVar8;
  
  FUN_00ec4f80(*(undefined8 *)(param_1 + 0x10));
  plVar4 = (long *)FUN_00edb344();
  pcVar7 = *(char **)(param_1 + 0x28);
  pcVar8 = *(code **)(*plVar4 + 0x18);
  if (pcVar7 == (char *)0x0) {
    sVar5 = 0;
  }
  else {
    sVar5 = strlen(pcVar7);
  }
  cVar2 = (*pcVar8)(plVar4,pcVar7,sVar5);
  if (cVar2 != '\0') {
    return (bool)cVar2;
  }
  pcVar7 = *(char **)(param_1 + 0x28);
  if (pcVar7 == (char *)0x0) {
    sVar5 = 0;
    if (PTR_s__01295110_0x28_013bc840 == (undefined *)0x0) {
      return true;
    }
  }
  else {
    sVar5 = strlen(pcVar7);
    if (PTR_s__01295110_0x28_013bc840 == (undefined *)0x0) {
      sVar6 = 0;
      __s2 = PTR_s__01295110_0x28_013bc840;
      goto LAB_00eb1ca0;
    }
  }
  __s2 = PTR_s__01295110_0x28_013bc840;
  sVar6 = strlen(PTR_s__01295110_0x28_013bc840);
LAB_00eb1ca0:
  bVar1 = false;
  if ((sVar5 == sVar6) && (bVar1 = true, sVar5 != 0)) {
    iVar3 = memcmp(pcVar7,__s2,sVar5);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}


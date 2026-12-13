// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0101d628
// address: 0x101d628
// body: available
// range: 0x101d628-0x101d89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0101d628(long param_1,char *param_2,byte param_3,byte param_4,undefined1 *param_5)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  
  *param_5 = 0;
  if ((param_3 < param_4) && (*(char *)(param_1 + 0x60) == '\0')) {
    return 0;
  }
  if (*(int *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 4 + -4) - 6U < 2) {
    if (param_2 == (char *)0x0) {
      sVar1 = 0;
    }
    else {
      sVar1 = strlen(param_2);
    }
    FUN_0101d390(param_1,param_2,sVar1);
    return 1;
  }
  if (*(char *)(param_1 + 0x5f) == '\0') {
    if (param_2 != (char *)0x0) goto LAB_0101d67c;
LAB_0101d7a8:
    iVar3 = *(int *)(param_1 + 0x50);
    sVar1 = 0;
    lVar4 = *(long *)(param_1 + 0x10);
LAB_0101d6b0:
    *(int *)(param_1 + 0x50) = iVar3 + 1;
    pcVar2 = *(char **)(lVar4 + 0x18);
    if (*(char **)(lVar4 + 0x10) != pcVar2) {
LAB_0101d6cc:
      *pcVar2 = ':';
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      goto LAB_0101d6e0;
    }
  }
  else {
    FUN_0101c11c(param_1);
    if (param_2 == (char *)0x0) goto LAB_0101d7a8;
LAB_0101d67c:
    sVar1 = strlen(param_2);
    lVar4 = *(long *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0x50) + (int)sVar1;
    *(int *)(param_1 + 0x50) = iVar3;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18)) < sVar1) {
      FUN_0101f278(lVar4,param_2,sVar1);
      lVar4 = *(long *)(param_1 + 0x10);
      iVar3 = *(int *)(param_1 + 0x50);
      goto LAB_0101d6b0;
    }
    if (sVar1 == 0) goto LAB_0101d6b0;
    memcpy(*(void **)(lVar4 + 0x18),param_2,sVar1);
    *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + sVar1;
    lVar4 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    pcVar2 = *(char **)(lVar4 + 0x18);
    if (*(char **)(lVar4 + 0x10) != pcVar2) goto LAB_0101d6cc;
  }
  FUN_0101f278(lVar4,":",1);
LAB_0101d6e0:
  if (0xf < sVar1) {
    lVar4 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
      FUN_0101f278(lVar4," ",1);
      return 1;
    }
    **(char **)(lVar4 + 0x18) = ' ';
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
    return 1;
  }
  pcVar2 = &UNK_0130ede8 + sVar1;
  if (pcVar2 != (char *)0x0) {
    sVar1 = strlen(pcVar2);
    lVar4 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + (int)sVar1;
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18)) < sVar1) {
      FUN_0101f278(lVar4,pcVar2,sVar1);
      return 1;
    }
    if (sVar1 != 0) {
      memcpy(*(void **)(lVar4 + 0x18),pcVar2,sVar1);
      *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + sVar1;
      return 1;
    }
  }
  return 1;
}


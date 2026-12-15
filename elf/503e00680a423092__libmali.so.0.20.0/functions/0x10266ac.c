// 功能：功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_010266ac
// address: 0x10266ac
// body: available
// range: 0x10266ac-0x10267fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_010266ac(uint param_1,long param_2,undefined8 param_3,long param_4)

{
  uint *puVar1;
  int iVar2;
  size_t sVar3;
  char *__format;
  uint *puVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  char acStack_38 [56];
  
  uVar6 = param_1 & 0xfffffeff;
  if (param_1 == 0xff) {
    if (DAT_013bd188 != 0) {
      pcVar7 = *(char **)(param_2 + 0x10);
      puVar4 = &DAT_013bd1a0;
      uVar6 = DAT_013bd188;
      do {
        iVar2 = strcmp(*(char **)(puVar4 + -4),pcVar7);
        if (iVar2 == 0) {
          __format = "%d";
          goto LAB_010267c4;
        }
        uVar6 = *puVar4;
        puVar4 = puVar4 + 6;
      } while (uVar6 != 0);
    }
    lVar5 = 2;
    pcVar7 = "0";
  }
  else {
    if (DAT_013bd188 == 0) {
      puVar4 = &DAT_013bd188;
LAB_01026704:
      if ((param_1 >> 8 & 1) != 0) {
        __format = "REG_0x%x";
LAB_010267c4:
        pcVar7 = acStack_38;
        snprintf(pcVar7,0x32,__format,(ulong)uVar6);
        sVar3 = strlen(pcVar7);
        lVar5 = sVar3 + 1;
        goto LAB_01026728;
      }
    }
    else {
      if (uVar6 == DAT_013bd188) {
        puVar4 = &DAT_013bd188;
      }
      else {
        puVar1 = &DAT_013bd1a0;
        do {
          puVar4 = puVar1;
          if (*puVar4 == 0) goto LAB_01026704;
          puVar1 = puVar4 + 6;
        } while (uVar6 != *puVar4);
      }
      if ((param_1 >> 8 & 1) != 0) {
        pcVar7 = acStack_38;
        FUN_0102a3cc(pcVar7,*(undefined8 *)(puVar4 + 2),0x32);
        sVar3 = strlen(pcVar7);
        lVar5 = sVar3 + 1;
        goto LAB_01026728;
      }
    }
    pcVar7 = *(char **)(puVar4 + 4);
    sVar3 = strlen(pcVar7);
    lVar5 = sVar3 + 1;
  }
LAB_01026728:
  if (param_4 != 0) {
    FUN_0102a3cc(param_3,pcVar7,param_4);
  }
  return lVar5;
}


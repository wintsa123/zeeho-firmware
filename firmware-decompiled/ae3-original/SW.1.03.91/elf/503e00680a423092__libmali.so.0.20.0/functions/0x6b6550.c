// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006b6550
// address: 0x6b6550
// body: available
// range: 0x6b6550-0x6b67d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b6550(long param_1,long param_2,long param_3,int param_4,int param_5)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  undefined1 *local_18;
  int local_10;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  iVar6 = (param_4 - param_5) + 0x50;
  local_18 = auStack_8;
  if (iVar6 < 1) {
    local_c = 4;
    iVar6 = 0;
    sVar7 = 0;
  }
  else {
    local_10 = 0;
    sVar7 = (size_t)iVar6;
    local_c = 4;
    if (4 < iVar6) {
      FUN_00ffe354(&local_18,local_18,sVar7,1);
    }
  }
  local_10 = iVar6;
  memset(local_18,0x20,sVar7);
  FUN_0101f278(param_3,local_18,iVar6);
  pcVar5 = *(char **)(param_3 + 0x10);
  pcVar1 = *(char **)(param_3 + 0x18);
  sVar7 = *(size_t *)(*(long *)(param_1 + 0x10) + 0x38);
  pvVar4 = *(void **)(*(long *)(param_1 + 0x10) + 0x30);
  if ((ulong)((long)pcVar5 - (long)pcVar1) < sVar7) {
    param_3 = FUN_0101f278(param_3,pvVar4,sVar7);
    pcVar5 = *(char **)(param_3 + 0x10);
    pcVar1 = *(char **)(param_3 + 0x18);
LAB_006b65f8:
    if (pcVar5 != pcVar1) goto LAB_006b6600;
LAB_006b66fc:
    param_3 = FUN_0101f278(param_3," ",1);
    pcVar1 = *(char **)(param_3 + 0x18);
    sVar7 = *(ulong *)(param_2 + 0xb8);
    pcVar5 = *(char **)(param_3 + 0x10);
    pvVar4 = *(void **)(param_2 + 0xb0);
    if (sVar7 <= (ulong)((long)pcVar5 - (long)pcVar1)) goto LAB_006b6630;
LAB_006b6730:
    param_3 = FUN_0101f278(param_3,pvVar4,sVar7);
    pcVar1 = *(char **)(param_3 + 0x18);
    if (*(char **)(param_3 + 0x10) != pcVar1) goto LAB_006b663c;
LAB_006b6750:
    uVar3 = FUN_0101f278(param_3,":",1);
    lVar2 = FUN_0101f034(uVar3,*(undefined4 *)(param_2 + 0xc0));
    pcVar1 = *(char **)(lVar2 + 0x18);
    if (*(char **)(lVar2 + 0x10) == pcVar1) goto LAB_006b6788;
  }
  else {
    if (sVar7 == 0) goto LAB_006b65f8;
    memcpy(pcVar1,pvVar4,sVar7);
    pcVar1 = (char *)(*(long *)(param_3 + 0x18) + sVar7);
    *(char **)(param_3 + 0x18) = pcVar1;
    if (*(char **)(param_3 + 0x10) == pcVar1) goto LAB_006b66fc;
LAB_006b6600:
    *pcVar1 = ' ';
    pcVar5 = *(char **)(param_3 + 0x10);
    pcVar1 = (char *)(*(long *)(param_3 + 0x18) + 1);
    *(char **)(param_3 + 0x18) = pcVar1;
    sVar7 = *(ulong *)(param_2 + 0xb8);
    pvVar4 = *(void **)(param_2 + 0xb0);
    if ((ulong)((long)pcVar5 - (long)pcVar1) < sVar7) goto LAB_006b6730;
LAB_006b6630:
    if (sVar7 != 0) {
      memcpy(pcVar1,pvVar4,sVar7);
      pcVar5 = *(char **)(param_3 + 0x10);
      pcVar1 = (char *)(*(long *)(param_3 + 0x18) + sVar7);
      *(char **)(param_3 + 0x18) = pcVar1;
    }
    if (pcVar5 == pcVar1) goto LAB_006b6750;
LAB_006b663c:
    *pcVar1 = ':';
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
    lVar2 = FUN_0101f034(param_3,*(undefined4 *)(param_2 + 0xc0));
    pcVar1 = *(char **)(lVar2 + 0x18);
    if (*(char **)(lVar2 + 0x10) == pcVar1) {
LAB_006b6788:
      lVar2 = FUN_0101f278(lVar2,":",1);
      goto LAB_006b6688;
    }
  }
  *pcVar1 = ':';
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 1;
LAB_006b6688:
  FUN_0101f034(lVar2,*(undefined4 *)(param_2 + 0xc4));
  if (local_18 != auStack_8) {
    free(local_18);
  }
  return;
}


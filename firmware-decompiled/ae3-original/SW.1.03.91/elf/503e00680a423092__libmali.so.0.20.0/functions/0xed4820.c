// 功能：功能未能确认；函数体调用了 FUN_00e9f49c、FUN_00ed4700。
// rea decompile_all
// name: FUN_00ed4820
// address: 0xed4820
// body: available
// range: 0xed4820-0xed4b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xed48b0 to 0xed4700 FUN_00ed4700 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ed4820(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 8) == '\x0f') {
    if (*(char *)(param_2 + 8) != '\v') goto LAB_00ed489c;
    uVar8 = *(uint *)(param_2 + 8);
    uVar2 = FUN_00e9f49c(param_3,param_1);
    if (uVar2 != uVar8 >> 8) goto LAB_00ed4878;
    puVar4 = *(uint **)(param_3 + 0x180);
    lVar6 = (long)((ulong)*(uint *)(param_3 + 0x188) * 4) >> 4;
    puVar7 = puVar4 + *(uint *)(param_3 + 0x188);
    uVar8 = *(uint *)(param_1 + 8) >> 8;
    if (lVar6 != 0) {
      if (uVar8 == *puVar4) goto LAB_00ed4990;
      if (uVar8 == puVar4[1]) goto LAB_00ed4ae0;
      if (uVar8 == puVar4[2]) goto LAB_00ed4ae8;
      puVar5 = puVar4;
      if (uVar8 == puVar4[3]) goto LAB_00ed4af0;
      while( true ) {
        lVar6 = lVar6 + -1;
        puVar4 = puVar5 + 4;
        if (lVar6 == 0) break;
        if (uVar8 == puVar5[4]) goto LAB_00ed4990;
        if (uVar8 == puVar5[5]) goto LAB_00ed4aa4;
        if (uVar8 == puVar5[6]) goto LAB_00ed4aac;
        if (uVar8 == puVar5[7]) goto LAB_00ed4ab4;
        puVar5 = puVar4;
      }
    }
    lVar6 = (long)puVar7 - (long)puVar4 >> 2;
    if (lVar6 == 2) {
LAB_00ed4a80:
      if (uVar8 == *puVar4) goto LAB_00ed4990;
      puVar4 = puVar4 + 1;
    }
    else {
      if (lVar6 == 3) {
        if (uVar8 == *puVar4) goto LAB_00ed4990;
        puVar4 = puVar4 + 1;
        goto LAB_00ed4a80;
      }
      if (lVar6 != 1) {
        uVar8 = 1;
        goto LAB_00ed487c;
      }
    }
    if (uVar8 == *puVar4) goto LAB_00ed4990;
    uVar8 = 1;
    goto LAB_00ed487c;
  }
  uVar8 = (uint)(*(char *)(param_2 + 8) == '\x0f' && *(char *)(param_1 + 8) == '\v');
  if (uVar8 == 0) {
LAB_00ed489c:
    uVar3 = FUN_00ed4700(param_1,param_2);
    return uVar3;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = FUN_00e9f49c(param_3);
  if (uVar1 != uVar2 >> 8) {
LAB_00ed4878:
    uVar8 = 0;
    goto LAB_00ed487c;
  }
  puVar4 = *(uint **)(param_3 + 0x180);
  lVar6 = (long)((ulong)*(uint *)(param_3 + 0x188) * 4) >> 4;
  puVar7 = puVar4 + *(uint *)(param_3 + 0x188);
  uVar2 = *(uint *)(param_2 + 8) >> 8;
  if (lVar6 != 0) {
    if (uVar2 == *puVar4) goto LAB_00ed4990;
    if (uVar2 == puVar4[1]) {
LAB_00ed4ae0:
      puVar4 = puVar4 + 1;
      goto LAB_00ed4990;
    }
    if (uVar2 == puVar4[2]) {
LAB_00ed4ae8:
      puVar4 = puVar4 + 2;
      goto LAB_00ed4990;
    }
    puVar5 = puVar4;
    if (uVar2 == puVar4[3]) {
LAB_00ed4af0:
      puVar4 = puVar4 + 3;
      goto LAB_00ed4990;
    }
    while( true ) {
      lVar6 = lVar6 + -1;
      puVar4 = puVar5 + 4;
      if (lVar6 == 0) break;
      if (uVar2 == puVar5[4]) goto LAB_00ed4990;
      if (uVar2 == puVar5[5]) goto LAB_00ed4aa4;
      if (uVar2 == puVar5[6]) goto LAB_00ed4aac;
      if (uVar2 == puVar5[7]) goto LAB_00ed4ab4;
      puVar5 = puVar4;
    }
  }
  lVar6 = (long)puVar7 - (long)puVar4 >> 2;
  if (lVar6 == 2) {
LAB_00ed4acc:
    if (uVar2 == *puVar4) goto LAB_00ed4990;
    puVar4 = puVar4 + 1;
  }
  else {
    if (lVar6 == 3) {
      if (uVar2 == *puVar4) goto LAB_00ed4990;
      puVar4 = puVar4 + 1;
      goto LAB_00ed4acc;
    }
    if (lVar6 != 1) goto LAB_00ed487c;
  }
  if (uVar2 != *puVar4) {
LAB_00ed487c:
    return (ulong)uVar8;
  }
  goto LAB_00ed4990;
LAB_00ed4aa4:
  puVar4 = puVar5 + 5;
  goto LAB_00ed4990;
LAB_00ed4aac:
  puVar4 = puVar5 + 6;
  goto LAB_00ed4990;
LAB_00ed4ab4:
  puVar4 = puVar5 + 7;
LAB_00ed4990:
  return (ulong)(puVar7 == puVar4);
}


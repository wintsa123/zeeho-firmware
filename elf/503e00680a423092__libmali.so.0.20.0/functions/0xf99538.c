// 功能：功能未能确认；可见将 param_2 写入 pcVar4 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00f99538
// address: 0xf99538
// body: available
// range: 0xf99538-0xf9974b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f99538(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = param_1[1];
  if (((*(int *)(*(long *)(lVar2 + 0x10) + 0x15c) != 4) ||
      (iVar1 = *(int *)(*(long *)(lVar2 + 0x10) + 0x160), iVar1 == 6)) || (iVar1 == 0)) {
    local_7 = 1;
    local_18[0] = ".seh_* directives are not supported on this target";
    local_8 = 3;
    FUN_00f6d3ac(lVar2,param_3,local_18);
    return;
  }
  if ((param_1[9] != 0) && (*(long *)(param_1[9] + 8) == 0)) {
    local_7 = 1;
    local_18[0] = "Starting a function before ending the previous one!";
    local_8 = 3;
    FUN_00f6d3ac(lVar2,param_3,local_18);
  }
  uVar3 = (**(code **)(*param_1 + 0x48))(param_1);
  pcVar4 = operator_new(0x98);
  *(undefined8 *)pcVar4 = uVar3;
  pcVar4[8] = '\0';
  pcVar4[9] = '\0';
  pcVar4[10] = '\0';
  pcVar4[0xb] = '\0';
  pcVar4[0xc] = '\0';
  pcVar4[0xd] = '\0';
  pcVar4[0xe] = '\0';
  pcVar4[0xf] = '\0';
  pcVar4[0x44] = -1;
  pcVar4[0x45] = -1;
  pcVar4[0x46] = -1;
  pcVar4[0x47] = -1;
  pcVar4[0x10] = '\0';
  pcVar4[0x11] = '\0';
  pcVar4[0x12] = '\0';
  pcVar4[0x13] = '\0';
  pcVar4[0x14] = '\0';
  pcVar4[0x15] = '\0';
  pcVar4[0x16] = '\0';
  pcVar4[0x17] = '\0';
  pcVar4[0x18] = '\0';
  pcVar4[0x19] = '\0';
  pcVar4[0x1a] = '\0';
  pcVar4[0x1b] = '\0';
  pcVar4[0x1c] = '\0';
  pcVar4[0x1d] = '\0';
  pcVar4[0x1e] = '\0';
  pcVar4[0x1f] = '\0';
  *(undefined8 *)(pcVar4 + 0x20) = param_2;
  pcVar4[0x28] = '\0';
  pcVar4[0x29] = '\0';
  pcVar4[0x2a] = '\0';
  pcVar4[0x2b] = '\0';
  pcVar4[0x2c] = '\0';
  pcVar4[0x2d] = '\0';
  pcVar4[0x2e] = '\0';
  pcVar4[0x2f] = '\0';
  pcVar4[0x30] = '\0';
  pcVar4[0x31] = '\0';
  pcVar4[0x32] = '\0';
  pcVar4[0x33] = '\0';
  pcVar4[0x34] = '\0';
  pcVar4[0x35] = '\0';
  pcVar4[0x36] = '\0';
  pcVar4[0x37] = '\0';
  pcVar4[0x38] = '\0';
  pcVar4[0x39] = '\0';
  pcVar4[0x3a] = '\0';
  pcVar4[0x3b] = '\0';
  pcVar4[0x3c] = '\0';
  pcVar4[0x3d] = '\0';
  pcVar4[0x3e] = '\0';
  pcVar4[0x3f] = '\0';
  pcVar4[0x40] = '\0';
  pcVar4[0x41] = '\0';
  pcVar4[0x48] = '\0';
  pcVar4[0x49] = '\0';
  pcVar4[0x4a] = '\0';
  pcVar4[0x4b] = '\0';
  pcVar4[0x4c] = '\0';
  pcVar4[0x4d] = '\0';
  pcVar4[0x4e] = '\0';
  pcVar4[0x4f] = '\0';
  pcVar4[0x50] = '\0';
  pcVar4[0x51] = '\0';
  pcVar4[0x52] = '\0';
  pcVar4[0x53] = '\0';
  pcVar4[0x54] = '\0';
  pcVar4[0x55] = '\0';
  pcVar4[0x56] = '\0';
  pcVar4[0x57] = '\0';
  pcVar4[0x58] = '\0';
  pcVar4[0x59] = '\0';
  pcVar4[0x5a] = '\0';
  pcVar4[0x5b] = '\0';
  pcVar4[0x5c] = '\0';
  pcVar4[0x5d] = '\0';
  pcVar4[0x5e] = '\0';
  pcVar4[0x5f] = '\0';
  pcVar4[0x60] = '\0';
  pcVar4[0x61] = '\0';
  pcVar4[0x62] = '\0';
  pcVar4[99] = '\0';
  pcVar4[100] = '\0';
  pcVar4[0x65] = '\0';
  pcVar4[0x66] = '\0';
  pcVar4[0x67] = '\0';
  pcVar4[0x78] = '\0';
  pcVar4[0x79] = '\0';
  pcVar4[0x7a] = '\0';
  pcVar4[0x7b] = '\0';
  pcVar4[0x68] = '\0';
  pcVar4[0x69] = '\0';
  pcVar4[0x6a] = '\0';
  pcVar4[0x6b] = '\0';
  pcVar4[0x6c] = '\0';
  pcVar4[0x6d] = '\0';
  pcVar4[0x6e] = '\0';
  pcVar4[0x6f] = '\0';
  pcVar4[0x70] = '\0';
  pcVar4[0x71] = '\0';
  pcVar4[0x72] = '\0';
  pcVar4[0x73] = '\0';
  pcVar4[0x74] = '\0';
  pcVar4[0x75] = '\0';
  pcVar4[0x76] = '\0';
  pcVar4[0x77] = '\0';
  pcVar4[0x80] = '\0';
  pcVar4[0x81] = '\0';
  pcVar4[0x82] = '\0';
  pcVar4[0x83] = '\0';
  pcVar4[0x84] = '\0';
  pcVar4[0x85] = '\0';
  pcVar4[0x86] = '\0';
  pcVar4[0x87] = '\0';
  pcVar4[0x88] = '\0';
  pcVar4[0x89] = '\0';
  pcVar4[0x8a] = '\0';
  pcVar4[0x8b] = '\0';
  pcVar4[0x8c] = '\0';
  pcVar4[0x8d] = '\0';
  pcVar4[0x8e] = '\0';
  pcVar4[0x8f] = '\0';
  pcVar4[0x90] = '\0';
  pcVar4[0x91] = '\0';
  pcVar4[0x92] = '\0';
  pcVar4[0x93] = '\0';
  pcVar4[0x94] = '\0';
  pcVar4[0x95] = '\0';
  pcVar4[0x96] = '\0';
  pcVar4[0x97] = '\0';
  puVar5 = (undefined8 *)param_1[7];
  local_18[0] = pcVar4;
  if (puVar5 == (undefined8 *)param_1[8]) {
    FUN_00f9939c(param_1 + 6,local_18);
  }
  else {
    if (puVar5 == (undefined8 *)0x0) {
      lVar2 = 0;
    }
    else {
      local_18[0] = (char *)0x0;
      *puVar5 = pcVar4;
      lVar2 = param_1[7];
    }
    param_1[7] = lVar2 + 8;
  }
  pcVar4 = local_18[0];
  if (local_18[0] != (char *)0x0) {
    pvVar6 = *(void **)(local_18[0] + 0x80);
    pvVar7 = *(void **)(local_18[0] + 0x88);
    if (pvVar6 != pvVar7) {
      do {
        puVar5 = (undefined8 *)((long)pvVar6 + 8);
        pvVar6 = (void *)((long)pvVar6 + 0x20);
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
      } while (pvVar7 != pvVar6);
      pvVar7 = *(void **)(pcVar4 + 0x80);
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
    operator_delete(*(void **)(pcVar4 + 0x68));
    if (*(void **)(pcVar4 + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(pcVar4 + 0x50));
    }
    operator_delete(pcVar4);
  }
  lVar2 = *(long *)(param_1[7] + -8);
  param_1[9] = lVar2;
  if (*(uint *)(param_1 + 0xe) == 0) {
    *(undefined8 *)(lVar2 + 0x38) = 0;
  }
  else {
    *(undefined8 *)(lVar2 + 0x38) =
         *(undefined8 *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20);
  }
  return;
}


// 功能：功能未能确认；可见将 0x2020 写入 puVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_01008828
// address: 0x1008828
// body: available
// range: 0x1008828-0x1008b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008828(double *param_1,double *param_2,long param_3)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined **local_20;
  char *local_18;
  double local_10;
  double local_8;
  
  dVar3 = param_2[1];
  if (dVar3 != 0.0) {
    if (dVar3 < 1e-07) {
      puVar2 = *(undefined8 **)(param_3 + 0x18);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar2) < 0x12) {
        FUN_0101f278(param_3,&DAT_0130d928,0x12);
      }
      else {
        *(undefined2 *)(puVar2 + 2) = 0x2020;
        *puVar2 = 0x2020202020202020;
        puVar2[1] = 0x2020202d2d2d2d2d;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x12;
      }
    }
    else {
      local_18 = "  %7.4f (%5.1f%%)";
      local_20 = &PTR_LAB_013b0660;
      local_10 = (param_1[1] * 100.0) / dVar3;
      local_8 = param_1[1];
      FUN_0101f9e0(param_3,&local_20);
    }
  }
  dVar3 = param_2[2];
  if (dVar3 != 0.0) {
    if (dVar3 < 1e-07) {
      puVar2 = *(undefined8 **)(param_3 + 0x18);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar2) < 0x12) {
        FUN_0101f278(param_3,&DAT_0130d928,0x12);
        dVar3 = param_2[2];
      }
      else {
        *(undefined2 *)(puVar2 + 2) = 0x2020;
        *puVar2 = 0x2020202020202020;
        puVar2[1] = 0x2020202d2d2d2d2d;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x12;
        dVar3 = param_2[2];
      }
    }
    else {
      local_18 = "  %7.4f (%5.1f%%)";
      local_20 = &PTR_LAB_013b0660;
      local_10 = (param_1[2] * 100.0) / dVar3;
      local_8 = param_1[2];
      FUN_0101f9e0(param_3,&local_20);
      dVar3 = param_2[2];
    }
  }
  dVar3 = dVar3 + param_2[1];
  if (dVar3 != 0.0) {
    if (dVar3 < 1e-07) {
      puVar2 = *(undefined8 **)(param_3 + 0x18);
      if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar2) < 0x12) {
        FUN_0101f278(param_3,&DAT_0130d928,0x12);
      }
      else {
        *(undefined2 *)(puVar2 + 2) = 0x2020;
        *puVar2 = 0x2020202020202020;
        puVar2[1] = 0x2020202d2d2d2d2d;
        *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0x12;
      }
    }
    else {
      local_8 = param_1[1] + param_1[2];
      local_18 = "  %7.4f (%5.1f%%)";
      local_20 = &PTR_LAB_013b0660;
      local_10 = (local_8 * 100.0) / dVar3;
      FUN_0101f9e0(param_3,&local_20);
    }
  }
  if (*param_2 < 1e-07) {
    puVar2 = *(undefined8 **)(param_3 + 0x18);
    if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar2) < 0x12) {
      FUN_0101f278(param_3,&DAT_0130d928,0x12);
      puVar1 = *(undefined2 **)(param_3 + 0x18);
    }
    else {
      *(undefined2 *)(puVar2 + 2) = 0x2020;
      *puVar2 = 0x2020202020202020;
      puVar2[1] = 0x2020202d2d2d2d2d;
      puVar1 = (undefined2 *)(*(long *)(param_3 + 0x18) + 0x12);
      *(undefined2 **)(param_3 + 0x18) = puVar1;
    }
  }
  else {
    local_18 = "  %7.4f (%5.1f%%)";
    local_20 = &PTR_LAB_013b0660;
    local_10 = (*param_1 * 100.0) / *param_2;
    local_8 = *param_1;
    FUN_0101f9e0(param_3,&local_20);
    puVar1 = *(undefined2 **)(param_3 + 0x18);
  }
  if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar1) < 2) {
    FUN_0101f278(param_3,&DAT_012b13e8,2);
  }
  else {
    *puVar1 = 0x2020;
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
  }
  if (param_2[3] != 0.0) {
    local_10 = param_1[3];
    local_18 = "%9ld  ";
    local_20 = &PTR_LAB_013a5200;
    FUN_0101f9e0(param_3,&local_20);
  }
  return;
}


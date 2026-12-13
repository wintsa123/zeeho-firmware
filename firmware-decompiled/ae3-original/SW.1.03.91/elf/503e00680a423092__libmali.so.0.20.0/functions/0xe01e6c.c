// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e01e6c
// address: 0xe01e6c
// body: available
// range: 0xe01e6c-0xe0211f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e01e6c(ulong *param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  short sVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong local_10;
  uint local_8;
  
  sVar2 = *(short *)(param_4 + 0x18);
  if (sVar2 == 7) {
    sVar2 = *(short *)(param_3 + 0x18);
    if (sVar2 == 7) {
      if (((*(long *)(param_4 + 0x30) != *(long *)(param_3 + 0x30)) ||
          (*(long *)(param_4 + 0x28) != 2)) || (*(long *)(param_3 + 0x28) != 2)) goto LAB_00e01f1c;
      lVar5 = FUN_00bd4350(param_4,param_2);
      lVar6 = FUN_00bd4350(param_3,param_2);
      if (lVar5 != lVar6) goto LAB_00e01f1c;
      param_4 = **(long **)(param_4 + 0x20);
      param_3 = **(long **)(param_3 + 0x20);
      sVar2 = *(short *)(param_4 + 0x18);
      goto joined_r0x00e02044;
    }
LAB_00e01f0c:
    lVar5 = 0;
    lVar6 = 0;
    goto LAB_00e01f14;
  }
joined_r0x00e02044:
  if (sVar2 == 0) {
    sVar2 = *(short *)(param_3 + 0x18);
    if (sVar2 != 0) goto LAB_00e01f0c;
    lVar5 = *(long *)(param_4 + 0x20);
    local_8 = *(uint *)(*(long *)(param_3 + 0x20) + 0x20);
    if (local_8 < 0x41) {
      local_10 = *(ulong *)(*(long *)(param_3 + 0x20) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_10);
    }
  }
  else {
    if ((sVar2 != 4) || (*(long *)(param_4 + 0x28) != 2)) {
      sVar2 = *(short *)(param_3 + 0x18);
      goto LAB_00e01f0c;
    }
    lVar6 = **(long **)(param_4 + 0x20);
    lVar5 = (*(long **)(param_4 + 0x20))[1];
    if (*(short *)(lVar6 + 0x18) == 0) {
      if (param_3 == lVar5) {
        local_8 = *(uint *)(*(long *)(lVar6 + 0x20) + 0x20);
        if (local_8 < 0x41) {
          local_10 = *(ulong *)(*(long *)(lVar6 + 0x20) + 0x18);
LAB_00e0208c:
          local_10 = 0xffffffffffffffffU >> (-local_8 & 0x3f) & (local_10 ^ 0xffffffffffffffff);
        }
        else {
          FUN_00fd8bd8(&local_10);
          if (local_8 < 0x41) goto LAB_00e0208c;
          FUN_00fd9788(&local_10);
        }
        FUN_00fd8e14(&local_10);
        goto LAB_00e01ed4;
      }
      sVar2 = *(short *)(param_3 + 0x18);
    }
    else {
      sVar2 = *(short *)(param_3 + 0x18);
      lVar6 = 0;
    }
LAB_00e01f14:
    if ((sVar2 != 4) || (*(long *)(param_3 + 0x28) != 2)) {
LAB_00e01f1c:
      *(undefined1 *)(param_1 + 2) = 0;
      return param_1;
    }
    lVar4 = **(long **)(param_3 + 0x20);
    lVar3 = (*(long **)(param_3 + 0x20))[1];
    if (*(short *)(lVar4 + 0x18) != 0) goto LAB_00e01f1c;
    if (param_4 == lVar3) {
      lVar5 = *(long *)(lVar4 + 0x20);
      *(undefined1 *)(param_1 + 2) = 1;
      uVar1 = *(uint *)(lVar5 + 0x20);
      *(uint *)(param_1 + 1) = uVar1;
      if (uVar1 < 0x41) {
        *param_1 = *(ulong *)(lVar5 + 0x18);
        return param_1;
      }
      FUN_00fd8bd8(param_1);
      return param_1;
    }
    if ((lVar5 != lVar3) || (lVar6 == 0)) goto LAB_00e01f1c;
    local_8 = *(uint *)(*(long *)(lVar4 + 0x20) + 0x20);
    if (local_8 < 0x41) {
      local_10 = *(ulong *)(*(long *)(lVar4 + 0x20) + 0x18);
    }
    else {
      FUN_00fd8bd8(&local_10);
    }
    lVar5 = *(long *)(lVar6 + 0x20);
  }
  FUN_00fd90d4(&local_10,lVar5 + 0x18);
LAB_00e01ed4:
  *(uint *)(param_1 + 1) = local_8;
  *param_1 = local_10;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}


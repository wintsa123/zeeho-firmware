// 功能：功能未能确认；检查条件 param_3 < 0x10。
// rea decompile_all
// name: FUN_007812d0
// address: 0x7812d0
// body: available
// range: 0x7812d0-0x7814fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007812d0(long param_1,long param_2,uint param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined8 *puVar4;
  byte bVar5;
  long *plVar6;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar5 = *(byte *)(param_2 + 0x10);
  if (bVar5 == 0x54) {
    return param_2;
  }
  lVar1 = param_2;
  bVar3 = bVar5;
  while (bVar3 == 0x55) {
    bVar3 = *(byte *)(lVar1 + 0x17) & 0x40;
    if (bVar3 == 0) {
      lVar2 = lVar1 + ((ulong)*(uint *)(lVar1 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar2 = *(long *)(lVar1 + -8);
    }
    lVar2 = *(long *)(lVar2 + 0x30);
    if (*(char *)(lVar2 + 0x10) != '\r') break;
    puVar4 = *(undefined8 **)(lVar2 + 0x18);
    if (0x40 < *(uint *)(lVar2 + 0x20)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    if (param_3 == (uint)puVar4) {
      if (bVar3 == 0) {
        lVar1 = *(long *)(lVar1 + ((ulong)*(uint *)(lVar1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      }
      else {
        lVar1 = *(long *)(*(long *)(lVar1 + -8) + 0x18);
      }
      return lVar1;
    }
    if (bVar3 == 0) {
      plVar6 = (long *)(lVar1 + ((ulong)*(uint *)(lVar1 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar6 = *(long **)(lVar1 + -8);
    }
    lVar1 = *plVar6;
    bVar3 = *(byte *)(lVar1 + 0x10);
  }
  if (param_3 < 0x10) {
    lVar1 = *(long *)(param_4[1] + (ulong)param_3 * 8);
    if (lVar1 == 0) {
      lVar1 = FUN_00e9566c(*(undefined8 *)*param_4,param_3,0);
      *(long *)(param_4[1] + (ulong)param_3 * 8) = lVar1;
      bVar5 = *(byte *)(param_2 + 0x10);
    }
  }
  else {
    lVar1 = FUN_00e9566c(*(undefined8 *)*param_4,(ulong)param_3,0);
    bVar5 = *(byte *)(param_2 + 0x10);
  }
  local_20 = 1;
  local_1f = 1;
  if ((bVar5 < 0x11) && (*(byte *)(lVar1 + 0x10) < 0x11)) {
    lVar1 = FUN_00e9baa4(param_2,lVar1,0);
    return lVar1;
  }
  local_8 = 1;
  local_7 = 1;
  lVar2 = FUN_00f0bbf8(0x38,2);
  FUN_00ed3584(lVar2,param_2,lVar1,auStack_18,0);
  plVar6 = *(long **)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_1 + 8) + 0x28,lVar2);
    lVar1 = *plVar6;
    *(long *)(lVar2 + 0x18) = lVar1;
    *(long **)(lVar2 + 0x20) = plVar6;
    *(long *)(lVar1 + 8) = lVar2 + 0x18;
    *plVar6 = lVar2 + 0x18;
  }
  FUN_00f115ec(lVar2,auStack_30,1);
  FUN_003b8320(param_1,lVar2);
  return lVar2;
}


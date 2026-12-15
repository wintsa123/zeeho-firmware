// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00cd13b0
// address: 0xcd13b0
// body: available
// range: 0xcd13b0-0xcd157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd13b0(long param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *local_18;
  uint local_10;
  undefined4 local_c;
  long local_8;
  
  local_18 = &local_8;
  uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  local_10 = 0;
  local_c = 1;
  lVar7 = *(long *)(*(long *)(param_1 + uVar1 * -0x18 + 0x18) + 0x18);
  lVar8 = *(long *)(*(long *)(param_1 + uVar1 * -0x18 + 0x30) + 0x18);
  if ((*(byte *)((long)param_2 + 0x17) >> 4 & 1) == 0) {
LAB_00cd1420:
    cVar2 = FUN_00cd0c88(*param_2,param_1);
  }
  else {
    FUN_00cd07c8(&local_18);
    if (local_18 + local_10 != local_18) {
      plVar5 = local_18;
      do {
        lVar3 = *plVar5;
        plVar5 = plVar5 + 1;
        uVar1 = (ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff;
        if ((lVar7 == *(long *)(*(long *)(lVar3 + uVar1 * -0x18 + 0x18) + 0x18)) &&
           (lVar8 == *(long *)(*(long *)(lVar3 + uVar1 * -0x18 + 0x30) + 0x18))) {
          if (local_18 == &local_8) {
            return;
          }
          free(local_18);
          return;
        }
      } while (local_18 + local_10 != plVar5);
    }
    if (local_18 == &local_8) goto LAB_00cd1420;
    free(local_18);
    cVar2 = FUN_00cd0c88(*param_2,param_1);
  }
  if (cVar2 != '\0') {
    lVar6 = param_2[5];
    lVar3 = FUN_00e7d2d4(lVar6);
    if (lVar3 == 0) {
      if (lVar6 != -0x28) {
        uVar4 = FUN_00eb16b4(param_1 + 0x30);
        lVar3 = 0;
        goto LAB_00cd1538;
      }
    }
    else if (lVar3 != lVar6 + 0x28) {
      uVar4 = FUN_00eb16b4(param_1 + 0x30);
      lVar3 = lVar3 + -0x18;
LAB_00cd1538:
      FUN_00e9de8c(param_3,param_2,lVar7,lVar8,uVar4,lVar3);
      return;
    }
  }
  return;
}


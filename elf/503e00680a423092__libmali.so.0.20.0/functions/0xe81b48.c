// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e81b48
// address: 0xe81b48
// body: available
// range: 0xe81b48-0xe81daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e81b48(long *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  if (*(char *)(param_3 + 0x10) == '\t') {
    uVar5 = FUN_00e939c8(*param_1);
    return uVar5;
  }
  if (*(char *)(param_3 + 0x10) != '\r') {
    return 0;
  }
  lVar7 = *param_1;
  uVar1 = *(uint *)(param_3 + 0x20);
  uVar9 = *(ulong *)(lVar7 + 0x20);
  iVar2 = (int)uVar9;
  uVar9 = uVar9 & 0xffffffff;
  if (uVar1 < 0x41) {
    uVar4 = *(ulong *)(param_3 + 0x18);
  }
  else {
    iVar3 = FUN_00fd9f6c(param_3 + 0x18);
    if (0x40 < uVar1 - iVar3) goto LAB_00e81bdc;
    uVar4 = **(ulong **)(param_3 + 0x18);
  }
  if (uVar4 < uVar9) {
    local_90 = auStack_80;
    local_88 = 0;
    local_84 = 0x10;
    if (uVar9 < 0x11) {
      FUN_00f0e9b0(param_1);
      uVar5 = FUN_00f04f3c();
      uVar1 = *(uint *)(param_3 + 0x20);
    }
    else {
      FUN_00ffe354(&local_90,local_90,uVar9,8);
      FUN_00f0e9b0(param_1);
      uVar5 = FUN_00f04f3c();
      uVar1 = *(uint *)(param_3 + 0x20);
    }
    if (uVar1 < 0x41) {
      lVar7 = *(long *)(param_3 + 0x18);
    }
    else {
      lVar7 = **(long **)(param_3 + 0x18);
    }
    lVar8 = 0;
    if (iVar2 != 0) {
      do {
        if (lVar8 == lVar7) {
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,auStack_80,0,8);
          }
          *(undefined8 *)(local_90 + (ulong)local_88 * 8) = param_2;
        }
        else {
          uVar6 = FUN_00e9566c(uVar5,lVar8,0);
          uVar6 = FUN_00e9baa4(param_1,uVar6,0);
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,auStack_80,0,8);
          }
          *(undefined8 *)(local_90 + (ulong)local_88 * 8) = uVar6;
        }
        local_88 = local_88 + 1;
        lVar8 = lVar8 + 1;
      } while (iVar2 != (int)lVar8);
    }
    uVar5 = FUN_00e98150(local_90,local_88);
    if (local_90 == auStack_80) {
      return uVar5;
    }
    free(local_90);
    return uVar5;
  }
LAB_00e81bdc:
  uVar5 = FUN_00e939c8(lVar7);
  return uVar5;
}


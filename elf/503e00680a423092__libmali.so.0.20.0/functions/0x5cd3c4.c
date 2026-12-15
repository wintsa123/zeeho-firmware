// 功能：功能未能确认；可见将 2 写入 param_3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_005cd3c4
// address: 0x5cd3c4
// body: available
// range: 0x5cd3c4-0x5cd5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_005cd3c4(long param_1,long param_2,long param_3)

{
  short sVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  short *psVar7;
  long lVar8;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  if (*(long *)(param_2 + 0x10) == 0) {
    return '\0';
  }
  lVar8 = *(long *)(param_3 + 0x10);
  if (lVar8 == 0) {
    return '\0';
  }
  lVar6 = *(long *)(*(long *)(param_2 + 0x10) + 8);
  if ((lVar6 == 0) ||
     (((sVar1 = **(short **)(lVar6 + 0x18), sVar1 != 0x172 && (sVar1 != 0x5b6)) && (sVar1 != 0x504))
     )) {
    if ((*(long *)(lVar8 + 8) != 0) &&
       (((sVar1 = **(short **)(*(long *)(lVar8 + 8) + 0x18), sVar1 == 0x172 || (sVar1 == 0x5b6)) ||
        (sVar1 == 0x504)))) {
      return '\x01';
    }
    goto LAB_005cd43c;
  }
  if (*(long *)(lVar8 + 8) != 0) {
    psVar7 = *(short **)(*(long *)(lVar8 + 8) + 0x18);
    sVar1 = *psVar7;
    if (((sVar1 == 0x172) || (sVar1 == 0x5b6)) || (sVar1 == 0x504)) {
      sVar1 = *psVar7;
      if (((sVar1 == 0x172) || (sVar1 == 0x5b6)) || (sVar1 == 0x504)) {
        uVar4 = FUN_0071a00c(param_1 + 0x370,lVar8);
        uVar5 = FUN_0071a00c(param_1 + 0x370,*(undefined8 *)(param_2 + 0x10));
        if (uVar5 < uVar4) goto LAB_005cd48c;
        lVar8 = *(long *)(param_3 + 0x10);
        if ((*(byte *)(lVar8 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar8);
        }
        lVar6 = *(long *)(param_2 + 0x10);
        uVar4 = *(uint *)(lVar8 + 0x108);
        if ((*(byte *)(lVar6 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar6);
        }
        if (uVar4 < *(uint *)(lVar6 + 0x108)) {
          return '\x01';
        }
      }
LAB_005cd43c:
      if (*(int *)(*(long *)(param_1 + 0x3a0) + 0x10) != 2) {
        return '\0';
      }
      local_10 = *(undefined8 *)(param_2 + 0x10);
      param_1 = param_1 + 0x388;
      cVar2 = FUN_005cd31c(param_1,&local_10,auStack_8);
      if (cVar2 == '\0') {
        local_18 = *(undefined8 *)(param_3 + 0x10);
        cVar2 = FUN_005cd31c(param_1,&local_18,auStack_8);
        if (cVar2 != '\0') {
          *(undefined1 *)(param_3 + 0x18) = 2;
        }
      }
      else {
        local_18 = *(undefined8 *)(param_3 + 0x10);
        cVar3 = FUN_005cd31c(param_1,&local_18,auStack_8);
        if (cVar3 != '\0') {
          cVar2 = '\0';
        }
      }
      return cVar2;
    }
  }
LAB_005cd48c:
  *(undefined1 *)(param_3 + 0x18) = 2;
  return '\x01';
}


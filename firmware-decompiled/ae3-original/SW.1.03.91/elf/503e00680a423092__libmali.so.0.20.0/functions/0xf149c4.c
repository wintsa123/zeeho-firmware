// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00f149c4
// address: 0xf149c4
// body: available
// range: 0xf149c4-0xf14bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f149c4(undefined8 *param_1,long param_2,long param_3,long param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = *(uint *)(param_3 + 8);
  uVar5 = (ulong)uVar1;
  if (uVar1 == 2) {
    return *(undefined8 *)(param_3 + -8);
  }
  if (param_5 == '\0') {
    uVar10 = 1;
    iVar8 = 2;
    uVar9 = uVar10;
  }
  else {
    uVar10 = 3;
    iVar8 = 3;
    uVar9 = uVar10;
  }
  while( true ) {
    if (uVar1 <= uVar10) {
      FUN_00fd90d4(param_4,*(long *)(*(long *)(param_3 +
                                              (ulong)((uVar1 - iVar8) + 1) * 8 + uVar5 * -8) + 0x80)
                           + 0x18);
      return *(undefined8 *)
              (param_3 + (ulong)(uVar1 - iVar8) * 8 + (ulong)*(uint *)(param_3 + 8) * -8);
    }
    iVar2 = FUN_00fd9598(*(long *)(*(long *)(param_3 + (ulong)(uVar10 + 1) * 8 + uVar5 * -8) + 0x80)
                         + 0x18,param_4);
    if (0 < iVar2) break;
    uVar10 = uVar10 + iVar8;
  }
  if (uVar9 == uVar10) {
    plVar6 = (long *)*param_1;
    if (plVar6 != (long *)0x0) {
      local_7 = 1;
      local_18[0] = "Could not find TBAA parent in struct type node";
      local_8 = 3;
      FUN_00f12934(*plVar6,plVar6 + 9,local_18);
      if (*plVar6 != 0) {
        if (param_2 != 0) {
          FUN_00f1304c(plVar6,param_2);
        }
        FUN_00f13df8(plVar6,param_3);
        if (param_4 != 0) {
          lVar7 = *plVar6;
          FUN_00fe337c(param_4,lVar7,1);
          puVar4 = *(undefined1 **)(lVar7 + 0x18);
          if (*(undefined1 **)(lVar7 + 0x10) <= puVar4) {
            FUN_0101f140(lVar7,10);
            return 0;
          }
          *(undefined1 **)(lVar7 + 0x18) = puVar4 + 1;
          *puVar4 = 10;
        }
      }
    }
    uVar3 = 0;
  }
  else {
    FUN_00fd90d4(param_4,*(long *)(*(long *)(param_3 +
                                            (ulong)((uVar10 - iVar8) + 1) * 8 + uVar5 * -8) + 0x80)
                         + 0x18);
    uVar3 = *(undefined8 *)
             (param_3 + (ulong)(uVar10 - iVar8) * 8 + (ulong)*(uint *)(param_3 + 8) * -8);
  }
  return uVar3;
}


// 功能：功能未能确认；函数体调用了 FUN_00a5a00c、FUN_00a5a418。
// rea decompile_all
// name: FUN_00b38c94
// address: 0xb38c94
// body: available
// range: 0xb38c94-0xb38e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb38e9c to 0xb38b2c FUN_00b38b2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b38c94(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ushort *puVar6;
  ushort uVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  ushort *puVar11;
  
  if (*(uint *)(param_1 + 4) < 2) {
    return 1;
  }
  uVar1 = *(undefined4 *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x20 + 4);
  lVar4 = FUN_00a5a00c(param_2);
  uVar8 = 0;
  pcVar10 = *(code **)(**(long **)(lVar4 + 0x10) + 0x70);
  if (pcVar10 != (code *)&LAB_005bb30c) {
    uVar8 = (*pcVar10)();
  }
  iVar3 = FUN_00a5a418(param_4,uVar1,0,uVar8);
  if (iVar3 == -1) {
    pcVar10 = *(code **)(**(long **)(param_1 + 0xb8) + 0x270);
    if ((pcVar10 != (code *)&LAB_00661724) &&
       (cVar2 = (*pcVar10)(*(long **)(param_1 + 0xb8),param_4), cVar2 != '\0')) {
      uVar8 = FUN_00b38b2c(param_1,param_2,1);
      return uVar8;
    }
  }
  if ((DAT_013f0e58 != '\0') && (puVar11 = *(ushort **)(param_1 + 0x28), puVar11 != (ushort *)0x0))
  {
    uVar5 = (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + 6);
    puVar6 = puVar11 + uVar5 * 7;
    if ((puVar11[uVar5 * 7] & 0x3fff) != 0x3fff) {
      if ((puVar11[uVar5 * 7] & 0x3fff) == 0x3ffe) {
        do {
          while( true ) {
            puVar6 = puVar11;
            pcVar10 = *(code **)(**(long **)(param_1 + 0xb0) + 0x88);
            if (pcVar10 == (code *)&LAB_00b37fe4) break;
            uVar5 = (*pcVar10)(*(long **)(param_1 + 0xb0),uVar5 & 0xffffffff,param_2,param_1);
            puVar11 = *(ushort **)(param_1 + 0x28);
            puVar6 = puVar11 + (uVar5 & 0xffffffff) * 7;
            uVar7 = puVar11[(uVar5 & 0xffffffff) * 7] & 0x3fff;
            if (uVar7 != 0x3ffe) goto LAB_00b38dbc;
          }
          uVar5 = 0;
          uVar7 = *puVar6 & 0x3fff;
          puVar11 = puVar6;
        } while (uVar7 == 0x3ffe);
LAB_00b38dbc:
        if (uVar7 == 0x3fff) {
          return 0;
        }
      }
      lVar4 = (ulong)puVar6[1] * 4;
      lVar9 = *(long *)(*(long *)(param_1 + 0xb0) + 0x58);
      puVar11 = (ushort *)(lVar9 + lVar4);
      puVar6 = (ushort *)(lVar9 + lVar4 + (ulong)puVar6[2] * 4);
      if (puVar11 != puVar6) {
        iVar3 = *(int *)(*(long *)(param_1 + 0x20) + (ulong)*(ushort *)(lVar9 + lVar4) * 0x20 + 0x10
                        );
        while( true ) {
          if (iVar3 == 0) {
            return 1;
          }
          puVar11 = puVar11 + 2;
          if (puVar11 == puVar6) break;
          iVar3 = *(int *)(*(long *)(param_1 + 0x20) + (ulong)*puVar11 * 0x20 + 0x10);
        }
        return 0;
      }
    }
  }
  return 0;
}


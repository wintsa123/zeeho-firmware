// 功能：功能未能确认；通过 *plVar7 + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a86dbc
// address: 0xa86dbc
// body: available
// range: 0xa86dbc-0xa86f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a86dbc(long *param_1,long param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ushort *puVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  
  plVar7 = (long *)param_1[0xd];
  if ((((int)plVar7[1] == 0) || (*(code **)(*plVar7 + 0x18) == (code *)&LAB_007acdd8)) ||
     (iVar6 = (**(code **)(*plVar7 + 0x18))(plVar7,param_2,0), iVar6 == 0)) {
    iVar6 = FUN_00b383f0(param_1[1],*(undefined8 *)(param_2 + 8),0);
    if ((int)param_1[0xf] == 0) {
LAB_00a86e38:
      cVar5 = FUN_00b37fec(param_1[1]);
      if ((cVar5 != '\0') && (*(char *)(param_2 + 0xfd) < '\0')) {
        lVar10 = *(long *)(param_2 + 0x18);
        lVar8 = *param_1;
        if (lVar10 == 0) {
          cVar5 = FUN_00b37fec(lVar8 + 0x2a8);
          if (cVar5 == '\0') {
            lVar10 = *(long *)(param_2 + 0x18);
          }
          else {
            lVar10 = FUN_00b385b0(lVar8 + 0x2a8,*(undefined8 *)(param_2 + 8));
            *(long *)(param_2 + 0x18) = lVar10;
          }
        }
        lVar8 = (ulong)*(ushort *)(lVar10 + 2) * 4;
        lVar12 = *(long *)(*(long *)(param_1[1] + 0xb0) + 0x58);
        puVar9 = (ushort *)(lVar12 + lVar8);
        puVar2 = (ushort *)(lVar12 + lVar8 + (ulong)*(ushort *)(lVar10 + 4) * 4);
        if (puVar9 != puVar2) {
          do {
            puVar1 = puVar9 + 2;
            uVar4 = *(uint *)(param_1[0x1e] + (ulong)*puVar9 * 4);
            if (uVar4 != 0xffffffff) {
              uVar3 = uVar4 + puVar9[1];
              if ((int)param_1[3] == 1) {
                uVar3 = uVar4;
              }
              if (*(uint *)((long)param_1 + 0x74) < uVar3) {
                return 1;
              }
            }
            puVar9 = puVar1;
          } while (puVar2 != puVar1);
        }
      }
      return 0;
    }
    puVar11 = (uint *)param_1[1];
    if ((uint)(iVar6 + (int)param_1[0xf]) <= *puVar11) {
      if ((int)param_1[3] == 1) {
        cVar5 = FUN_00b381f8(puVar11,*(undefined8 *)(param_2 + 8),0);
        if (cVar5 != '\0') {
          return 1;
        }
        if ((int)param_1[3] == 1) goto LAB_00a86e38;
        puVar11 = (uint *)param_1[1];
      }
      cVar5 = FUN_00b382f4(puVar11,*(undefined8 *)(param_2 + 8),0);
      if (cVar5 == '\0') goto LAB_00a86e38;
    }
  }
  return 1;
}


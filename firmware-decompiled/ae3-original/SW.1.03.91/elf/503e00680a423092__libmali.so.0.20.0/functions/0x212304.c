// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00212304
// address: 0x212304
// body: available
// range: 0x212304-0x212453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00212304(long *param_1,long param_2,undefined8 param_3,uint param_4,long param_5,uint param_6)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  
  if (*(short *)(param_2 + 0x18) == 0x82) {
    cVar2 = FUN_007c9100(param_2,1);
    if (cVar2 != '\0') {
      lVar5 = *(long *)(*(long *)(param_2 + 0x20) + (ulong)param_4 * 0x28);
      if ((*(short *)(lVar5 + 0x18) == 0x84) &&
         (cVar2 = FUN_007c9100(lVar5,1,*(undefined4 *)
                                        (*(long *)(param_2 + 0x20) + (ulong)param_4 * 0x28 + 8)),
         cVar2 != '\0')) {
        plVar3 = *(long **)(lVar5 + 0x20);
        uVar9 = *(uint *)(plVar3 + 6);
        lVar5 = plVar3[5];
        lVar6 = *plVar3;
        uVar1 = *(uint *)(plVar3 + 1);
        cVar2 = FUN_007ca97c(lVar5,plVar3[6] & 0xffffffff00000000U | (ulong)uVar9);
        if (cVar2 != '\0') {
          return 0;
        }
        if ((param_5 != lVar6) || (lVar7 = lVar6, uVar8 = uVar1, param_6 != uVar1)) {
          lVar7 = lVar5;
          lVar5 = lVar6;
          uVar8 = uVar9;
          uVar9 = uVar1;
        }
        if (param_5 != lVar7 || param_6 != uVar8) {
          return 0;
        }
        plVar3 = (long *)*param_1;
        lVar6 = 0x28;
        if (param_4 != 0) {
          lVar6 = 0;
        }
        *plVar3 = lVar5;
        *(uint *)(plVar3 + 1) = uVar9;
        plVar3 = (long *)param_1[1];
        *plVar3 = lVar7;
        *(uint *)(plVar3 + 1) = uVar8;
        lVar5 = *(long *)(param_2 + 0x20);
        puVar4 = (undefined8 *)param_1[2];
        *puVar4 = *(undefined8 *)(lVar5 + lVar6);
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar5 + lVar6 + 8);
        return 1;
      }
    }
  }
  return 0;
}


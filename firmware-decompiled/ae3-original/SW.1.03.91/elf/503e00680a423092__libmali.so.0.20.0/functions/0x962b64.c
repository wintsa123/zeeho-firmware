// 功能：功能未能确认；函数体调用了 FUN_0095077c、FUN_009508b4。
// rea decompile_all
// name: FUN_00962b64
// address: 0x962b64
// body: available
// range: 0x962b64-0x962c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00962b64(long param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  undefined8 uVar9;
  long *plVar10;
  
  lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x78);
  uVar1 = *(uint *)(lVar6 + 0x15c);
  if ((((uVar1 & 0xfffffffd) == 1) ||
      (((uVar1 == 4 && (iVar2 = *(int *)(lVar6 + 0x160), iVar2 != 6)) && (iVar2 != 0)))) &&
     (plVar3 = (long *)FUN_0095077c(*(long *)(param_1 + 8)),
     (*(uint *)((long)plVar3 + 0x2f4) >> 7 & 1) != 0)) {
    plVar7 = *(long **)(*(long *)(param_1 + 0x10) + 0x698);
    plVar10 = *(long **)(*(long *)(param_1 + 0x10) + 0x6a0);
    if (plVar7 != plVar10) {
      do {
        lVar6 = *plVar7;
        plVar7 = plVar7 + 1;
        if (lVar6 != 0) {
          uVar4 = FUN_009508b4(*(undefined8 *)(param_1 + 8),lVar6);
          uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x88);
          pcVar8 = *(code **)(*plVar3 + 0x18);
          uVar5 = FUN_009507a4(*(long *)(param_1 + 8));
          (*pcVar8)(plVar3,uVar9,uVar5,uVar4);
        }
      } while (plVar10 != plVar7);
      return;
    }
  }
  return;
}


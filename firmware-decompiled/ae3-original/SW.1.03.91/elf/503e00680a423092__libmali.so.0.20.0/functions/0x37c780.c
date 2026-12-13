// 功能：功能未能确认；函数体调用了 FUN_00385540。
// rea decompile_all
// name: FUN_0037c780
// address: 0x37c780
// body: available
// range: 0x37c780-0x37c8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0037c780(long param_1,uint param_2,int *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    iVar9 = 0;
    uVar5 = 0;
    uVar4 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar4 * 8);
      if (param_2 == uVar5) {
        iVar9 = 0;
        uVar5 = param_2;
        if (lVar7 != 0) break;
      }
      else {
        FUN_00385540(lVar7,&local_4);
        uVar6 = uVar5 + local_4;
        bVar2 = uVar6 <= param_2;
        if (bVar2) {
          lVar8 = 0;
        }
        else {
          iVar9 = param_2 - uVar5;
          lVar8 = lVar7;
          uVar6 = uVar5;
        }
        bVar3 = lVar7 != 0;
        lVar7 = lVar8;
        uVar5 = uVar6;
        if (!bVar2 && bVar3) break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x88) == -1) {
        *param_3 = 0;
        return 1;
      }
      *param_3 = *(int *)(lVar7 + 0x88) + iVar9;
      return 1;
    }
  }
  return 0;
}


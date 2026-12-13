// 功能：功能未能确认；函数体调用了 FUN_0041d040、FUN_004239c0。
// rea decompile_all
// name: FUN_0041dba0
// address: 0x41dba0
// body: available
// range: 0x41dba0-0x41dcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041dba0(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int local_14;
  undefined8 local_10;
  int local_8;
  
  iVar4 = FUN_0041d040();
  if (iVar4 != 0) {
    iVar4 = FUN_004239c0(*(undefined8 *)(param_1 + 0x80));
    if (iVar4 != 0) {
      do {
        iVar4 = FUN_0041d300(param_1,&local_14,&local_10);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
        iVar4 = iVar4 - local_8;
        uVar5 = FUN_004238a0(*(undefined8 *)(param_1 + 0x80));
        iVar6 = FUN_004238c0(*(undefined8 *)(param_1 + 0x80));
        iVar3 = local_8;
        uVar2 = local_10;
        iVar1 = local_14;
        iVar6 = iVar6 - local_8;
        lVar7 = FUN_003d5880(*(undefined8 *)(param_1 + 0x78),0x30);
        if (lVar7 == 0) {
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
          return 0;
        }
        *(int *)(lVar7 + 8) = iVar1;
        *(undefined8 *)(lVar7 + 0x10) = uVar2;
        *(int *)(lVar7 + 0x18) = iVar3;
        *(int *)(lVar7 + 0x20) = iVar4;
        *(undefined4 *)(lVar7 + 0x24) = uVar5;
        *(int *)(lVar7 + 0x28) = iVar6;
        if (*(long *)(param_1 + 0xa0) == 0) {
          *(long *)(param_1 + 0xa0) = lVar7;
        }
        else {
          **(long **)(param_1 + 0xa8) = lVar7;
        }
        *(long *)(param_1 + 0xa8) = lVar7;
      } while (local_14 != 0);
      iVar4 = FUN_003fec80(param_1);
      if (iVar4 != 0) {
        return 1;
      }
    }
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
  return 0;
}


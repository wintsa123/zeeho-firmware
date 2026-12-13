// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002f03e0
// address: 0x2f03e0
// body: available
// range: 0x2f03e0-0x2f053f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f03e0(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = *(undefined8 *)(param_2 + 0x2e328);
  iVar1 = FUN_00324380(uVar5,param_2 + 0x29548,*(undefined4 *)(param_2 + 8));
  if ((iVar1 == 0) &&
     (iVar1 = FUN_00324060(uVar5,param_2 + 0x10,*(undefined4 *)(param_2 + 4)), iVar1 == 0)) {
    iVar1 = FUN_00323ce0(uVar5,param_2 + 0x2a178,*(undefined4 *)(param_2 + 0xc));
    bVar3 = false;
    if (iVar1 == 0) goto LAB_002f0454;
  }
  FUN_00328b80(uVar5,0);
  FUN_00328b80(uVar5,1);
  bVar3 = true;
LAB_002f0454:
  uVar2 = *(uint *)(param_1 + 0x5a8);
  if (((uVar2 >> 1 | uVar2 >> 4) & 1) != 0) {
    *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
         *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) | 0x8000000;
    uVar2 = *(uint *)(param_1 + 0x5a8);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
         *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) | 0x10000000;
    uVar2 = *(uint *)(param_1 + 0x5a8);
  }
  if ((uVar2 & 1) != 0) {
    *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
         *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) | 0x20000000;
  }
  if (!bVar3) {
    iVar1 = FUN_0032ee20(*(undefined8 *)(param_2 + 0x2e328),*(undefined8 *)(param_2 + 0x2e320));
  }
  if (iVar1 == 0) {
    return 1;
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar2 = 0;
    puVar4 = (undefined8 *)(param_2 + 0x29550);
    do {
      uVar2 = uVar2 + 1;
      FUN_00348100(*puVar4);
      puVar4 = puVar4 + 3;
    } while (uVar2 < *(uint *)(param_2 + 8));
  }
  FUN_002b8dc0(param_1,iVar1);
  return 0;
}


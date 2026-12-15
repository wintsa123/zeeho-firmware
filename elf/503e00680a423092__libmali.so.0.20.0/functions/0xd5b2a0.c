// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ecef9c。
// rea decompile_all
// name: FUN_00d5b2a0
// address: 0xd5b2a0
// body: available
// range: 0xd5b2a0-0xd5b40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00d5b2a0(long param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long local_18;
  undefined8 local_10;
  int local_8;
  
  lVar5 = FUN_00e7d0bc(param_2);
  if ((lVar5 == 0) || (iVar3 = FUN_00ecef9c(), iVar3 == 0)) {
    lVar5 = FUN_00e7d0bc(param_2);
    uVar4 = 0;
    if (lVar5 == 0) goto LAB_00d5b3c4;
    uVar7 = 0;
    bVar1 = false;
    uVar4 = FUN_00ecef9c();
  }
  else {
    iVar10 = 0;
    bVar1 = false;
    uVar8 = 0;
    do {
      lVar6 = FUN_00ecf01c(lVar5,iVar10);
      uVar9 = uVar8;
      if (((param_3 == lVar6) &&
          (local_10 = param_2, local_8 = iVar10,
          cVar2 = FUN_00d5b004(param_1 + 0x18,&local_10,&local_18), cVar2 != '\0')) &&
         (local_18 != *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x28) * 0x18)) {
        bVar1 = true;
        uVar9 = (ulong)((int)uVar8 + *(uint *)(local_18 + 0x10));
        if (0x80000000 < uVar8 + *(uint *)(local_18 + 0x10)) {
          uVar9 = 0x80000000;
        }
      }
      uVar7 = (undefined4)uVar9;
      iVar10 = iVar10 + 1;
      uVar8 = uVar9;
    } while (iVar10 != iVar3);
    lVar5 = FUN_00e7d0bc(param_2);
    if (lVar5 == 0) {
      uVar4 = 0;
      if (bVar1) {
        return uVar7;
      }
      goto LAB_00d5b3c4;
    }
    uVar4 = FUN_00ecef9c();
  }
  if (bVar1) {
    return uVar7;
  }
LAB_00d5b3c4:
  FUN_00fe35c0(&local_10,1,uVar4);
  return (undefined4)local_10;
}


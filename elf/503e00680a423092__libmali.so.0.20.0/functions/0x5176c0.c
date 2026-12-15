// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_004c1c80。
// rea decompile_all
// name: FUN_005176c0
// address: 0x5176c0
// body: available
// range: 0x5176c0-0x5177eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005176c0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined8 local_10 [2];
  
  lVar10 = *param_3;
  uVar1 = **(uint **)(param_3[1] + 0x98);
  iVar4 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
  uVar3 = iVar4 * 2;
  uVar5 = FUN_004c1c80(param_1,2,1,uVar3);
  uVar6 = FUN_004c1c80(param_1,2,2,iVar4);
  FUN_004cd4c0(local_10);
  uVar9 = 0;
  lVar8 = 0;
  if (uVar3 != 0) {
    do {
      uVar2 = uVar9 & 0x1f;
      uVar9 = uVar9 + 4;
      uVar2 = uVar1 >> (ulong)uVar2 & 0xf;
      if (uVar2 < uVar3) {
        *(char *)((long)local_10 + lVar8) = (char)uVar2;
      }
      lVar8 = lVar8 + 1;
    } while ((uint)lVar8 < uVar3);
  }
  lVar8 = FUN_004c0be0(param_1,param_2,0x2b,uVar5,lVar10);
  if ((lVar8 == 0) ||
     (lVar8 = thunk_FUN_004d1400(param_1,param_2,uVar5,local_10[0],local_10[1],lVar8), lVar8 == 0))
  {
    return 0;
  }
  uVar7 = FUN_004c0be0(param_1,param_2,0x2b,uVar6,lVar8);
  return uVar7;
}


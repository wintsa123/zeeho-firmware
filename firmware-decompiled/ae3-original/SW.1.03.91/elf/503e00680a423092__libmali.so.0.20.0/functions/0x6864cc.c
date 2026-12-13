// 功能：功能未能确认；函数体调用了 FUN_00683214、FUN_006861a4。
// rea decompile_all
// name: FUN_006864cc
// address: 0x6864cc
// body: available
// range: 0x6864cc-0x686717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006864cc(long *param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint *local_8;
  
  lVar5 = *param_1;
  cVar1 = FUN_00683214(lVar5,param_2,&local_8);
  if (cVar1 == '\0') {
    uVar6 = *(uint *)(lVar5 + 0x10);
    iVar4 = *(int *)(lVar5 + 8) + 1;
    if ((uint)(iVar4 * 4) < uVar6 * 3) {
      if ((uVar6 - *(int *)(lVar5 + 0xc)) - iVar4 <= uVar6 >> 3) goto LAB_006866c4;
    }
    else {
      uVar6 = uVar6 * 2;
LAB_006866c4:
      FUN_006861a4(lVar5,uVar6);
      FUN_00683214(lVar5,param_2,&local_8);
      iVar4 = *(int *)(lVar5 + 8) + 1;
    }
    *(int *)(lVar5 + 8) = iVar4;
    if ((*local_8 != 0xffffffff) || (local_8[1] != 0xffffffff)) {
      *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + -1;
    }
    uVar6 = 0;
    *local_8 = *param_2;
    local_8[1] = param_2[1];
    local_8[2] = 0;
  }
  else {
    uVar6 = local_8[2];
  }
  lVar5 = *param_1;
  cVar1 = FUN_00683214(lVar5,param_3,&local_8);
  if (cVar1 != '\0') {
    uVar3 = local_8[2];
    goto LAB_00686530;
  }
  uVar3 = *(uint *)(lVar5 + 0x10);
  iVar4 = *(int *)(lVar5 + 8) + 1;
  if ((uint)(iVar4 * 4) < uVar3 * 3) {
    if ((uVar3 - *(int *)(lVar5 + 0xc)) - iVar4 <= uVar3 >> 3) goto LAB_006866f0;
  }
  else {
    uVar3 = uVar3 * 2;
LAB_006866f0:
    FUN_006861a4(lVar5,uVar3);
    FUN_00683214(lVar5,param_3,&local_8);
    iVar4 = *(int *)(lVar5 + 8) + 1;
  }
  *(int *)(lVar5 + 8) = iVar4;
  if ((*local_8 != 0xffffffff) || (local_8[1] != 0xffffffff)) {
    *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + -1;
  }
  uVar3 = 0;
  *local_8 = *param_3;
  local_8[1] = param_3[1];
  local_8[2] = 0;
LAB_00686530:
  if (uVar6 != uVar3) {
    lVar5 = FUN_00686330(*param_1,param_2);
    uVar6 = *(uint *)(lVar5 + 8);
    lVar5 = FUN_00686330(*param_1,param_3);
    return uVar6 < *(uint *)(lVar5 + 8);
  }
  bVar2 = true;
  if ((*param_2 < *param_3) || (bVar2 = false, *param_3 < *param_2)) {
    return bVar2;
  }
  return param_2[1] < param_3[1];
}


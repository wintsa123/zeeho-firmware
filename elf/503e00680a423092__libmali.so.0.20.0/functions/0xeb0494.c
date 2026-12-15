// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00eb0494
// address: 0xeb0494
// body: available
// range: 0xeb0494-0xeb06eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eb0494(long *param_1,long param_2,long param_3,int param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_20;
  long *local_18;
  long local_10;
  long local_8;
  
  local_10 = param_2;
  local_8 = param_3;
  if (param_4 != 0) {
    lVar7 = FUN_00ef0c78(0x18,2);
    FUN_00ef46c4(lVar7,param_1,7,param_4,&local_10,2,0,0);
    if (param_4 == 1) {
      local_20 = lVar7;
      FUN_00ef2544(lVar7);
      return local_20;
    }
    return lVar7;
  }
  lVar7 = *param_1;
  iVar4 = *(int *)(lVar7 + 800);
  lVar8 = *(long *)(lVar7 + 0x310);
  if (iVar4 != 0) {
    uVar2 = FUN_00ea668c(&local_10,&local_8);
    iVar5 = 1;
    while( true ) {
      uVar2 = iVar4 - 1U & uVar2;
      lVar6 = *(long *)(lVar8 + (ulong)uVar2 * 8);
      if (lVar6 == -8) break;
      if (((lVar6 != -0x10) &&
          (plVar3 = (long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8), local_10 == *plVar3)) &&
         (local_8 == plVar3[1])) {
        if ((lVar8 + (ulong)uVar2 * 8 !=
             *(long *)(lVar7 + 0x310) + (ulong)*(uint *)(lVar7 + 800) * 8) && (lVar6 != 0)) {
          return lVar6;
        }
        break;
      }
      uVar2 = iVar5 + uVar2;
      iVar5 = iVar5 + 1;
    }
  }
  if (param_5 == '\0') {
    return 0;
  }
  local_10 = param_2;
  local_8 = param_3;
  lVar8 = FUN_00ef0c78(0x18,2);
  FUN_00ef46c4(lVar8,param_1,7,0,&local_10,2,0,0);
  lVar6 = *param_1;
  lVar7 = lVar6 + 0x310;
  local_20 = lVar8;
  cVar1 = FUN_00ea9a70(lVar7,&local_20,&local_18);
  if (cVar1 != '\0') {
    return local_20;
  }
  uVar2 = *(uint *)(lVar6 + 800);
  iVar4 = *(int *)(lVar6 + 0x318) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar6 + 0x31c)) - iVar4) goto LAB_00eb065c;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eb0368(lVar7,uVar2);
  FUN_00ea9a70(lVar7,&local_20,&local_18);
  iVar4 = *(int *)(lVar6 + 0x318) + 1;
LAB_00eb065c:
  *(int *)(lVar6 + 0x318) = iVar4;
  if (*local_18 != -8) {
    *(int *)(lVar6 + 0x31c) = *(int *)(lVar6 + 0x31c) + -1;
  }
  *local_18 = local_20;
  return local_20;
}


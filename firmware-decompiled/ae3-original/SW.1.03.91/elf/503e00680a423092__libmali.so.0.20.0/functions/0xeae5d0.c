// 功能：功能未能确认；可见将 0x2f 写入 lVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00eae5d0
// address: 0xeae5d0
// body: available
// range: 0xeae5d0-0xeae837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eae5d0(long *param_1,long param_2,long param_3,int param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long local_20;
  long *local_18;
  long local_10;
  long local_8;
  
  local_10 = param_2;
  local_8 = param_3;
  if (param_4 != 0) {
    lVar3 = FUN_00ef0c78(0x18,2);
    FUN_00ef46c4(lVar3,param_1,0x16,param_4,&local_10,2,0,0);
    *(undefined2 *)(lVar3 + 2) = 0x2f;
    if (param_4 == 1) {
      local_20 = lVar3;
      FUN_00ef2544(lVar3);
      return local_20;
    }
    return lVar3;
  }
  lVar3 = *param_1;
  iVar5 = *(int *)(lVar3 + 0x470);
  lVar8 = *(long *)(lVar3 + 0x460);
  if (iVar5 != 0) {
    uVar2 = FUN_00ea6cb8(&local_10,&local_8);
    iVar6 = 1;
    while( true ) {
      uVar2 = iVar5 - 1U & uVar2;
      lVar7 = *(long *)(lVar8 + (ulong)uVar2 * 8);
      if (lVar7 == -8) break;
      if (((lVar7 != -0x10) &&
          (plVar4 = (long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8), local_10 == *plVar4)) &&
         (local_8 == plVar4[1])) {
        if ((lVar8 + (ulong)uVar2 * 8 !=
             *(long *)(lVar3 + 0x460) + (ulong)*(uint *)(lVar3 + 0x470) * 8) && (lVar7 != 0)) {
          return lVar7;
        }
        break;
      }
      uVar2 = iVar6 + uVar2;
      iVar6 = iVar6 + 1;
    }
  }
  if (param_5 == '\0') {
    return 0;
  }
  local_10 = param_2;
  local_8 = param_3;
  lVar8 = FUN_00ef0c78(0x18,2);
  FUN_00ef46c4(lVar8,param_1,0x16,0,&local_10,2,0,0);
  *(undefined2 *)(lVar8 + 2) = 0x2f;
  lVar7 = *param_1;
  lVar3 = lVar7 + 0x460;
  local_20 = lVar8;
  cVar1 = FUN_00ea93b8(lVar3,&local_20,&local_18);
  if (cVar1 != '\0') {
    return local_20;
  }
  uVar2 = *(uint *)(lVar7 + 0x470);
  iVar5 = *(int *)(lVar7 + 0x468) + 1;
  if ((uint)(iVar5 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar7 + 0x46c)) - iVar5) goto LAB_00eae7a8;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eae4a4(lVar3,uVar2);
  FUN_00ea93b8(lVar3,&local_20,&local_18);
  iVar5 = *(int *)(lVar7 + 0x468) + 1;
LAB_00eae7a8:
  *(int *)(lVar7 + 0x468) = iVar5;
  if (*local_18 != -8) {
    *(int *)(lVar7 + 0x46c) = *(int *)(lVar7 + 0x46c) + -1;
  }
  *local_18 = local_20;
  return local_20;
}


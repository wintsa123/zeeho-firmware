// 功能：功能未能确认；可见将 param_5 写入 lVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00eaf68c
// address: 0xeaf68c
// body: available
// range: 0xeaf68c-0xeaf90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaf68c(long *param_1,long param_2,long param_3,long param_4,int param_5,int param_6,
                 char param_7)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long local_30;
  long *local_28;
  long local_20;
  long local_18;
  long local_10;
  int local_8 [2];
  
  if (param_6 == 0) {
    lVar7 = *param_1;
    iVar4 = *(int *)(lVar7 + 0x4d0);
    lVar8 = *(long *)(lVar7 + 0x4c0);
    local_8[0] = param_5;
    if (iVar4 != 0) {
      local_20 = param_2;
      local_18 = param_3;
      local_10 = param_4;
      uVar2 = FUN_00ea6e10(&local_20,&local_18,local_8);
      iVar6 = 1;
      while( true ) {
        uVar2 = iVar4 - 1U & uVar2;
        lVar3 = *(long *)(lVar8 + (ulong)uVar2 * 8);
        if (lVar3 == -8) break;
        if (lVar3 != -0x10) {
          plVar5 = (long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8);
          if ((((local_20 == *plVar5) &&
               (local_18 == *(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8 + 8))) &&
              (local_10 == plVar5[2])) && (local_8[0] == *(int *)(lVar3 + 0x18))) {
            if ((lVar8 + (ulong)uVar2 * 8 !=
                 *(long *)(lVar7 + 0x4c0) + (ulong)*(uint *)(lVar7 + 0x4d0) * 8) && (lVar3 != 0)) {
              return lVar3;
            }
            break;
          }
        }
        uVar2 = iVar6 + uVar2;
        iVar6 = iVar6 + 1;
      }
    }
    if (param_7 == '\0') {
      return 0;
    }
  }
  local_20 = param_2;
  local_18 = param_3;
  local_10 = param_4;
  lVar7 = FUN_00ef0c78(0x20,3);
  FUN_00ef46c4(lVar7,param_1,0x1a,param_6,&local_20,3,0,0);
  *(int *)(lVar7 + 0x18) = param_5;
  *(undefined2 *)(lVar7 + 2) = 10;
  lVar8 = *param_1;
  local_30 = lVar7;
  if (param_6 != 0) {
    if (param_6 == 1) {
      FUN_00ef2544(lVar7);
      return local_30;
    }
    return lVar7;
  }
  lVar7 = lVar8 + 0x4c0;
  cVar1 = FUN_00ea988c(lVar7,&local_30,&local_28);
  if (cVar1 != '\0') {
    return local_30;
  }
  uVar2 = *(uint *)(lVar8 + 0x4d0);
  iVar4 = *(int *)(lVar8 + 0x4c8) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar8 + 0x4cc)) - iVar4) goto LAB_00eaf85c;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eaf560(lVar7,uVar2);
  FUN_00ea988c(lVar7,&local_30,&local_28);
  iVar4 = *(int *)(lVar8 + 0x4c8) + 1;
LAB_00eaf85c:
  *(int *)(lVar8 + 0x4c8) = iVar4;
  if (*local_28 != -8) {
    *(int *)(lVar8 + 0x4cc) = *(int *)(lVar8 + 0x4cc) + -1;
  }
  *local_28 = local_30;
  return local_30;
}


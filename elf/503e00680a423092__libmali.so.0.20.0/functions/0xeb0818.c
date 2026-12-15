// 功能：功能未能确认；可见将 param_4 写入 lVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00eb0818
// address: 0xeb0818
// body: available
// range: 0xeb0818-0xeb0b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eb0818(long *param_1,long param_2,long param_3,undefined4 param_4,long param_5,
                 long param_6,int param_7,long param_8,int param_9,char param_10)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long local_48;
  long *local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  int local_10 [2];
  long local_8;
  
  if (param_9 == 0) {
    lVar10 = *param_1;
    local_28 = CONCAT44(local_28._4_4_,param_4);
    iVar6 = *(int *)(lVar10 + 0x4e8);
    lVar7 = *(long *)(lVar10 + 0x4d8);
    local_10[0] = param_7;
    local_8 = param_8;
    if (iVar6 != 0) {
      local_38 = param_2;
      local_30 = param_3;
      local_20 = param_5;
      local_18 = param_6;
      uVar3 = FUN_00ea71a8(&local_38,&local_30,&local_28,&local_20,&local_18,local_10,&local_8);
      iVar8 = 1;
      while( true ) {
        uVar3 = iVar6 - 1U & uVar3;
        lVar4 = *(long *)(lVar7 + (ulong)uVar3 * 8);
        plVar1 = (long *)(lVar7 + (ulong)uVar3 * 8);
        if (lVar4 == -8) break;
        if (lVar4 != -0x10) {
          uVar5 = (ulong)*(uint *)(lVar4 + 8);
          plVar9 = (long *)(lVar4 + uVar5 * -8);
          if (((((local_38 == *plVar9) && (local_30 == plVar9[1])) &&
               ((int)local_28 == *(int *)(lVar4 + 0x18))) &&
              ((local_20 == *(long *)(lVar4 + uVar5 * -8 + 0x10) &&
               (local_18 == *(long *)(lVar4 + uVar5 * -8 + 0x18))))) &&
             ((local_10[0] == *(int *)(lVar4 + 0x1c) && (local_8 == plVar9[4])))) {
            if ((plVar1 != (long *)(*(long *)(lVar10 + 0x4d8) + (ulong)*(uint *)(lVar10 + 0x4e8) * 8
                                   )) && (lVar7 = *plVar1, lVar7 != 0)) {
              return lVar7;
            }
            break;
          }
        }
        uVar3 = iVar8 + uVar3;
        iVar8 = iVar8 + 1;
      }
    }
    if (param_10 == '\0') {
      return 0;
    }
  }
  local_38 = param_2;
  local_30 = param_3;
  local_28 = param_5;
  local_20 = param_6;
  local_18 = param_8;
  lVar7 = FUN_00ef0c78(0x20,5);
  FUN_00ef46c4(lVar7,param_1,0x1b,param_9,&local_38,5,0,0);
  *(undefined4 *)(lVar7 + 0x18) = param_4;
  *(undefined2 *)(lVar7 + 2) = 0x4200;
  *(int *)(lVar7 + 0x1c) = param_7;
  lVar10 = *param_1;
  local_48 = lVar7;
  if (param_9 != 0) {
    if (param_9 == 1) {
      FUN_00ef2544(lVar7);
      return local_48;
    }
    return lVar7;
  }
  lVar7 = lVar10 + 0x4d8;
  cVar2 = FUN_00ea9b5c(lVar7,&local_48,&local_40);
  if (cVar2 != '\0') {
    return local_48;
  }
  uVar3 = *(uint *)(lVar10 + 0x4e8);
  iVar6 = *(int *)(lVar10 + 0x4e0) + 1;
  if ((uint)(iVar6 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar10 + 0x4e4)) - iVar6) goto LAB_00eb0a48;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00eb06ec(lVar7,uVar3);
  FUN_00ea9b5c(lVar7,&local_48,&local_40);
  iVar6 = *(int *)(lVar10 + 0x4e0) + 1;
LAB_00eb0a48:
  *(int *)(lVar10 + 0x4e0) = iVar6;
  if (*local_40 != -8) {
    *(int *)(lVar10 + 0x4e4) = *(int *)(lVar10 + 0x4e4) + -1;
  }
  *local_40 = local_48;
  return local_48;
}


// 功能：功能未能确认；可见将 param_6 写入 lVar6 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00eb0c54
// address: 0xeb0c54
// body: available
// range: 0xeb0c54-0xeb0f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eb0c54(long *param_1,undefined4 param_2,long param_3,long param_4,long param_5,
                 int param_6,long param_7,int param_8,char param_9)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long local_40;
  long *local_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  int local_10 [2];
  long local_8;
  
  if (param_8 == 0) {
    lVar8 = *param_1;
    local_30 = CONCAT44(local_30._4_4_,param_2);
    iVar4 = *(int *)(lVar8 + 0x500);
    lVar6 = *(long *)(lVar8 + 0x4f0);
    local_10[0] = param_6;
    local_8 = param_7;
    if (iVar4 != 0) {
      lStack_28 = param_3;
      local_20 = param_4;
      lStack_18 = param_5;
      uVar2 = FUN_00ea79a8(&local_30,&lStack_28,&local_20,&lStack_18,local_10,&local_8);
      iVar5 = 1;
      while( true ) {
        uVar2 = iVar4 - 1U & uVar2;
        lVar3 = *(long *)(lVar6 + (ulong)uVar2 * 8);
        if (lVar3 == -8) break;
        if ((lVar3 != -0x10) && ((uint)local_30 == *(ushort *)(lVar3 + 2))) {
          plVar7 = (long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8);
          if (((lStack_28 == *plVar7) &&
              (((local_20 == plVar7[1] && (lStack_18 == plVar7[3])) &&
               (local_10[0] == *(int *)(lVar3 + 0x18))))) &&
             (local_8 == *(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8 + 0x10))) {
            if ((lVar6 + (ulong)uVar2 * 8 !=
                 *(long *)(lVar8 + 0x4f0) + (ulong)*(uint *)(lVar8 + 0x500) * 8) && (lVar3 != 0)) {
              return lVar3;
            }
            break;
          }
        }
        uVar2 = iVar5 + uVar2;
        iVar5 = iVar5 + 1;
      }
    }
    if (param_9 == '\0') {
      return 0;
    }
  }
  local_30 = param_3;
  lStack_28 = param_4;
  local_20 = param_7;
  lStack_18 = param_5;
  lVar6 = FUN_00ef0c78(0x20,4);
  FUN_00ef46c4(lVar6,param_1,0x1c,param_8,&local_30,4,0,0);
  *(short *)(lVar6 + 2) = (short)param_2;
  *(int *)(lVar6 + 0x18) = param_6;
  lVar8 = *param_1;
  local_40 = lVar6;
  if (param_8 != 0) {
    if (param_8 == 1) {
      FUN_00ef2544(lVar6);
      return local_40;
    }
    return lVar6;
  }
  lVar6 = lVar8 + 0x4f0;
  cVar1 = FUN_00ea9c9c(lVar6,&local_40,&local_38);
  if (cVar1 != '\0') {
    return local_40;
  }
  uVar2 = *(uint *)(lVar8 + 0x500);
  iVar4 = *(int *)(lVar8 + 0x4f8) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar8 + 0x4fc)) - iVar4) goto LAB_00eb0e60;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eb0b28(lVar6,uVar2);
  FUN_00ea9c9c(lVar6,&local_40,&local_38);
  iVar4 = *(int *)(lVar8 + 0x4f8) + 1;
LAB_00eb0e60:
  *(int *)(lVar8 + 0x4f8) = iVar4;
  if (*local_38 != -8) {
    *(int *)(lVar8 + 0x4fc) = *(int *)(lVar8 + 0x4fc) + -1;
  }
  *local_38 = local_40;
  return local_40;
}


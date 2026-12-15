// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00eb1064
// address: 0xeb1064
// body: available
// range: 0xeb1064-0xeb12df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eb1064(long *param_1,uint param_2,int param_3,long param_4,long param_5,int param_6,
                 char param_7)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long local_28;
  long *local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  if (param_6 == 0) {
    lVar6 = *param_1;
    iVar4 = *(int *)(lVar6 + 0x518);
    lVar7 = *(long *)(lVar6 + 0x508);
    local_8 = param_5;
    if (iVar4 != 0) {
      local_10 = param_4;
      local_18._0_4_ = param_2;
      local_18._4_4_ = param_3;
      uVar2 = FUN_00ea772c(&local_18,(long)&local_18 + 4,&local_10,&local_8);
      iVar5 = 1;
      while( true ) {
        uVar2 = iVar4 - 1U & uVar2;
        lVar3 = *(long *)(lVar7 + (ulong)uVar2 * 8);
        if (lVar3 == -8) break;
        if ((((lVar3 != -0x10) && ((uint)local_18 == *(ushort *)(lVar3 + 2))) &&
            (local_18._4_4_ == *(int *)(lVar3 + 0x18))) &&
           ((local_10 == *(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) &&
            (local_8 == *(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8 + 8))))) {
          if ((lVar7 + (ulong)uVar2 * 8 !=
               *(long *)(lVar6 + 0x508) + (ulong)*(uint *)(lVar6 + 0x518) * 8) && (lVar3 != 0)) {
            return lVar3;
          }
          break;
        }
        uVar2 = iVar5 + uVar2;
        iVar5 = iVar5 + 1;
      }
    }
    if (param_7 == '\0') {
      return 0;
    }
  }
  local_18 = param_4;
  local_10 = param_5;
  lVar6 = FUN_00ef0c78(0x20,2);
  FUN_00ef46c4(lVar6,param_1,0x1d,param_6,&local_18,2,0,0);
  *(short *)(lVar6 + 2) = (short)param_2;
  *(int *)(lVar6 + 0x18) = param_3;
  lVar7 = *param_1;
  local_28 = lVar6;
  if (param_6 != 0) {
    if (param_6 == 1) {
      FUN_00ef2544(lVar6);
      return local_28;
    }
    return lVar6;
  }
  lVar6 = lVar7 + 0x508;
  cVar1 = FUN_00ea9dd0(lVar6,&local_28,&local_20);
  if (cVar1 != '\0') {
    return local_28;
  }
  uVar2 = *(uint *)(lVar7 + 0x518);
  iVar4 = *(int *)(lVar7 + 0x510) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar7 + 0x514)) - iVar4) goto LAB_00eb1224;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eb0f38(lVar6,uVar2);
  FUN_00ea9dd0(lVar6,&local_28,&local_20);
  iVar4 = *(int *)(lVar7 + 0x510) + 1;
LAB_00eb1224:
  *(int *)(lVar7 + 0x510) = iVar4;
  if (*local_20 != -8) {
    *(int *)(lVar7 + 0x514) = *(int *)(lVar7 + 0x514) + -1;
  }
  *local_20 = local_28;
  return local_28;
}


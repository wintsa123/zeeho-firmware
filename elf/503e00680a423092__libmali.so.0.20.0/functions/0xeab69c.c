// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00eab69c
// address: 0xeab69c
// body: available
// range: 0xeab69c-0xeab977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eab69c(long *param_1,undefined4 param_2,long param_3,long param_4,int param_5,int param_6
                 ,int param_7,int param_8,char param_9)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long local_38;
  long *local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_8 == 0) {
    lVar7 = *param_1;
    local_28 = CONCAT44(local_28._4_4_,param_2);
    iVar4 = *(int *)(lVar7 + 0x380);
    lVar5 = *(long *)(lVar7 + 0x370);
    local_10 = param_5;
    local_c = param_6;
    local_8 = param_7;
    if (iVar4 != 0) {
      local_20 = param_3;
      local_18 = param_4;
      uVar2 = FUN_00ea7000(&local_28,&local_20,&local_18,&local_10,&local_c);
      iVar6 = 1;
      while( true ) {
        uVar2 = iVar4 - 1U & uVar2;
        lVar3 = *(long *)(lVar5 + (ulong)uVar2 * 8);
        if (lVar3 == -8) break;
        if (((((lVar3 != -0x10) && ((uint)local_28 == *(ushort *)(lVar3 + 2))) &&
             (local_20 == *(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8 + 0x10))) &&
            ((local_18 == *(long *)(lVar3 + 0x20) && (local_10 == *(int *)(lVar3 + 0x30))))) &&
           ((local_c == *(int *)(lVar3 + 0x34) && (local_8 == *(int *)(lVar3 + 0x1c))))) {
          if ((lVar5 + (ulong)uVar2 * 8 !=
               *(long *)(lVar7 + 0x370) + (ulong)*(uint *)(lVar7 + 0x380) * 8) && (lVar3 != 0)) {
            return lVar3;
          }
          break;
        }
        uVar2 = iVar6 + uVar2;
        iVar6 = iVar6 + 1;
      }
    }
    if (param_9 == '\0') {
      return 0;
    }
  }
  local_28 = 0;
  local_20 = 0;
  local_18 = param_3;
  lVar5 = FUN_00ef0c78(0x38,3);
  FUN_00ef46c4(lVar5,param_1,0xb,param_8,&local_28,3,0,0);
  *(short *)(lVar5 + 2) = (short)param_2;
  *(undefined4 *)(lVar5 + 0x18) = 0;
  *(int *)(lVar5 + 0x1c) = param_7;
  *(long *)(lVar5 + 0x20) = param_4;
  *(int *)(lVar5 + 0x30) = param_5;
  *(undefined8 *)(lVar5 + 0x28) = 0;
  *(int *)(lVar5 + 0x34) = param_6;
  lVar7 = *param_1;
  local_38 = lVar5;
  if (param_8 != 0) {
    if (param_8 == 1) {
      FUN_00ef2544(lVar5);
      return local_38;
    }
    return lVar5;
  }
  lVar5 = lVar7 + 0x370;
  cVar1 = FUN_00ea85c4(lVar5,&local_38,&local_30);
  if (cVar1 != '\0') {
    return local_38;
  }
  uVar2 = *(uint *)(lVar7 + 0x380);
  iVar4 = *(int *)(lVar7 + 0x378) + 1;
  if ((uint)(iVar4 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar7 + 0x37c)) - iVar4) goto LAB_00eab8a8;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eab570(lVar5,uVar2);
  FUN_00ea85c4(lVar5,&local_38,&local_30);
  iVar4 = *(int *)(lVar7 + 0x378) + 1;
LAB_00eab8a8:
  *(int *)(lVar7 + 0x378) = iVar4;
  if (*local_30 != -8) {
    *(int *)(lVar7 + 0x37c) = *(int *)(lVar7 + 0x37c) + -1;
  }
  *local_30 = local_38;
  return local_38;
}


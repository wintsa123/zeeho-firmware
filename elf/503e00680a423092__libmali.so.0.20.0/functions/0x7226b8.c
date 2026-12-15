// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007226b8
// address: 0x7226b8
// body: available
// range: 0x7226b8-0x722897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007226b8(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 local_32;
  byte local_31;
  uint local_30;
  uint local_2c;
  long local_28 [2];
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  
  iVar2 = *(int *)(param_2 + 0x40);
  lVar7 = *(long *)(param_2 + 0x30);
  if (iVar2 == 0) {
LAB_007226e8:
    *param_1 = (long)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 2;
    return param_1;
  }
  local_28[1] = 0;
  local_31 = *(byte *)((long)param_3 + 0xc) ^ 1;
  local_18 = 0;
  local_16 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_6 = 0xffff;
  local_4 = 0;
  if (*(byte *)((long)param_3 + 0xc) == 0) {
    local_28[0] = *param_3;
    if (local_28[0] == 0) {
      local_32 = 1;
    }
    else {
      local_32 = 0;
    }
  }
  else {
    local_28[0] = *param_3;
    local_32 = 0;
  }
  local_30 = (uint)*(ushort *)((long)param_3 + 10);
  iVar8 = 1;
  local_2c = (uint)*(ushort *)(param_3 + 1);
  uVar5 = FUN_0072254c(&local_31,&local_32,local_28,&local_2c);
  cVar3 = *(char *)((long)param_3 + 0xc);
  do {
    uVar5 = iVar2 - 1U & uVar5;
    lVar6 = (ulong)uVar5 * 0x28;
    lVar1 = lVar7 + lVar6;
    if (*(char *)(lVar1 + 0xc) != cVar3) goto LAB_007227b0;
    if (cVar3 == '\0') {
      if (*param_3 == 0) {
        if (*(long *)(lVar7 + lVar6) == 0) goto LAB_007227fc;
      }
      else {
        lVar6 = *(long *)(lVar7 + lVar6);
        if (lVar6 != 0) goto joined_r0x00722878;
      }
    }
    else {
      lVar6 = *(long *)(lVar7 + lVar6);
joined_r0x00722878:
      if (*param_3 == lVar6) {
LAB_007227fc:
        if ((int)param_3[1] == *(int *)(lVar1 + 8)) {
          if (lVar1 != *(long *)(param_2 + 0x30) + (ulong)*(uint *)(param_2 + 0x40) * 0x28) {
            *(undefined4 *)(param_1 + 1) = 0;
            *param_1 = (long)(param_1 + 2);
            *(undefined4 *)((long)param_1 + 0xc) = 2;
            if (*(int *)(lVar1 + 0x18) == 0) {
              return param_1;
            }
            FUN_0050d3e0(param_1,lVar1 + 0x10);
            return param_1;
          }
          goto LAB_007226e8;
        }
      }
    }
LAB_007227b0:
    cVar4 = FUN_0072230c(lVar1,local_28 + 1);
    if (cVar4 != '\0') goto LAB_007226e8;
    uVar5 = iVar8 + uVar5;
    iVar8 = iVar8 + 1;
  } while( true );
}


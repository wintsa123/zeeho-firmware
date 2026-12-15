// 功能：功能未能确认；可见将 0x34 写入 lVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00eaed00
// address: 0xeaed00
// body: available
// range: 0xeaed00-0xeaf0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaed00(long *param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6,long param_7,undefined1 param_8,undefined1 param_9,long param_10
                 ,long param_11,int param_12,int param_13,char param_14)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long local_60;
  long *local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  undefined8 local_20;
  long lStack_18;
  long local_10;
  int local_8;
  
  if (param_13 == 0) {
    lVar8 = *param_1;
    lStack_18 = param_10;
    local_10 = param_11;
    local_30 = CONCAT44(local_30._4_4_,param_6);
    local_20._0_2_ = CONCAT11(param_9,param_8);
    local_8 = param_12;
    iVar6 = *(int *)(lVar8 + 0x4a0);
    lVar9 = *(long *)(lVar8 + 0x490);
    if (iVar6 != 0) {
      local_50 = param_2;
      lStack_48 = param_3;
      local_40 = param_4;
      lStack_38 = param_5;
      lStack_28 = param_7;
      uVar3 = FUN_00ea8000(&local_50,&lStack_48,&local_40,&lStack_38,&local_30,&lStack_28,&local_20,
                           (long)&local_20 + 1,&lStack_18);
      iVar10 = 1;
      while( true ) {
        uVar3 = iVar6 - 1U & uVar3;
        lVar4 = *(long *)(lVar9 + (ulong)uVar3 * 8);
        plVar1 = (long *)(lVar9 + (ulong)uVar3 * 8);
        if (lVar4 == -8) break;
        if (lVar4 != -0x10) {
          uVar5 = (ulong)*(uint *)(lVar4 + 8);
          plVar7 = (long *)(lVar4 + uVar5 * -8);
          if (((((((local_50 == *plVar7) && (lStack_48 == *(long *)(lVar4 + uVar5 * -8 + 8))) &&
                 (local_40 == *(long *)(lVar4 + uVar5 * -8 + 0x28))) &&
                ((lStack_38 == plVar7[2] && ((int)local_30 == *(int *)(lVar4 + 0x18))))) &&
               ((lStack_28 == plVar7[3] &&
                ((*(char *)(lVar4 + 0x20) == (char)local_20 &&
                 (*(char *)(lVar4 + 0x21) == local_20._1_1_)))))) && (lStack_18 == plVar7[6])) &&
             ((local_10 == plVar7[7] && (local_8 == *(int *)(lVar4 + 0x1c))))) {
            if ((plVar1 != (long *)(*(long *)(lVar8 + 0x490) + (ulong)*(uint *)(lVar8 + 0x4a0) * 8))
               && (lVar8 = *plVar1, lVar8 != 0)) {
              return lVar8;
            }
            break;
          }
        }
        uVar3 = iVar10 + uVar3;
        iVar10 = iVar10 + 1;
      }
    }
    if (param_14 == '\0') {
      return 0;
    }
  }
  lStack_18 = param_11;
  local_20 = param_10;
  local_50 = param_2;
  lStack_48 = param_3;
  local_40 = param_5;
  lStack_38 = param_7;
  local_30 = param_3;
  lStack_28 = param_4;
  lVar8 = FUN_00ef0c78(0x28,8);
  FUN_00ef46c4(lVar8,param_1,0x18,param_13,&local_50,8,0,0);
  *(undefined2 *)(lVar8 + 2) = 0x34;
  *(undefined4 *)(lVar8 + 0x18) = param_6;
  *(int *)(lVar8 + 0x1c) = param_12;
  *(undefined1 *)(lVar8 + 0x20) = param_8;
  *(undefined1 *)(lVar8 + 0x21) = param_9;
  lVar9 = *param_1;
  local_60 = lVar8;
  if (param_13 != 0) {
    if (param_13 == 1) {
      FUN_00ef2544(lVar8);
      return local_60;
    }
    return lVar8;
  }
  lVar8 = lVar9 + 0x490;
  cVar2 = FUN_00ea95b8(lVar8,&local_60,&local_58);
  if (cVar2 != '\0') {
    return local_60;
  }
  uVar3 = *(uint *)(lVar9 + 0x4a0);
  iVar6 = *(int *)(lVar9 + 0x498) + 1;
  if ((uint)(iVar6 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar9 + 0x49c)) - iVar6) goto LAB_00eaefd0;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00eaebd4(lVar8,uVar3);
  FUN_00ea95b8(lVar8,&local_60,&local_58);
  iVar6 = *(int *)(lVar9 + 0x498) + 1;
LAB_00eaefd0:
  *(int *)(lVar9 + 0x498) = iVar6;
  if (*local_58 != -8) {
    *(int *)(lVar9 + 0x49c) = *(int *)(lVar9 + 0x49c) + -1;
  }
  *local_58 = local_60;
  return local_60;
}


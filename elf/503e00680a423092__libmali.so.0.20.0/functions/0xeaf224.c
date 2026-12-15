// 功能：功能未能确认；可见将 0x34 写入 lVar7 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00eaf224
// address: 0xeaf224
// body: available
// range: 0xeaf224-0xeaf55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eaf224(long *param_1,long param_2,long param_3,long param_4,undefined4 param_5,
                 long param_6,uint param_7,int param_8,int param_9,int param_10,char param_11)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long local_50;
  long *local_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  uint local_18;
  int local_14;
  int local_10;
  
  if (param_10 == 0) {
    lVar9 = *param_1;
    lStack_28 = CONCAT44(lStack_28._4_4_,param_5);
    local_10 = param_9;
    iVar5 = *(int *)(lVar9 + 0x4b8);
    lVar7 = *(long *)(lVar9 + 0x4a8);
    local_20 = param_6;
    local_18 = param_7;
    local_14 = param_8;
    if (iVar5 != 0) {
      local_40 = param_2;
      lStack_38 = param_3;
      local_30 = param_4;
      uVar3 = FUN_00ea6eb8(&local_40,&lStack_38,&local_30,&lStack_28,&local_20,&local_18,&local_14);
      iVar8 = 1;
      while( true ) {
        uVar3 = iVar5 - 1U & uVar3;
        lVar4 = *(long *)(lVar7 + (ulong)uVar3 * 8);
        plVar1 = (long *)(lVar7 + (ulong)uVar3 * 8);
        if (lVar4 == -8) break;
        if (lVar4 != -0x10) {
          plVar6 = (long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8);
          if (((((local_40 == *plVar6) &&
                (lStack_38 == *(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8 + 8))) &&
               (local_30 == plVar6[2])) &&
              (((int)lStack_28 == *(int *)(lVar4 + 0x18) && (local_20 == plVar6[3])))) &&
             ((local_18 == *(ushort *)(lVar4 + 0x20) &&
              ((local_14 == *(int *)(lVar4 + 0x24) && (local_10 == *(int *)(lVar4 + 0x1c))))))) {
            if ((plVar1 != (long *)(*(long *)(lVar9 + 0x4a8) + (ulong)*(uint *)(lVar9 + 0x4b8) * 8))
               && (lVar7 = *plVar1, lVar7 != 0)) {
              return lVar7;
            }
            break;
          }
        }
        uVar3 = iVar8 + uVar3;
        iVar8 = iVar8 + 1;
      }
    }
    if (param_11 == '\0') {
      return 0;
    }
  }
  local_40 = param_2;
  lStack_38 = param_3;
  local_30 = param_4;
  lStack_28 = param_6;
  lVar7 = FUN_00ef0c78(0x28,4);
  FUN_00ef46c4(lVar7,param_1,0x19,param_10,&local_40,4,0,0);
  *(undefined2 *)(lVar7 + 2) = 0x34;
  *(undefined4 *)(lVar7 + 0x18) = param_5;
  *(int *)(lVar7 + 0x1c) = param_9;
  *(short *)(lVar7 + 0x20) = (short)param_7;
  *(int *)(lVar7 + 0x24) = param_8;
  lVar9 = *param_1;
  local_50 = lVar7;
  if (param_10 != 0) {
    if (param_10 == 1) {
      FUN_00ef2544(lVar7);
      return local_50;
    }
    return lVar7;
  }
  lVar7 = lVar9 + 0x4a8;
  cVar2 = FUN_00ea9744(lVar7,&local_50,&local_48);
  if (cVar2 != '\0') {
    return local_50;
  }
  uVar3 = *(uint *)(lVar9 + 0x4b8);
  iVar5 = *(int *)(lVar9 + 0x4b0) + 1;
  if ((uint)(iVar5 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar9 + 0x4b4)) - iVar5) goto LAB_00eaf478;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00eaf0f8(lVar7,uVar3);
  FUN_00ea9744(lVar7,&local_50,&local_48);
  iVar5 = *(int *)(lVar9 + 0x4b0) + 1;
LAB_00eaf478:
  *(int *)(lVar9 + 0x4b0) = iVar5;
  if (*local_48 != -8) {
    *(int *)(lVar9 + 0x4b4) = *(int *)(lVar9 + 0x4b4) + -1;
  }
  *local_48 = local_50;
  return local_50;
}


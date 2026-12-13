// 功能：功能未能确认；可见将 param_11 写入 lVar6 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_00eac130
// address: 0xeac130
// body: available
// range: 0xeac130-0xeac5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eac130(long *param_1,undefined4 param_2,char *param_3,char *param_4,undefined4 param_5,
                 char *param_6,long param_7,long param_8,int param_9,long param_10,int param_11,
                 char *param_12,int param_13,long param_14,long param_15,long param_16,long param_17
                 ,int param_18,char param_19)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long local_88;
  long *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  long local_60;
  char *local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  char *local_30;
  int local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_18 == 0) {
    lVar10 = *param_1;
    local_40 = param_10;
    local_38._0_4_ = param_9;
    local_38._4_4_ = param_11;
    local_30 = param_12;
    local_28 = param_13;
    local_20 = param_14;
    local_18 = param_15;
    local_10 = param_16;
    local_78 = (char *)CONCAT44(local_78._4_4_,param_2);
    local_60 = CONCAT44(local_60._4_4_,param_5);
    local_8 = param_17;
    iVar5 = *(int *)(lVar10 + 0x3b0);
    lVar6 = *(long *)(lVar10 + 0x3a0);
    if (iVar5 != 0) {
      local_70 = param_3;
      local_68 = param_4;
      local_58 = param_6;
      local_50 = param_7;
      local_48 = param_8;
      uVar3 = FUN_00ea6b70(&local_70,&local_68,&local_60,&local_50,&local_58,&local_30,&local_18);
      iVar7 = 1;
      while( true ) {
        uVar3 = iVar5 - 1U & uVar3;
        pcVar4 = *(char **)(lVar6 + (ulong)uVar3 * 8);
        plVar1 = (long *)(lVar6 + (ulong)uVar3 * 8);
        if (pcVar4 == &DAT_fffffffffffffff8) break;
        if (((pcVar4 != &DAT_fffffffffffffff0) && ((uint)local_78 == *(ushort *)(pcVar4 + 2))) &&
           (uVar8 = (ulong)*(uint *)(pcVar4 + 8), local_70 == *(char **)(pcVar4 + uVar8 * -8 + 0x10)
           )) {
          if (*pcVar4 == '\x0f') {
            pcVar9 = pcVar4;
          }
          else {
            pcVar9 = *(char **)(pcVar4 + uVar8 * -8);
          }
          if ((((local_68 == pcVar9) && ((int)local_60 == *(int *)(pcVar4 + 0x18))) &&
              ((local_58 == *(char **)(pcVar4 + uVar8 * -8 + 8) &&
               ((local_50 == *(long *)(pcVar4 + uVar8 * -8 + 0x18) &&
                (local_48 == *(long *)(pcVar4 + 0x20))))))) &&
             (((int)local_38 == *(int *)(pcVar4 + 0x30) &&
              (((((local_40 == *(long *)(pcVar4 + 0x28) &&
                  (local_38._4_4_ == *(int *)(pcVar4 + 0x1c))) &&
                 (local_30 == *(char **)(pcVar4 + uVar8 * -8 + 0x20))) &&
                ((local_28 == *(int *)(pcVar4 + 0x34) &&
                 (local_20 == *(long *)(pcVar4 + uVar8 * -8 + 0x28))))) &&
               ((local_18 == *(long *)(pcVar4 + uVar8 * -8 + 0x30) &&
                ((local_10 == *(long *)(pcVar4 + uVar8 * -8 + 0x38) &&
                 (local_8 == *(long *)(pcVar4 + uVar8 * -8 + 0x40))))))))))) {
            if ((plVar1 != (long *)(*(long *)(lVar10 + 0x3a0) + (ulong)*(uint *)(lVar10 + 0x3b0) * 8
                                   )) && (lVar6 = *plVar1, lVar6 != 0)) {
              return lVar6;
            }
            break;
          }
        }
        uVar3 = iVar7 + uVar3;
        iVar7 = iVar7 + 1;
      }
    }
    if (param_19 == '\0') {
      return 0;
    }
  }
  local_58 = param_12;
  local_50 = param_14;
  local_48 = param_15;
  local_40 = param_16;
  local_38 = param_17;
  local_78 = param_4;
  local_70 = param_6;
  local_68 = param_3;
  local_60 = param_7;
  lVar6 = FUN_00ef0c78(0x38,9);
  FUN_00ef46c4(lVar6,param_1,0xd,param_18,&local_78,9,0,0);
  *(int *)(lVar6 + 0x1c) = param_11;
  *(int *)(lVar6 + 0x30) = param_9;
  *(short *)(lVar6 + 2) = (short)param_2;
  *(long *)(lVar6 + 0x28) = param_10;
  *(undefined4 *)(lVar6 + 0x18) = param_5;
  *(long *)(lVar6 + 0x20) = param_8;
  *(int *)(lVar6 + 0x34) = param_13;
  lVar10 = *param_1;
  local_88 = lVar6;
  if (param_18 != 0) {
    if (param_18 == 1) {
      FUN_00ef2544(lVar6);
      return local_88;
    }
    return lVar6;
  }
  lVar6 = lVar10 + 0x3a0;
  cVar2 = FUN_00ea888c(lVar6,&local_88,&local_80);
  if (cVar2 != '\0') {
    return local_88;
  }
  uVar3 = *(uint *)(lVar10 + 0x3b0);
  iVar5 = *(int *)(lVar10 + 0x3a8) + 1;
  if ((uint)(iVar5 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar10 + 0x3ac)) - iVar5) goto LAB_00eac41c;
  }
  else {
    uVar3 = uVar3 * 2;
  }
  FUN_00eac004(lVar6,uVar3);
  FUN_00ea888c(lVar6,&local_88,&local_80);
  iVar5 = *(int *)(lVar10 + 0x3a8) + 1;
LAB_00eac41c:
  *(int *)(lVar10 + 0x3a8) = iVar5;
  if (*local_80 != -8) {
    *(int *)(lVar10 + 0x3ac) = *(int *)(lVar10 + 0x3ac) + -1;
  }
  *local_80 = local_88;
  return local_88;
}


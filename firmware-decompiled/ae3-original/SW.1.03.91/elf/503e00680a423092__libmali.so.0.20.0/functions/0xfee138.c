// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00fee138
// address: 0xfee138
// body: available
// range: 0xfee138-0xfee423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00fee138(undefined8 param_1,undefined8 param_2,long *param_3,void *param_4,ulong param_5,
            char param_6,long *param_7)

{
  ulong uVar1;
  int iVar2;
  char *__dest;
  char *pcVar3;
  long lVar4;
  undefined1 auVar5 [12];
  ulong in_stack_ffffffffffffff80;
  void *local_40;
  ulong local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void **local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = *param_3;
  local_40 = param_4;
  local_38 = param_5;
  if (param_6 != '\0') {
    local_8 = 0;
    iVar2 = FUN_00ffbdb8(param_1,param_2,lVar4,param_3[1] - lVar4 >> 4,local_18,0,0,0,
                         in_stack_ffffffffffffff80 & 0xffffffff00000000,param_7,0);
    if (iVar2 != 0) {
      lVar4 = FUN_010210a8();
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 7) {
        lVar4 = FUN_0101f278(lVar4,"Error: ",7);
      }
      else {
        builtin_strncpy(*(char **)(lVar4 + 0x18),"Error: ",7);
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 7;
      }
      lVar4 = FUN_0101f278(lVar4,*param_7,*(undefined8 *)(*param_7 + -0x18));
      if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
        FUN_0101f278(lVar4,"\n",1);
      }
      else {
        **(char **)(lVar4 + 0x18) = '\n';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
      }
      return 1;
    }
    local_7 = 1;
    local_18[0] = &local_40;
    local_8 = 5;
    FUN_00ff7730(local_18,1);
    lVar4 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 8) {
      FUN_0101f278(lVar4," done. \n",8);
      return 0;
    }
    builtin_strncpy(*(char **)(lVar4 + 0x18)," done. \n",8);
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 8;
    return 0;
  }
  local_8 = 0;
  auVar5 = FUN_00ffbe9c(param_1,param_2,lVar4,param_3[1] - lVar4 >> 4,local_18,0,0,0,param_7,0);
  local_20 = auVar5._8_4_;
  local_24 = auVar5._4_4_;
  local_28 = auVar5._0_4_;
  lVar4 = FUN_010210a8();
  if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 0x1e) {
    lVar4 = FUN_0101f278(lVar4,"Remember to erase graph file: ",0x1e);
    __dest = *(char **)(lVar4 + 0x18);
    pcVar3 = *(char **)(lVar4 + 0x10);
    if (local_38 <= (ulong)((long)pcVar3 - (long)__dest)) goto LAB_00fee2c4;
  }
  else {
    builtin_strncpy(*(char **)(lVar4 + 0x18),"Remember to erase graph file: ",0x1e);
    pcVar3 = *(char **)(lVar4 + 0x10);
    __dest = (char *)(*(long *)(lVar4 + 0x18) + 0x1e);
    *(char **)(lVar4 + 0x18) = __dest;
    if (local_38 <= (ulong)((long)pcVar3 - (long)__dest)) {
LAB_00fee2c4:
      uVar1 = local_38;
      if (local_38 != 0) {
        memcpy(__dest,local_40,local_38);
        pcVar3 = *(char **)(lVar4 + 0x10);
        __dest = (char *)(*(long *)(lVar4 + 0x18) + uVar1);
        *(char **)(lVar4 + 0x18) = __dest;
      }
      if (pcVar3 == __dest) goto LAB_00fee3ac;
      goto LAB_00fee2d0;
    }
  }
  lVar4 = FUN_0101f278(lVar4,local_40,local_38);
  __dest = *(char **)(lVar4 + 0x18);
  if (*(char **)(lVar4 + 0x10) == __dest) {
LAB_00fee3ac:
    FUN_0101f278(lVar4,"\n",1);
    return 0;
  }
LAB_00fee2d0:
  *__dest = '\n';
  *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
  return 0;
}


// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00bfbb90
// address: 0xbfbb90
// body: available
// range: 0xbfbb90-0xbfbd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bfbb90(long *param_1,long *param_2,undefined4 param_3,char *param_4)

{
  long **pplVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  char *local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined1 uStack_4f;
  undefined6 uStack_4e;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = **(undefined8 **)(*param_2 + 0x10);
  local_38 = 1;
  local_37 = 1;
  lVar2 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(lVar2,uVar3,param_2,auStack_48,0);
  local_50 = 1;
  uStack_4f = 1;
  if (*param_4 == '\0') {
    local_20 = CONCAT62(uStack_4e,0x101);
    local_30 = local_60;
    uStack_28 = uStack_58;
    plVar4 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,lVar2);
      goto LAB_00bfbd08;
    }
LAB_00bfbd20:
    FUN_00f115ec(lVar2,&local_30,1);
    if ((long *)*param_1 == (long *)0x0) goto LAB_00bfbcb0;
    local_18[0] = (long *)*param_1;
  }
  else {
    lVar5 = param_1[1];
    local_18[0] = param_1 + 8;
    local_50 = 3;
    plVar4 = (long *)param_1[2];
    local_8 = 4;
    local_7 = 1;
    local_60 = param_4;
    FUN_00711e40(&local_30,local_18,&local_60);
    if (lVar5 != 0) {
      FUN_00e7cee0(lVar5 + 0x28,lVar2);
LAB_00bfbd08:
      lVar5 = *plVar4;
      *(long **)(lVar2 + 0x20) = plVar4;
      *(long *)(lVar2 + 0x18) = lVar5;
      *(long *)(lVar5 + 8) = lVar2 + 0x18;
      *plVar4 = lVar2 + 0x18;
      goto LAB_00bfbd20;
    }
    FUN_00f115ec(lVar2,&local_30,1);
    if ((long *)*param_1 == (long *)0x0) goto LAB_00bfbcb0;
    local_18[0] = (long *)*param_1;
  }
  pplVar1 = (long **)(lVar2 + 0x30);
  FUN_00ef4498(local_18,local_18[0],2);
  if (pplVar1 == local_18) {
    if (local_18[0] != (long *)0x0) {
      FUN_00ef1b74(local_18);
    }
  }
  else {
    if (*(long *)(lVar2 + 0x30) != 0) {
      FUN_00ef1b74(pplVar1);
    }
    *(long **)(lVar2 + 0x30) = local_18[0];
    if (local_18[0] != (long *)0x0) {
      FUN_00ef4ba0(local_18,local_18[0],pplVar1);
    }
  }
LAB_00bfbcb0:
  FUN_00ed2b20(lVar2,param_3);
  return lVar2;
}


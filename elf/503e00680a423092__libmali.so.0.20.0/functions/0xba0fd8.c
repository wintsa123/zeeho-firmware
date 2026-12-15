// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00ba0fd8
// address: 0xba0fd8
// body: available
// range: 0xba0fd8-0xba1317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ba0fd8(undefined8 param_1,long *param_2,long param_3,long *param_4,int param_5,
                 char *param_6)

{
  char cVar1;
  char **ppcVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long local_50;
  long *local_48;
  char *local_40;
  long local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [4];
  undefined1 local_14;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar3 = FUN_00f04f3c();
  local_48 = (long *)FUN_00e9566c(uVar3,0,0);
  uVar3 = FUN_00f04f3c(param_1);
  local_40 = (char *)FUN_00e9566c(uVar3,0,0);
  uVar3 = FUN_00f04f3c(param_1);
  local_38 = FUN_00e9566c(uVar3,(long)param_5,0);
  local_20 = 1;
  local_1f = 1;
  if (*param_6 != '\0') {
    local_20 = 3;
    local_30[0] = param_6;
  }
  if ((((*(byte *)(param_4 + 2) < 0x11) && (*(byte *)(local_48 + 2) < 0x11)) &&
      ((byte)local_40[0x10] < 0x11)) && (*(byte *)(local_38 + 0x10) < 0x11)) {
    local_14 = 0;
    lVar4 = FUN_00e9b3a8(param_3,param_4,&local_48,3,0,auStack_18,0);
  }
  else {
    local_8 = 1;
    local_7 = 1;
    if (param_3 == 0) {
      lVar4 = *param_4;
      if (*(char *)(lVar4 + 8) == '\x10') {
        param_3 = *(long *)(**(long **)(lVar4 + 0x10) + 0x18);
      }
      else {
        param_3 = *(long *)(lVar4 + 0x18);
      }
    }
    lVar4 = FUN_00f0bbf8(0x48,4);
    uVar3 = FUN_00ed321c(param_3,&local_48,3);
    lVar5 = *param_4;
    if (*(char *)(lVar5 + 8) == '\x10') {
      lVar5 = **(long **)(lVar5 + 0x10);
    }
    uVar3 = FUN_00f09308(uVar3,*(uint *)(lVar5 + 8) >> 8);
    if (*(char *)(*param_4 + 8) == '\x10') {
      uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(*param_4 + 0x20));
    }
    else {
      lVar5 = *local_48;
      cVar1 = *(char *)(lVar5 + 8);
      ppcVar2 = &local_40;
      while (cVar1 != '\x10') {
        if (ppcVar2 == local_30) goto LAB_00ba1190;
        lVar5 = *(long *)*ppcVar2;
        ppcVar2 = ppcVar2 + 1;
        cVar1 = *(char *)(lVar5 + 8);
      }
      uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(lVar5 + 0x20));
    }
LAB_00ba1190:
    FUN_00ecda34(lVar4,uVar3,0x21,lVar4 + -0x60,4,0);
    *(long *)(lVar4 + 0x38) = param_3;
    uVar3 = FUN_00ed321c(param_3,&local_48,3);
    *(undefined8 *)(lVar4 + 0x40) = uVar3;
    FUN_00ed2fec(lVar4,param_4,&local_48,3,auStack_18);
    plVar6 = (long *)param_2[2];
    if (param_2[1] != 0) {
      FUN_00e7cee0(param_2[1] + 0x28,lVar4);
      lVar5 = *plVar6;
      *(long *)(lVar4 + 0x18) = lVar5;
      *(long **)(lVar4 + 0x20) = plVar6;
      *(long *)(lVar5 + 8) = lVar4 + 0x18;
      *plVar6 = lVar4 + 0x18;
    }
    FUN_00f115ec(lVar4,local_30,1);
    local_50 = *param_2;
    if (local_50 != 0) {
      plVar6 = (long *)(lVar4 + 0x30);
      FUN_00ef4498(&local_50,local_50,2);
      if (plVar6 == &local_50) {
        if (local_50 != 0) {
          FUN_00ef1b74(plVar6);
          if (*(char *)(lVar4 + 0x10) != '9') {
            lVar4 = 0;
          }
          return lVar4;
        }
      }
      else {
        if (*(long *)(lVar4 + 0x30) != 0) {
          FUN_00ef1b74(plVar6);
        }
        *(long *)(lVar4 + 0x30) = local_50;
        if (local_50 != 0) {
          FUN_00ef4ba0(&local_50,local_50,plVar6);
          if (*(char *)(lVar4 + 0x10) != '9') {
            lVar4 = 0;
          }
          return lVar4;
        }
      }
    }
  }
  if (*(char *)(lVar4 + 0x10) != '9') {
    lVar4 = 0;
  }
  return lVar4;
}


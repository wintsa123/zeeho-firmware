// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00ef4498。
// rea decompile_all
// name: FUN_00ba36f8
// address: 0xba36f8
// body: available
// range: 0xba36f8-0xba3b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba36f8(long *param_1,undefined8 *param_2,long param_3,int param_4)

{
  char **ppcVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  char *local_90;
  long *local_88;
  char *local_80;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = FUN_00f0e9b0(param_3);
  local_48 = (char *)0x0;
  local_40 = *(long *)(param_3 + 0x28);
  local_38 = (long *)(param_3 + 0x18);
  local_60[0] = *(char **)(param_3 + 0x30);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_60[0] == (char *)0x0) {
    local_48 = (char *)0x0;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != (char *)0x0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  FUN_00f0e9b0(param_3);
  uVar3 = FUN_00f04f3c();
  plVar4 = (long *)FUN_00e985c8(uVar3,0,0);
  local_80 = (char *)FUN_00e985c8(uVar3,1,0);
  plVar8 = (long *)*param_2;
  local_78[0] = "call_site";
  local_67 = 1;
  local_68 = 3;
  lVar7 = *param_1;
  local_88 = plVar4;
  if (((*(byte *)(plVar8 + 2) < 0x11) && (*(byte *)(plVar4 + 2) < 0x11)) &&
     ((byte)local_80[0x10] < 0x11)) {
    local_60[0]._0_5_ = (uint5)(uint)local_60[0];
    lVar5 = FUN_00e9b3a8(lVar7,plVar8,&local_88,2,0,local_60,0);
  }
  else {
    local_50 = 1;
    local_4f = 1;
    if (lVar7 == 0) {
      lVar7 = *plVar8;
      if (*(char *)(lVar7 + 8) == '\x10') {
        lVar7 = *(long *)(**(long **)(lVar7 + 0x10) + 0x18);
      }
      else {
        lVar7 = *(long *)(lVar7 + 0x18);
      }
    }
    lVar5 = FUN_00f0bbf8(0x48,3);
    uVar3 = FUN_00ed321c(lVar7,&local_88,2);
    lVar6 = *plVar8;
    if (*(char *)(lVar6 + 8) == '\x10') {
      lVar6 = **(long **)(lVar6 + 0x10);
    }
    uVar3 = FUN_00f09308(uVar3,*(uint *)(lVar6 + 8) >> 8);
    if (*(char *)(*plVar8 + 8) == '\x10') {
      uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(*plVar8 + 0x20));
    }
    else {
      lVar6 = *local_88;
      cVar2 = *(char *)(lVar6 + 8);
      ppcVar1 = &local_80;
      while (cVar2 != '\x10') {
        if (ppcVar1 == local_78) goto LAB_00ba39e0;
        lVar6 = *(long *)*ppcVar1;
        ppcVar1 = ppcVar1 + 1;
        cVar2 = *(char *)(lVar6 + 8);
      }
      uVar3 = FUN_00f08c08(uVar3,*(undefined4 *)(lVar6 + 0x20));
    }
LAB_00ba39e0:
    FUN_00ecda34(lVar5,uVar3,0x21,lVar5 + -0x48,3,0);
    *(long *)(lVar5 + 0x38) = lVar7;
    uVar3 = FUN_00ed321c(lVar7,&local_88,2);
    *(undefined8 *)(lVar5 + 0x40) = uVar3;
    FUN_00ed2fec(lVar5,plVar8,&local_88,2,local_60);
    plVar4 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar5);
      lVar7 = *plVar4;
      *(long *)(lVar5 + 0x18) = lVar7;
      *(long **)(lVar5 + 0x20) = plVar4;
      *(long *)(lVar7 + 8) = lVar5 + 0x18;
      *plVar4 = lVar5 + 0x18;
    }
    FUN_00f115ec(lVar5,local_78,1);
    if (local_48 != (char *)0x0) {
      ppcVar1 = (char **)(lVar5 + 0x30);
      local_90 = local_48;
      FUN_00ef4498(&local_90,local_48,2);
      if (ppcVar1 == &local_90) {
        if (local_90 != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar5 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar5 + 0x30) = local_90;
        if (local_90 != (char *)0x0) {
          FUN_00ef4ba0(&local_90,local_90,ppcVar1);
        }
      }
    }
  }
  FUN_00f0e9b0(param_3);
  uVar3 = FUN_00f04f3c();
  uVar3 = FUN_00e9566c(uVar3,(long)param_4,0);
  lVar7 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar7,uVar3,lVar5,1,0);
  plVar4 = local_38;
  local_50 = 1;
  local_4f = 1;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,lVar7);
    lVar5 = *plVar4;
    *(long *)(lVar7 + 0x18) = lVar5;
    *(long **)(lVar7 + 0x20) = plVar4;
    *(long *)(lVar5 + 8) = lVar7 + 0x18;
    *plVar4 = lVar7 + 0x18;
  }
  FUN_00f115ec(lVar7,local_60,1);
  if (local_48 != (char *)0x0) {
    ppcVar1 = (char **)(lVar7 + 0x30);
    local_78[0] = local_48;
    FUN_00ef4498(local_78,local_48,2);
    if (ppcVar1 == local_78) {
      if (local_78[0] != (char *)0x0) {
        FUN_00ef1b74(ppcVar1);
      }
    }
    else {
      if (*(long *)(lVar7 + 0x30) != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      *(char **)(lVar7 + 0x30) = local_78[0];
      if (local_78[0] != (char *)0x0) {
        FUN_00ef4ba0(local_78,local_78[0],ppcVar1);
      }
    }
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
    }
  }
  return;
}


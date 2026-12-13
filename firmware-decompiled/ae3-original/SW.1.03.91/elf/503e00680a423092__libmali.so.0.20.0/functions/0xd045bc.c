// 功能：功能未能确认；函数体调用了 FUN_00ecef9c、FUN_00ecf01c。
// rea decompile_all
// name: FUN_00d045bc
// address: 0xd045bc
// body: available
// range: 0xd045bc-0xd0481b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d045bc(long param_1,undefined8 param_2,long param_3,long param_4,int param_5,int param_6)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar8 = param_4;
  if (param_3 == param_4) {
    lVar8 = 0;
  }
  lVar6 = param_3;
  if ((param_1 != 0) && (iVar2 = FUN_00ecef9c(), iVar2 != 0)) {
    iVar7 = 0;
LAB_00d04624:
    do {
      lVar3 = FUN_00ecf01c(param_1,iVar7);
      if (lVar6 == lVar3) {
        lVar6 = 0;
      }
      else {
        if (lVar8 == lVar3) {
          iVar7 = iVar7 + 1;
          lVar8 = 0;
          if (iVar2 == iVar7) break;
          goto LAB_00d04624;
        }
        FUN_00e7d96c(lVar3,*(undefined8 *)(param_1 + 0x28),1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
  local_30 = FUN_00f0e9b0(param_1);
  local_48 = 0;
  local_38 = (long *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = 0;
  FUN_007a2238(&local_48,param_1);
  local_60[0] = *(long *)(param_1 + 0x30);
  if (local_60[0] == 0) {
    if (local_48 != 0) goto LAB_00d046ac;
  }
  else {
    FUN_00ef4498(local_60,local_60[0],2);
    if (local_48 != 0) {
LAB_00d046ac:
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_60[0];
    if (local_60[0] != 0) {
      FUN_00ef4ba0(local_60,local_60[0],&local_48);
    }
  }
  if ((lVar8 == 0) && (lVar6 == 0)) {
    if (param_3 != param_4) {
      lVar8 = FUN_00f0bbf8(0x38,3);
      FUN_00ed2624(lVar8,param_3,param_4,param_2,0);
      plVar1 = local_38;
      local_50 = 1;
      local_4f = 1;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,lVar8);
        lVar6 = *plVar1;
        *(long *)(lVar8 + 0x18) = lVar6;
        *(long **)(lVar8 + 0x20) = plVar1;
        *(long *)(lVar6 + 8) = lVar8 + 0x18;
        *plVar1 = lVar8 + 0x18;
      }
      FUN_00f115ec(lVar8,local_60,1);
      FUN_003b8320(&local_48,lVar8);
      if (param_5 != param_6) {
        FUN_00d007fc(lVar8,param_5,param_6);
      }
      goto LAB_00d04798;
    }
  }
  else if (lVar6 != 0) {
    if ((lVar8 == 0) && (param_3 != param_4)) {
      FUN_003c53a0(&local_48,param_4);
    }
    else {
      uVar4 = FUN_00f0e9b0(param_1);
      uVar5 = FUN_00f0bbf8(0x38,0);
      FUN_00ed2550(uVar5,uVar4,param_1);
    }
    goto LAB_00d04798;
  }
  FUN_003c53a0(&local_48,param_3);
LAB_00d04798:
  FUN_00d03660(param_1);
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return 1;
}


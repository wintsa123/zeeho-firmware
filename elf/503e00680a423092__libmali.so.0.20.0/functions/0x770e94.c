// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00770e94
// address: 0x770e94
// body: available
// range: 0x770e94-0x77105f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00770e94(long param_1,long *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 local_50;
  long local_48;
  long local_38;
  undefined8 *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  local_50 = param_3;
  local_48 = param_4;
  if (param_4 == 0) {
    local_20 = 1;
    local_1f = 1;
    uVar4 = **(undefined8 **)(*param_2 + 0x10);
    local_8 = 1;
    local_7 = 1;
    lVar1 = FUN_00f0bbf8(0x40,1);
    FUN_00ed2990(lVar1,uVar4,param_2,auStack_18,0);
    plVar3 = *(long **)(param_1 + 0x2d8);
    if (*(long *)(param_1 + 0x2d0) != 0) {
      FUN_00e7cee0(*(long *)(param_1 + 0x2d0) + 0x28,lVar1);
      lVar2 = *plVar3;
      *(long *)(lVar1 + 0x18) = lVar2;
      *(long **)(lVar1 + 0x20) = plVar3;
      *(long *)(lVar2 + 8) = lVar1 + 0x18;
      *plVar3 = lVar1 + 0x18;
    }
    FUN_00f115ec(lVar1,local_30,1);
    FUN_003b8320(param_1 + 0x2c8,lVar1);
  }
  else {
    local_1f = 1;
    local_20 = 5;
    local_30[0] = &local_50;
    uVar4 = **(undefined8 **)(*param_2 + 0x10);
    local_8 = 1;
    local_7 = 1;
    lVar1 = FUN_00f0bbf8(0x40,1);
    FUN_00ed2990(lVar1,uVar4,param_2,auStack_18,0);
    plVar3 = *(long **)(param_1 + 0x2d8);
    if (*(long *)(param_1 + 0x2d0) != 0) {
      FUN_00e7cee0(*(long *)(param_1 + 0x2d0) + 0x28,lVar1);
      lVar2 = *plVar3;
      *(long *)(lVar1 + 0x18) = lVar2;
      *(long **)(lVar1 + 0x20) = plVar3;
      *(long *)(lVar2 + 8) = lVar1 + 0x18;
      *plVar3 = lVar1 + 0x18;
    }
    FUN_00f115ec(lVar1,local_30,1);
    lVar2 = *(long *)(param_1 + 0x2c8);
    if (lVar2 != 0) {
      plVar3 = (long *)(lVar1 + 0x30);
      local_38 = lVar2;
      FUN_00ef4498(&local_38,lVar2,2);
      if (plVar3 == &local_38) {
        if (local_38 != 0) {
          FUN_00ef1b74(plVar3);
        }
      }
      else {
        if (*(long *)(lVar1 + 0x30) != 0) {
          FUN_00ef1b74(plVar3);
        }
        *(long *)(lVar1 + 0x30) = local_38;
        if (local_38 != 0) {
          FUN_00ef4ba0(&local_38,local_38,plVar3);
        }
      }
    }
  }
  FUN_00efbf54(lVar1,1,*(undefined8 *)(param_1 + 0x68));
  return lVar1;
}


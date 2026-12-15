// 功能：功能未能确认；函数体调用了 FUN_00c31a40、FUN_00c14c30。
// rea decompile_all
// name: FUN_00c31fdc
// address: 0xc31fdc
// body: available
// range: 0xc31fdc-0xc32227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00c31fdc(long param_1,undefined8 *param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = *param_2;
  if (((*(char *)(param_2 + 2) == 'H') && (param_2[1] != 0)) && (*(long *)(param_2[1] + 8) == 0)) {
    param_2 = (undefined8 *)param_2[-3];
  }
  if (((*(char *)(param_4 + 0x10) == 'H') && (*(long *)(param_4 + 8) != 0)) &&
     (*(long *)(*(long *)(param_4 + 8) + 8) == 0)) {
    param_4 = *(long *)(param_4 + -0x18);
  }
  lVar1 = FUN_00c31a40(param_1,param_2,param_4);
  if (lVar1 == 0) {
    uVar6 = 0;
  }
  else {
    local_8 = 1;
    local_7 = 1;
    puVar2 = (undefined8 *)
             FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,param_3,*param_2,auStack_18);
    local_8 = 1;
    local_7 = 1;
    lVar3 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,param_5,*param_2,auStack_18);
    local_20 = 1;
    local_1f = 1;
    lVar5 = *(long *)(param_1 + 0x10);
    if (((*(byte *)(lVar1 + 0x10) < 0x11) && (*(byte *)(puVar2 + 2) < 0x11)) &&
       (*(byte *)(lVar3 + 0x10) < 0x11)) {
      lVar1 = FUN_00e9b2ec(lVar1,puVar2,lVar3,0);
      lVar4 = FUN_00d82e4c(lVar1,*(undefined8 *)(lVar5 + 0x60),0);
      if (lVar4 == 0) {
        lVar4 = lVar1;
      }
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar4 = FUN_00f0bbf8(0x38,3);
      FUN_00ecda34(lVar4,*puVar2,0x38,lVar4 + -0x48,3,0);
      FUN_00780f44(lVar4 + -0x48,lVar1);
      FUN_00780f44(lVar4 + -0x30,puVar2);
      FUN_00780f44(lVar4 + -0x18,lVar3);
      FUN_00f115ec(lVar4,auStack_18,1);
      plVar7 = *(long **)(lVar5 + 0x10);
      if (*(long *)(lVar5 + 8) != 0) {
        FUN_00e7cee0(*(long *)(lVar5 + 8) + 0x28,lVar4);
        lVar1 = *plVar7;
        *(long *)(lVar4 + 0x18) = lVar1;
        *(long **)(lVar4 + 0x20) = plVar7;
        *(long *)(lVar1 + 8) = lVar4 + 0x18;
        *plVar7 = lVar4 + 0x18;
      }
      FUN_00f115ec(lVar4,auStack_30,1);
      FUN_00c12a00(lVar5 + 0x40,lVar4);
      FUN_003b8320(lVar5,lVar4);
    }
    local_8 = 1;
    local_7 = 1;
    uVar6 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,lVar4,uVar6,auStack_18);
  }
  return uVar6;
}


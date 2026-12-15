// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_0071e514
// address: 0x71e514
// body: available
// range: 0x71e514-0x71e713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071e514(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  long *plVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [12];
  undefined1 local_30 [12];
  undefined4 uStack_24;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_30._0_8_ = 0;
  local_30._8_4_ = 0;
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  if (*(short *)(lVar5 + 0x18) == 0x9f) {
    do {
      plVar1 = (long *)(lVar5 + 0x20);
      lVar5 = *(long *)*plVar1;
      local_30._8_4_ = *(undefined4 *)((long *)*plVar1 + 1);
    } while (*(short *)(lVar5 + 0x18) == 0x9f);
    local_10[0] = *(char *)(*(long *)(lVar5 + 0x28) + (ulong)(uint)local_30._8_4_ * 0x10);
    local_8 = *(undefined8 *)(*(long *)(lVar5 + 0x28) + (ulong)(uint)local_30._8_4_ * 0x10 + 8);
    local_30._0_8_ = lVar5;
    if (local_10[0] == '\0') {
      uVar4 = FUN_00b44b5c(local_10);
    }
    else {
      uVar4 = FUN_005c814c(local_10);
    }
    if ((uVar4 < 0x21) &&
       (iVar3 = FUN_0071df24(param_1,local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_)), iVar3 != 0)
       ) goto LAB_0071e5d8;
  }
  else if ((*(short *)(lVar5 + 0x18) == 0x82) &&
          (cVar2 = FUN_0071b860(param_1,lVar5,local_30), cVar2 != '\0')) {
LAB_0071e5d8:
    local_20 = *(long *)(param_2 + 0x40);
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    cVar2 = *(char *)(*(long *)(local_30._0_8_ + 0x28) + (ulong)(uint)local_30._8_4_ * 0x10);
    uVar6 = *(undefined8 *)
             (*(long *)(local_30._0_8_ + 0x28) + (ulong)(uint)local_30._8_4_ * 0x10 + 8);
    local_10[0] = cVar2;
    local_8 = uVar6;
    if (cVar2 == '\0') {
      uVar4 = FUN_00b44b5c();
    }
    else {
      uVar4 = FUN_005c814c(local_10);
    }
    if (uVar4 < 0x20) {
      local_30 = FUN_007e0908(param_1,local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_),&local_20,5,
                              0,cVar2,uVar6);
    }
    auVar7 = FUN_007e15d4(param_1,0xd0,&local_20,1,0,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1]);
    *param_3 = auVar7;
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
    return 1;
  }
  return 0;
}


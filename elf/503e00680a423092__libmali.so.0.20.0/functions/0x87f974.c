// 功能：功能未能确认；函数体调用了 FUN_007c8ad4、FUN_007c9144。
// rea decompile_all
// name: FUN_0087f974
// address: 0x87f974
// body: available
// range: 0x87f974-0x87fc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0087f974(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            long param_6,int param_7,long param_8)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  undefined1 auVar10 [16];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  if (((*(short *)(param_2 + 0x18) == 0x35) ||
      ((*(short *)(param_2 + 0x18) == 0x48 && ((int)param_3 == 0)))) &&
     ((cVar1 = FUN_007c8ad4(param_4,param_5), cVar1 != '\0' &&
      (cVar1 = FUN_007c9144(param_8,1), cVar1 == '\0')))) {
    local_10 = *(long *)(param_8 + 0x40);
    uVar7 = *param_1;
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_8 + 0x3c);
    auVar10 = FUN_007e8394(uVar7,0x45,&local_10,*(undefined8 *)(param_8 + 0x28),
                           *(undefined2 *)(param_8 + 0x3a),**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1]);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  else {
    lVar3 = FUN_00867340(param_1[1],param_4,param_5);
    if ((((lVar3 != 0) && (*(short *)(lVar3 + 0x18) == 0x48)) && (param_7 == 1)) &&
       ((*(short *)(param_6 + 0x18) == 0x45 &&
        (cVar1 = FUN_007c8ad4(*(undefined8 *)(*(long *)(param_6 + 0x20) + 0x28),
                              *(undefined8 *)(*(long *)(param_6 + 0x20) + 0x30)), cVar1 != '\0'))))
    {
      plVar4 = *(long **)(param_6 + 0x20);
      lVar6 = *plVar4;
      if ((lVar6 == lVar3) && ((int)plVar4[1] == 0)) {
        local_10 = *(long *)(param_8 + 0x40);
        uVar7 = *param_1;
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
          plVar4 = *(long **)(param_6 + 0x20);
        }
        local_8 = *(undefined4 *)(param_8 + 0x3c);
        puVar5 = *(undefined8 **)(lVar6 + 0x20);
        uVar7 = FUN_007e8394(uVar7,0x45,&local_10,*(undefined8 *)(lVar6 + 0x28),
                             *(undefined2 *)(lVar6 + 0x3a),*puVar5,puVar5[1],puVar5 + 5,puVar5[5],
                             puVar5[6],plVar4[10],plVar4[0xb]);
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        FUN_0087c148(param_1,uVar7);
        local_20 = *(long *)(param_8 + 0x40);
        if (local_20 == 0) {
          uVar9 = *(undefined2 *)(param_8 + 0x3a);
          uVar2 = *(undefined4 *)(param_8 + 0x3c);
          uVar8 = *(undefined8 *)(param_8 + 0x28);
          uVar7 = *param_1;
          local_10 = 0;
          local_18 = uVar2;
        }
        else {
          FUN_00ef4498(&local_20,local_20,2);
          uVar8 = *(undefined8 *)(param_8 + 0x28);
          local_10 = *(long *)(param_8 + 0x40);
          uVar2 = *(undefined4 *)(param_8 + 0x3c);
          uVar9 = *(undefined2 *)(param_8 + 0x3a);
          uVar7 = *param_1;
          local_18 = uVar2;
          if (local_10 != 0) {
            FUN_00ef4498(&local_10,local_10,2);
            uVar2 = *(undefined4 *)(param_8 + 0x3c);
          }
        }
        lVar3 = (param_3 & 0xffffffff) * 0x10;
        local_8 = uVar2;
        FUN_007e2ee4(uVar7,0,&local_10,*(undefined1 *)(*(long *)(param_2 + 0x28) + lVar3),
                     *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar3 + 8),0,0);
        auVar10 = FUN_007e8394(uVar7,0x45,&local_20,uVar8,uVar9,param_2,param_3);
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        if (local_20 == 0) {
          return auVar10;
        }
        FUN_00ef1b74(&local_20);
        return auVar10;
      }
    }
    auVar10 = ZEXT816(0);
  }
  return auVar10;
}


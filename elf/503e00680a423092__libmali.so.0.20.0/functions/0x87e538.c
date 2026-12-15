// 功能：功能未能确认；函数体调用了 FUN_007d25b8、FUN_007e61a4。
// rea decompile_all
// name: FUN_0087e538
// address: 0x87e538
// body: available
// range: 0x87e538-0x87e863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0087e538(undefined8 *param_1,uint param_2,undefined8 param_3,long param_4,ulong param_5,
            long param_6,ulong param_7,uint param_8)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long local_10;
  undefined4 local_8;
  
  if ((param_8 >> 8 & 1) == 0) {
    lVar3 = (param_5 & 0xffffffff) * 0x10;
    uVar1 = *(undefined1 *)(*(long *)(param_4 + 0x28) + lVar3);
    uVar6 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar3 + 8);
    if (((param_2 == *(ushort *)(param_4 + 0x18)) && ((*(ushort *)(param_4 + 0x48) >> 8 & 1) == 0))
       && (lVar3 = FUN_007d25b8(*param_1,*(undefined8 *)(*(long *)(param_4 + 0x20) + 0x28),
                                *(undefined8 *)(*(long *)(param_4 + 0x20) + 0x30)), lVar3 != 0)) {
      lVar4 = FUN_007d25b8(*param_1,param_6,param_7);
      if (lVar4 != 0) {
        auVar8 = FUN_007e61a4(*param_1,param_2,param_3,uVar1,uVar6,lVar3);
        if (auVar8._0_8_ == 0) {
          return 0;
        }
        puVar5 = *(undefined8 **)(param_4 + 0x20);
        goto LAB_0087e638;
      }
      cVar2 = FUN_007c9100(param_4,1,param_5 & 0xffffffff);
      if (cVar2 != '\0') {
        local_10 = *(long *)(param_4 + 0x40);
        uVar7 = *param_1;
        FUN_00620e6c(&local_10);
        local_8 = *(undefined4 *)(param_4 + 0x3c);
        auVar8 = FUN_007e3d8c(uVar7,param_2,&local_10,uVar1,uVar6,**(undefined8 **)(param_4 + 0x20),
                              (*(undefined8 **)(param_4 + 0x20))[1]);
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        if (auVar8._0_8_ == 0) {
          return 0;
        }
        FUN_0087c148(param_1,auVar8._0_8_);
        uVar7 = *param_1;
        goto LAB_0087e798;
      }
    }
    if (((param_2 == *(ushort *)(param_6 + 0x18)) && ((*(ushort *)(param_6 + 0x48) >> 8 & 1) == 0))
       && (lVar3 = FUN_007d25b8(*param_1,*(undefined8 *)(*(long *)(param_6 + 0x20) + 0x28),
                                *(undefined8 *)(*(long *)(param_6 + 0x20) + 0x30)), lVar3 != 0)) {
      lVar4 = FUN_007d25b8(*param_1,param_4,param_5);
      if (lVar4 == 0) {
        cVar2 = FUN_007c9100(param_6,1,param_7 & 0xffffffff);
        if (cVar2 != '\0') {
          local_10 = *(long *)(param_4 + 0x40);
          uVar7 = *param_1;
          FUN_00620e6c(&local_10);
          local_8 = *(undefined4 *)(param_4 + 0x3c);
          auVar8 = FUN_007e3d8c(uVar7,param_2,&local_10,uVar1,uVar6,param_4,param_5);
          if (local_10 != 0) {
            FUN_00ef1b74(&local_10);
          }
          if (auVar8._0_8_ != 0) {
            FUN_0087c148(param_1,auVar8._0_8_);
            uVar7 = *param_1;
LAB_0087e798:
            uVar6 = FUN_007e3d8c(uVar7,param_2,param_3,uVar1,uVar6,auVar8._0_8_,auVar8._8_8_);
            return uVar6;
          }
        }
      }
      else {
        auVar8 = FUN_007e61a4(*param_1,param_2,param_3,uVar1,uVar6,lVar3);
        if (auVar8._0_8_ != 0) {
          puVar5 = *(undefined8 **)(param_6 + 0x20);
LAB_0087e638:
          uVar6 = FUN_007e3d8c(*param_1,param_2,param_3,uVar1,uVar6,*puVar5,puVar5[1],auVar8._8_8_,
                               auVar8,0);
          return uVar6;
        }
      }
    }
  }
  return 0;
}


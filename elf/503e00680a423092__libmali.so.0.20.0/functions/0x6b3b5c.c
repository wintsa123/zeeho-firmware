// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_006b3b5c
// address: 0x6b3b5c
// body: available
// range: 0x6b3b5c-0x6b4033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b3b5c(long param_1,undefined8 param_2,long param_3,undefined4 param_4,uint param_5)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  allocator *paStack_f8;
  allocator aaStack_d0 [8];
  allocator aaStack_c8 [8];
  undefined1 *local_c0;
  undefined1 *local_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  undefined **local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined4 local_78;
  string *local_70;
  undefined **local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined4 local_48;
  undefined1 **local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined8 local_20;
  
  FUN_006b39d4(auStack_38,param_3);
  if (*(long *)(param_1 + 8) != 0) {
    local_98 = &PTR_FUN_01396850;
    local_68 = &PTR_FUN_01396850;
    local_40 = &local_b8;
    local_c0 = &DAT_0140e830;
    local_b8 = &DAT_0140e830;
    local_78 = 1;
    local_48 = 1;
    local_80 = 0;
    local_88 = 0;
    local_90 = 0;
    local_50 = 0;
    local_58 = 0;
    local_60 = 0;
    local_70 = (string *)&local_c0;
    uVar1 = FUN_005debd0(&local_98,&DAT_01215390);
    uVar1 = FUN_0101f054(uVar1,(long)*(int *)(param_3 + 0x30));
    FUN_005debd0(uVar1,"_start");
    uVar1 = FUN_005debd0(&local_68,&DAT_01215390);
    uVar1 = FUN_0101f054(uVar1,(long)*(int *)(param_3 + 0x30));
    FUN_005debd0(uVar1,"_end");
    if (local_80 != local_90) {
      FUN_0101f120(&local_98);
    }
    if (local_50 != local_60) {
      FUN_0101f120(&local_68);
    }
    uVar5 = (ulong)param_5;
    std::string::string((string *)&lStack_a0,uVar5,' ',(allocator *)&lStack_b0);
    uVar1 = FUN_0101f278(param_2,lStack_a0,*(undefined8 *)(lStack_a0 + -0x18));
    uVar1 = FUN_0101f278(uVar1,local_c0,*(undefined8 *)(local_c0 + -0x18));
    FUN_005debd0(uVar1," [shape=rectangle];\n");
    if ((undefined8 *)(lStack_a0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_a0 + -0x18),&lStack_a8);
    }
    std::string::string((string *)&lStack_a0,uVar5,' ',(allocator *)&lStack_b0);
    uVar1 = FUN_0101f278(param_2,lStack_a0,*(undefined8 *)(lStack_a0 + -0x18));
    uVar1 = FUN_0101f278(uVar1,local_b8,*(undefined8 *)(local_b8 + -0x18));
    FUN_005debd0(uVar1," [shape=rectangle];\n");
    if ((undefined8 *)(lStack_a0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_a0 + -0x18),&lStack_a8);
    }
    std::string::string((string *)&lStack_b0,(string *)&local_c0);
    lVar4 = *(long *)(param_3 + 0x20);
    if (lVar4 != param_3 + 0x18) {
      do {
        (**(code **)(**(long **)(param_1 + 8) + 0x10))
                  (*(long **)(param_1 + 8),param_2,lVar4,auStack_38,param_4,param_5);
        FUN_006b0dec((string *)&lStack_a8,auStack_38,lVar4,param_4);
        std::string::string((string *)&lStack_a0,uVar5,' ',aaStack_d0);
        uVar1 = FUN_0101f278(param_2,lStack_a0,*(undefined8 *)(lStack_a0 + -0x18));
        lVar2 = FUN_0101f278(uVar1,lStack_b0,*(undefined8 *)(lStack_b0 + -0x18));
        if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(undefined4 **)(lVar2 + 0x18)) < 4) {
          lVar2 = FUN_0101f278(lVar2,&DAT_012157e0,4);
        }
        else {
          **(undefined4 **)(lVar2 + 0x18) = 0x203e2d20;
          *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 4;
        }
        uVar1 = FUN_0101f278(lVar2,lStack_a8,*(undefined8 *)(lStack_a8 + -0x18));
        FUN_005debd0(uVar1,"[style=dashed];\n");
        if ((undefined8 *)(lStack_a0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_a0 + -0x18),aaStack_c8);
        }
        std::string::assign((string *)&lStack_b0,(string *)&lStack_a8);
        if ((undefined8 *)(lStack_a8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_a8 + -0x18),(string *)&lStack_a0);
        }
        lVar4 = *(long *)(lVar4 + 8);
      } while (param_3 + 0x18 != lVar4);
    }
    paStack_f8 = aaStack_c8;
    std::string::string((string *)&lStack_a0,uVar5,' ',paStack_f8);
    uVar1 = FUN_0101f278(param_2,lStack_a0,*(undefined8 *)(lStack_a0 + -0x18));
    uVar1 = FUN_0101f278(uVar1,lStack_b0,*(undefined8 *)(lStack_b0 + -0x18));
    uVar1 = FUN_005debd0(uVar1,&DAT_012157e0);
    uVar1 = FUN_0101f278(uVar1,local_b8,*(undefined8 *)(local_b8 + -0x18));
    FUN_005debd0(uVar1,"[style=dashed];\n");
    if ((undefined8 *)(lStack_a0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_a0 + -0x18),&lStack_a8);
    }
    plVar3 = *(long **)(param_1 + 0x10);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x10))(plVar3,param_2,auStack_38,param_4,param_5);
    }
    if ((undefined8 *)(lStack_b0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_b0 + -0x18),(string *)&lStack_a0);
    }
    FUN_0101eb04(&local_68);
    FUN_0101eb04(&local_98);
    if ((undefined8 *)(local_b8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(local_b8 + -0x18,(string *)&lStack_a0);
    }
    if ((undefined8 *)(local_c0 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(local_c0 + -0x18,(string *)&lStack_a0);
    }
  }
  FUN_006b35d0(auStack_30,local_20);
  return;
}


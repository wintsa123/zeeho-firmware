// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00d50a00
// address: 0xd50a00
// body: available
// range: 0xd50a00-0xd50da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00d50a00(string *param_1,long *param_2,undefined8 param_3,undefined1 param_4,
                     undefined8 param_5,string *param_6)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_80 [4];
  int local_7c;
  long local_78;
  long lStack_70;
  string *local_68;
  long *local_60;
  undefined1 local_58;
  undefined8 local_50;
  string *local_48;
  long *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  FUN_01010fb4((string *)&local_78,param_3);
  uVar7 = *(ulong *)(local_78 + -0x18);
  if (0x8c < uVar7) {
    uVar7 = 0x8c;
  }
  std::string::string((string *)&local_48,(string *)&local_78,0,uVar7);
  std::string::swap((string *)&local_78,(string *)&local_48);
  if ((undefined8 *)((long)local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0((undefined8 *)((long)local_48 + -0x18),(string *)&local_68);
  }
  if (*(long *)(*(long *)param_6 + -0x18) == 0) {
    local_38 = 4;
    local_37 = 1;
    local_48 = (string *)&local_78;
    FUN_00fee6e4((string *)&local_68,(string *)&local_48,&local_7c);
    std::string::swap(param_6,(string *)&local_68);
    if (local_68 + -0x18 != (string *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0(local_68 + -0x18,&lStack_70);
    }
LAB_00d50adc:
    FUN_01020f24((string *)&local_48,local_7c,1,0);
    if (local_7c == -1) goto LAB_00d50ca0;
LAB_00d50afc:
    local_50 = 0;
    local_68 = (string *)&local_48;
    local_60 = param_2;
    local_58 = param_4;
    FUN_01010fb4(&lStack_70,param_5);
    FUN_00d4d7f4((string *)&local_68,&lStack_70);
    if (*(long *)*local_60 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xd50d9c);
      (*pcVar1)();
    }
    lVar3 = *(long *)(*(long *)*local_60 + 0x70);
    for (lVar8 = *(long *)(lVar3 + 0x50); lVar3 + 0x48 != lVar8; lVar8 = *(long *)(lVar8 + 8)) {
      if (lVar8 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = lVar8 + -0x18;
      }
      FUN_00d4eec0((string *)&local_68,lVar5);
    }
    FUN_005debd0(local_68,"}\n");
    if ((undefined8 *)(lStack_70 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0((undefined8 *)(lStack_70 + -0x18),auStack_80);
    }
    uVar4 = FUN_010210a8();
    FUN_005debd0(uVar4," done. \n");
    *(undefined8 *)param_1 = *(undefined8 *)param_6;
    *(undefined1 **)param_6 = &DAT_0140e830;
  }
  else {
    local_38 = 4;
    local_37 = 1;
    local_48 = param_6;
    auVar9 = FUN_00ff7bdc((string *)&local_48,&local_7c,0,2,0,0x1b6);
    plVar6 = auVar9._8_8_;
    local_68 = (string *)CONCAT44(local_68._4_4_,auVar9._0_4_);
    local_60 = plVar6;
    local_40 = (long *)std::generic_category();
    local_48 = (string *)CONCAT44(local_48._4_4_,0x11);
    cVar2 = (**(code **)(*plVar6 + 0x28))(plVar6,auVar9._0_8_ & 0xffffffff,(string *)&local_48);
    if ((cVar2 == '\0') &&
       (cVar2 = (**(code **)(*local_40 + 0x30))
                          (local_40,(string *)&local_68,(ulong)local_48 & 0xffffffff), cVar2 == '\0'
       )) {
      if ((int)local_68 != 0) {
        uVar4 = FUN_010210a8();
        uVar4 = FUN_005debd0(uVar4,"error writing into file");
        FUN_005debd0(uVar4,"\n");
        std::string::string(param_1,"",(allocator *)&local_48);
        goto joined_r0x00d50d50;
      }
      goto LAB_00d50adc;
    }
    uVar4 = FUN_010210a8();
    uVar4 = FUN_005debd0(uVar4,"file exists, overwriting");
    FUN_005debd0(uVar4,"\n");
    FUN_01020f24((string *)&local_48,local_7c,1,0);
    if (local_7c != -1) goto LAB_00d50afc;
LAB_00d50ca0:
    uVar4 = FUN_010210a8();
    uVar4 = FUN_005debd0(uVar4,"error opening file \'");
    uVar4 = FUN_0101f278(uVar4,*(long *)param_6,*(undefined8 *)(*(long *)param_6 + -0x18));
    FUN_005debd0(uVar4,"\' for writing!\n");
    std::string::string(param_1,"",(allocator *)&local_68);
  }
  FUN_0101ebd8((string *)&local_48);
joined_r0x00d50d50:
  if ((undefined8 *)(local_78 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_00d4b3f0((undefined8 *)(local_78 + -0x18),(string *)&local_68);
  return param_1;
}


// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_006a4bc0
// address: 0x6a4bc0
// body: available
// range: 0x6a4bc0-0x6a519f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_006a4bc0(string *param_1,long *param_2,undefined8 param_3,undefined1 param_4,
                     undefined8 param_5,string *param_6)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  string *psVar4;
  long *plVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  allocator aaStack_88 [4];
  int local_84;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  string *local_60;
  long *local_58;
  undefined1 local_50;
  string *local_48;
  long *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  FUN_01010fb4((string *)&local_80,param_3);
  uVar7 = *(ulong *)(local_80 + -0x18);
  if (0x8c < uVar7) {
    uVar7 = 0x8c;
  }
  std::string::string((string *)&local_48,(string *)&local_80,0,uVar7);
  std::string::swap((string *)&local_80,(string *)&local_48);
  if ((undefined8 *)((long)local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0069ecdc((undefined8 *)((long)local_48 + -0x18),&local_60);
  }
  if (*(long *)(*(long *)param_6 + -0x18) == 0) {
    local_38 = 4;
    local_37 = 1;
    local_48 = (string *)&local_80;
    FUN_00fee6e4((string *)&local_60,(string *)&local_48,&local_84);
    std::string::swap(param_6,(string *)&local_60);
    if (local_60 + -0x18 != (string *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_0069ecdc(local_60 + -0x18,&lStack_68);
    }
LAB_006a4c9c:
    FUN_01020f24((string *)&local_48,local_84,1,0);
    if (local_84 == -1) goto LAB_006a4f84;
LAB_006a4cbc:
    local_60 = (string *)&local_48;
    local_58 = param_2;
    local_50 = param_4;
    FUN_01010fb4((string *)&local_78,param_5);
    std::string::string((string *)&local_70,"",(allocator *)&lStack_68);
    if (*(long *)(local_78 + -0x18) == 0) {
      if (*(long *)(local_70 + -0x18) != 0) {
        uVar3 = FUN_005debd0(local_60,"digraph \"");
        psVar4 = (string *)&local_70;
        goto LAB_006a4d2c;
      }
      FUN_005debd0(local_60,"digraph unnamed {\n");
      if (*(long *)(local_78 + -0x18) != 0) goto LAB_006a4fe8;
LAB_006a4d70:
      if (*(long *)(local_70 + -0x18) != 0) {
        uVar3 = FUN_005debd0(local_60,"\tlabel=\"");
        FUN_00fee424((allocator *)&lStack_68,(string *)&local_70);
        goto LAB_006a5010;
      }
    }
    else {
      uVar3 = FUN_005debd0(local_60,"digraph \"");
      psVar4 = (string *)&local_78;
LAB_006a4d2c:
      FUN_00fee424((allocator *)&lStack_68,psVar4);
      uVar3 = FUN_0101f278(uVar3,lStack_68,*(undefined8 *)(lStack_68 + -0x18));
      FUN_005debd0(uVar3,&LAB_01213ee8);
      if ((undefined8 *)(lStack_68 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0069ecdc((undefined8 *)(lStack_68 + -0x18),aaStack_88);
      }
      if (*(long *)(local_78 + -0x18) == 0) goto LAB_006a4d70;
LAB_006a4fe8:
      uVar3 = FUN_005debd0(local_60,"\tlabel=\"");
      FUN_00fee424((allocator *)&lStack_68,(string *)&local_78);
LAB_006a5010:
      uVar3 = FUN_0101f278(uVar3,lStack_68,*(undefined8 *)(lStack_68 + -0x18));
      FUN_005debd0(uVar3,&UNK_01213f18);
      if ((undefined8 *)(lStack_68 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_0069ecdc((undefined8 *)(lStack_68 + -0x18),aaStack_88);
      }
    }
    psVar4 = local_60;
    std::string::string((string *)&lStack_68,"",aaStack_88);
    FUN_0101f278(psVar4,lStack_68,*(undefined8 *)(lStack_68 + -0x18));
    if ((undefined8 *)(lStack_68 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0069ecdc((undefined8 *)(lStack_68 + -0x18),aaStack_88);
    }
    if (*(char **)(local_60 + 0x10) == *(char **)(local_60 + 0x18)) {
      FUN_0101f278(local_60,"\n",1);
    }
    else {
      **(char **)(local_60 + 0x18) = '\n';
      *(long *)(local_60 + 0x18) = *(long *)(local_60 + 0x18) + 1;
    }
    if ((undefined8 *)(local_70 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0069ecdc((undefined8 *)(local_70 + -0x18),(allocator *)&lStack_68);
    }
    lVar1 = *(long *)*local_58 + 0x140;
    lVar8 = *(long *)(*(long *)*local_58 + 0x148);
    if (lVar8 != lVar1) {
      do {
        func_0x006a32ac(&local_60,lVar8);
        lVar8 = *(long *)(lVar8 + 8);
      } while (lVar1 != lVar8);
    }
    pcVar6 = *(char **)(local_60 + 0x18);
    if ((ulong)(*(long *)(local_60 + 0x10) - (long)pcVar6) < 2) {
      FUN_0101f278(local_60,"}\n",2);
    }
    else {
      pcVar6[0] = '}';
      pcVar6[1] = '\n';
      *(long *)(local_60 + 0x18) = *(long *)(local_60 + 0x18) + 2;
    }
    if ((undefined8 *)(local_78 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0069ecdc((undefined8 *)(local_78 + -0x18),(allocator *)&lStack_68);
    }
    uVar3 = FUN_010210a8();
    FUN_005debd0(uVar3," done. \n");
    *(undefined8 *)param_1 = *(undefined8 *)param_6;
    *(undefined1 **)param_6 = &DAT_0140e830;
  }
  else {
    local_38 = 4;
    local_37 = 1;
    local_48 = param_6;
    auVar9 = FUN_00ff7bdc((string *)&local_48,&local_84,0,2,0,0x1b6);
    plVar5 = auVar9._8_8_;
    local_60 = (string *)CONCAT44(local_60._4_4_,auVar9._0_4_);
    local_58 = plVar5;
    local_40 = (long *)std::generic_category();
    local_48 = (string *)CONCAT44(local_48._4_4_,0x11);
    cVar2 = (**(code **)(*plVar5 + 0x28))(plVar5,auVar9._0_8_ & 0xffffffff,(string *)&local_48);
    if ((cVar2 == '\0') &&
       (cVar2 = (**(code **)(*local_40 + 0x30))(local_40,&local_60,(ulong)local_48 & 0xffffffff),
       cVar2 == '\0')) {
      if ((int)local_60 != 0) {
        uVar3 = FUN_010210a8();
        uVar3 = FUN_005debd0(uVar3,"error writing into file");
        FUN_005debd0(uVar3,"\n");
        std::string::string(param_1,"",(allocator *)&local_48);
        goto joined_r0x006a50b4;
      }
      goto LAB_006a4c9c;
    }
    uVar3 = FUN_010210a8();
    uVar3 = FUN_005debd0(uVar3,"file exists, overwriting");
    FUN_005debd0(uVar3,"\n");
    FUN_01020f24((string *)&local_48,local_84,1,0);
    if (local_84 != -1) goto LAB_006a4cbc;
LAB_006a4f84:
    uVar3 = FUN_010210a8();
    uVar3 = FUN_005debd0(uVar3,"error opening file \'");
    uVar3 = FUN_0101f278(uVar3,*(long *)param_6,*(undefined8 *)(*(long *)param_6 + -0x18));
    FUN_005debd0(uVar3,"\' for writing!\n");
    std::string::string(param_1,"",(allocator *)&local_60);
  }
  FUN_0101ebd8((string *)&local_48);
joined_r0x006a50b4:
  if ((undefined8 *)(local_80 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0069ecdc((undefined8 *)(local_80 + -0x18),&local_60);
  return param_1;
}


// 功能：功能未能确认；可见对 std::string::string、func_0x006b1004 的调用。
// rea decompile_all
// name: FUN_006b110c
// address: 0x6b110c
// body: available
// range: 0x6b110c-0x6b197b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b110c(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,int param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  allocator aaStack_58 [8];
  allocator aaStack_50 [8];
  undefined1 *local_48;
  long local_40;
  long local_38;
  undefined **local_30;
  long local_28;
  undefined *local_20;
  long local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  pcVar7 = *(code **)(*param_3 + 0x10);
  uVar3 = 0;
  if (pcVar7 != (code *)&LAB_005f3e58) goto LAB_006b1404;
LAB_006b117c:
  if (uVar3 < (uint)((param_3[0xe] - param_3[0xd] >> 3) + 1U >> 1)) {
    do {
      local_28 = 0x200000000;
      local_30 = &local_20;
      FUN_005f4224(param_3,uVar3,&local_30);
      if (param_5 == 0) {
        std::string::string((string *)&local_40,(ulong)param_6,' ',aaStack_50);
        uVar5 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
        uVar5 = FUN_005debd0(uVar5,"subgraph cluster_t");
        func_0x006b1004((string *)&local_38,param_4,&local_30,0);
        uVar5 = FUN_0101f278(uVar5,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,&DAT_012153b8);
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_38 + -0x18),(allocator *)&local_48);
        }
        if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_40 + -0x18),(string *)&local_38);
        }
        std::string::string((string *)&local_38,(ulong)(param_6 + 4),' ',(allocator *)&local_48);
        uVar5 = FUN_0101f278(param_2,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,"label=\"\"; fillcolor=white;\n");
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_38 + -0x18),(string *)&local_40);
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x20))
                  (*(long **)(param_1 + 8),param_2,&local_30,param_4,0,param_6 + 4);
        std::string::string((string *)&local_38,(ulong)param_6,' ',(allocator *)&local_48);
        uVar5 = FUN_0101f278(param_2,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,"}\n");
joined_r0x006b164c:
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_38 + -0x18),(string *)&local_40);
        }
      }
      else if (param_5 == 1) {
        std::string::string((string *)&local_40,(ulong)param_6,' ',aaStack_50);
        uVar5 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
        uVar5 = FUN_005debd0(uVar5,"<node id=\"");
        func_0x006b1004((string *)&local_38,param_4,&local_30,1);
        uVar5 = FUN_0101f278(uVar5,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,"\">\n");
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_38 + -0x18),(allocator *)&local_48);
        }
        if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_40 + -0x18),(string *)&local_38);
        }
        std::string::string((string *)&local_40,(ulong)(param_6 + 4),' ',aaStack_50);
        uVar5 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
        uVar5 = FUN_005debd0(uVar5,"<graph id=\"");
        func_0x006b1004((string *)&local_38,param_4,&local_30,1);
        uVar5 = FUN_0101f278(uVar5,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,&UNK_01215400);
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_38 + -0x18),(allocator *)&local_48);
        }
        if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_40 + -0x18),(string *)&local_38);
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x20))
                  (*(long **)(param_1 + 8),param_2,&local_30,param_4,1,param_6 + 8);
        std::string::string((string *)&local_38,(ulong)(param_6 + 4),' ',(allocator *)&local_48);
        uVar5 = FUN_0101f278(param_2,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,"</graph>\n");
        if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(local_38 + -0x18),(string *)&local_40);
        }
        std::string::string((string *)&local_38,(ulong)param_6,' ',(allocator *)&local_48);
        uVar5 = FUN_0101f278(param_2,local_38,*(undefined8 *)(local_38 + -0x18));
        FUN_005debd0(uVar5,"</node>\n");
        goto joined_r0x006b164c;
      }
      if (local_30 != &local_20) {
        free(local_30);
      }
      uVar3 = uVar3 + 1;
      pcVar7 = *(code **)(*param_3 + 0x10);
      if (pcVar7 == (code *)&LAB_005f3e58) goto LAB_006b117c;
LAB_006b1404:
      uVar1 = (*pcVar7)(param_3);
      if (uVar1 <= uVar3) break;
    } while( true );
  }
  uVar5 = (**(code **)(*param_3 + 0x20))(param_3);
  iVar2 = FUN_006cd2fc(&DAT_013e1790,uVar5,8);
  if ((iVar2 == 2) || (iVar2 == 8)) {
LAB_006b1450:
    uVar3 = FUN_006cd2fc(&DAT_013e1790,uVar5,0x28);
    if (uVar3 == 0) {
      return;
    }
    local_10 = 1;
    local_8 = &local_48;
    local_18 = 0;
    local_20 = (undefined *)0x0;
    local_28 = 0;
    local_48 = &DAT_0140e830;
    local_30 = &PTR_FUN_01396850;
    if (param_5 != 0) goto LAB_006b14ac;
    uVar9 = (ulong)(param_6 + 4);
  }
  else {
    lVar8 = param_3[10];
    uVar4 = FUN_006cd2fc(&DAT_013e1790,uVar5,0x27);
    if (param_5 != 0) goto LAB_006b1450;
    uVar9 = (ulong)(param_6 + 4);
    std::string::string((string *)&local_38,uVar9,' ',(allocator *)&local_48);
    uVar6 = FUN_0101f278(param_2,local_38,*(undefined8 *)(local_38 + -0x18));
    FUN_006b0dec((string *)&local_30,param_4,lVar8,0);
    std::string::append((string *)&local_30,"_ds");
    uVar6 = FUN_0101f278(uVar6,local_30,local_30[-3]);
    uVar6 = FUN_005debd0(uVar6," [shape=rectangle,style=filled,color=red,label=\"");
    uVar6 = FUN_0101f034(uVar6,uVar4);
    FUN_005debd0(uVar6,"\\<\\- DepSlot\"];\n");
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(local_30 + -3,&local_40);
    }
    if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(local_38 + -0x18),(string *)&local_30);
    }
    uVar3 = FUN_006cd2fc(&DAT_013e1790,uVar5,0x28);
    if (uVar3 == 0) {
      return;
    }
  }
  local_8 = &local_48;
  local_10 = 1;
  local_18 = 0;
  local_20 = (undefined *)0x0;
  local_28 = 0;
  local_30 = &PTR_FUN_01396850;
  local_48 = &DAT_0140e830;
  FUN_005debd0(&local_30,"{{DWB");
  do {
    if ((uVar3 & 1) != 0) {
      uVar5 = FUN_005debd0(&local_30,&UNK_01215478);
      uVar5 = FUN_0101f034(uVar5,0);
      uVar5 = FUN_005debd0(uVar5,">");
      FUN_0101f034(uVar5,0);
    }
    uVar3 = uVar3 * 2;
  } while (uVar3 != 0);
  FUN_005debd0(&local_30,&UNK_01215480);
  if (local_28 != local_18) {
    FUN_0101f120(&local_30);
  }
  std::string::string((string *)&local_40,uVar9,' ',aaStack_58);
  uVar5 = FUN_0101f278(param_2,local_40,*(undefined8 *)(local_40 + -0x18));
  func_0x006b0f00((string *)&local_38,param_4,param_3,0);
  std::string::append((string *)&local_38,"_dwb");
  uVar5 = FUN_0101f278(uVar5,local_38,*(undefined8 *)(local_38 + -0x18));
  uVar5 = FUN_005debd0(uVar5," [shape=record,style=filled,fillcolor=red,label=\"");
  uVar5 = FUN_0101f278(uVar5,local_48,*(undefined8 *)(local_48 + -0x18));
  FUN_005debd0(uVar5,&DAT_012154c8);
  if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_38 + -0x18),aaStack_50);
  }
  if ((undefined8 *)(local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(local_40 + -0x18),(string *)&local_38);
  }
LAB_006b14ac:
  FUN_0101eb04(&local_30);
  if ((undefined8 *)(local_48 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(local_48 + -0x18,&local_38);
  }
  return;
}


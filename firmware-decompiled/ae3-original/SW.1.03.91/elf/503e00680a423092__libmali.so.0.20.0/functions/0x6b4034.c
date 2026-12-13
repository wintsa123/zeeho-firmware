// 功能：功能未能确认；可见对 std::string::string、func_0x006b0f00 的调用。
// rea decompile_all
// name: FUN_006b4034
// address: 0x6b4034
// body: available
// range: 0x6b4034-0x6b4c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b4034(long param_1,undefined8 param_2,long param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *puStack_180;
  allocator aaStack_128 [8];
  allocator aaStack_120 [8];
  undefined1 *local_118;
  undefined1 *local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  undefined **local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined4 local_d0;
  string *local_c8;
  undefined **local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined4 local_a0;
  undefined1 **local_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  long local_58;
  undefined1 local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_50 = 0;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  local_20 = 0;
  local_30 = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  local_58 = param_3;
  FUN_005f5460(&local_58);
  FUN_006b39d4(auStack_90,param_3);
  local_118 = &DAT_0140e830;
  local_f0 = &PTR_FUN_01396850;
  local_c0 = &PTR_FUN_01396850;
  local_98 = &local_110;
  local_110 = &DAT_0140e830;
  local_d0 = 1;
  local_a0 = 1;
  local_d8 = 0;
  local_e0 = 0;
  local_e8 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_b8 = 0;
  local_c8 = (string *)&local_118;
  uVar2 = FUN_005debd0(&local_f0,&DAT_01215390);
  uVar2 = FUN_0101f054(uVar2,(long)*(int *)(param_3 + 0x30));
  FUN_005debd0(uVar2,"_start");
  uVar2 = FUN_005debd0(&local_c0,&DAT_01215390);
  uVar2 = FUN_0101f054(uVar2,(long)*(int *)(param_3 + 0x30));
  FUN_005debd0(uVar2,"_end");
  if (local_d8 != local_e8) {
    FUN_0101f120(&local_f0);
  }
  if (local_a8 != local_b8) {
    FUN_0101f120(&local_c0);
  }
  if (param_4 == 0) {
    std::string::string((string *)&lStack_f8,(ulong)param_5,' ',(allocator *)&lStack_108);
    uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
    uVar2 = FUN_0101f278(uVar2,local_118,*(undefined8 *)(local_118 + -0x18));
    FUN_005debd0(uVar2," [shape=rectangle];\n");
    if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),&lStack_100);
    }
    std::string::string((string *)&lStack_f8,(ulong)param_5,' ',(allocator *)&lStack_108);
    uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
    uVar2 = FUN_0101f278(uVar2,local_110,*(undefined8 *)(local_110 + -0x18));
    FUN_005debd0(uVar2," [shape=rectangle];\n");
    if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),&lStack_100);
    }
  }
  puStack_180 = local_48;
joined_r0x006b41bc:
  if (puStack_180 != local_40) {
    uVar2 = *puStack_180;
    if (param_4 != 0) {
      if (param_4 != 1) goto LAB_006b4424;
      while( true ) {
        puStack_180 = puStack_180 + 1;
        std::string::string((string *)&lStack_100,(ulong)param_5,' ',aaStack_120);
        uVar3 = FUN_0101f278(param_2,lStack_100,*(undefined8 *)(lStack_100 + -0x18));
        uVar3 = FUN_005debd0(uVar3,"<node id=\"");
        func_0x006b0f00((string *)&lStack_f8,auStack_90,uVar2,1);
        uVar3 = FUN_0101f278(uVar3,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
        FUN_005debd0(uVar3,"\">\n");
        if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(allocator *)&lStack_108);
        }
        if ((undefined8 *)(lStack_100 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_100 + -0x18),(string *)&lStack_f8);
        }
        std::string::string((string *)&lStack_100,(ulong)(param_5 + 4),' ',aaStack_120);
        uVar3 = FUN_0101f278(param_2,lStack_100,*(undefined8 *)(lStack_100 + -0x18));
        uVar3 = FUN_005debd0(uVar3,"<graph id=\"");
        func_0x006b0f00((string *)&lStack_f8,auStack_90,uVar2,1);
        uVar3 = FUN_0101f278(uVar3,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
        FUN_005debd0(uVar3,&UNK_01215400);
        if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(allocator *)&lStack_108);
        }
        if ((undefined8 *)(lStack_100 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_100 + -0x18),(string *)&lStack_f8);
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x28))
                  (*(long **)(param_1 + 8),param_2,uVar2,auStack_90,1,param_5 + 8);
        std::string::string((string *)&lStack_f8,(ulong)(param_5 + 4),' ',(allocator *)&lStack_108);
        uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
        FUN_005debd0(uVar2,"</graph>\n");
        if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(string *)&lStack_100);
        }
        std::string::string((string *)&lStack_f8,(ulong)param_5,' ',(allocator *)&lStack_108);
        uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
        FUN_005debd0(uVar2,"</node>\n");
        if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(string *)&lStack_100);
        }
        if (puStack_180 == local_40) break;
        uVar2 = *puStack_180;
      }
      std::string::string((string *)&lStack_108,(string *)&local_118);
      uVar11 = *(ulong *)(param_3 + 0x20);
      if (uVar11 == param_3 + 0x18U) goto LAB_006b452c;
      goto LAB_006b4450;
    }
    while( true ) {
      puStack_180 = puStack_180 + 1;
      std::string::string((string *)&lStack_100,(ulong)param_5,' ',aaStack_120);
      uVar3 = FUN_0101f278(param_2,lStack_100,*(undefined8 *)(lStack_100 + -0x18));
      uVar3 = FUN_005debd0(uVar3,"subgraph cluster_");
      func_0x006b0f00((string *)&lStack_f8,auStack_90,uVar2,0);
      uVar3 = FUN_0101f278(uVar3,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
      FUN_005debd0(uVar3,&DAT_012153b8);
      if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(allocator *)&lStack_108);
      }
      if ((undefined8 *)(lStack_100 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006b0884((undefined8 *)(lStack_100 + -0x18),(string *)&lStack_f8);
      }
      std::string::string((string *)&lStack_f8,(ulong)(param_5 + 4),' ',(allocator *)&lStack_108);
      uVar3 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
      FUN_005debd0(uVar3,"label=\"\"; fillcolor=lightseagreen\n");
      if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(string *)&lStack_100);
      }
      (**(code **)(**(long **)(param_1 + 8) + 0x28))
                (*(long **)(param_1 + 8),param_2,uVar2,auStack_90,0,param_5 + 4);
      std::string::string((string *)&lStack_f8,(ulong)param_5,' ',(allocator *)&lStack_108);
      uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
      FUN_005debd0(uVar2,"}\n");
      if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),(string *)&lStack_100);
      }
      if (puStack_180 == local_40) break;
      uVar2 = *puStack_180;
    }
    std::string::string((string *)&lStack_108,(string *)&local_118);
    uVar11 = *(ulong *)(param_3 + 0x20);
    if (uVar11 != param_3 + 0x18U) goto LAB_006b4450;
    goto LAB_006b49f0;
  }
  std::string::string((string *)&lStack_108,(string *)&local_118);
  uVar11 = *(ulong *)(param_3 + 0x20);
  if (uVar11 != param_3 + 0x18U) {
LAB_006b4450:
    iVar10 = 0;
    do {
      if (local_8 != 0) {
        uVar1 = local_8 - 1;
        uVar9 = ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar1;
        lVar5 = (ulong)uVar9 * 0x18;
        if (uVar11 != *(ulong *)((long)local_18 + lVar5)) {
          if (*(ulong *)((long)local_18 + lVar5) == 0xfffffffffffffff8) goto LAB_006b451c;
          iVar7 = 2;
          uVar9 = uVar9 + 1 & uVar1;
          lVar5 = (ulong)uVar9 * 0x18;
          uVar8 = *(ulong *)((long)local_18 + lVar5);
          while (uVar11 != uVar8) {
            if (uVar8 == 0xfffffffffffffff8) goto LAB_006b451c;
            uVar9 = uVar9 + iVar7;
            iVar7 = iVar7 + 1;
            uVar9 = uVar9 & uVar1;
            lVar5 = (ulong)uVar9 * 0x18;
            uVar8 = *(ulong *)((long)local_18 + lVar5);
          }
        }
        if (((void *)((long)local_18 + lVar5) != (void *)((long)local_18 + (ulong)local_8 * 0x18))
           && (*(long *)((long)local_18 + lVar5 + 8) != 0)) {
          FUN_006b0dec((string *)&lStack_100,auStack_90,uVar11,param_4);
          if (param_4 == 0) {
            std::string::string((string *)&lStack_f8,(ulong)param_5,' ',aaStack_128);
            uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
            uVar2 = FUN_0101f278(uVar2,lStack_108,*(undefined8 *)(lStack_108 + -0x18));
            uVar2 = FUN_005debd0(uVar2,&DAT_012157e0);
            uVar2 = FUN_0101f278(uVar2,lStack_100,*(undefined8 *)(lStack_100 + -0x18));
            FUN_005debd0(uVar2,"[style=dashed];\n");
            if ((undefined8 *)(lStack_f8 + -0x18) == &std::string::_Rep::_S_empty_rep_storage)
            goto LAB_006b44fc;
            FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),aaStack_120);
            std::string::assign((string *)&lStack_108,(string *)&lStack_100);
          }
          else {
            if (param_4 == 1) {
              if (iVar10 != 0) {
                std::string::string((string *)&lStack_f8,(ulong)param_5,' ',aaStack_128);
                uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
                uVar2 = FUN_005debd0(uVar2,"<edge id=\"se");
                uVar2 = FUN_0101f054(uVar2,(long)*(int *)(param_3 + 0x30));
                uVar2 = FUN_005debd0(uVar2,"_");
                uVar2 = FUN_0101f034(uVar2,iVar10);
                uVar2 = FUN_005debd0(uVar2,"\" source=\"");
                uVar2 = FUN_0101f278(uVar2,lStack_108,*(undefined8 *)(lStack_108 + -0x18));
                uVar2 = FUN_005debd0(uVar2,"\" target=\"");
                uVar2 = FUN_0101f278(uVar2,lStack_100,*(undefined8 *)(lStack_100 + -0x18));
                FUN_005debd0(uVar2,&LAB_01215870);
                if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
                  FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),aaStack_120);
                }
              }
              iVar10 = iVar10 + 1;
            }
LAB_006b44fc:
            std::string::assign((string *)&lStack_108,(string *)&lStack_100);
          }
          if ((undefined8 *)(lStack_100 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_006b0884((undefined8 *)(lStack_100 + -0x18),(string *)&lStack_f8);
          }
        }
      }
LAB_006b451c:
      uVar11 = *(ulong *)(uVar11 + 8);
    } while (uVar11 != param_3 + 0x18U);
  }
  if (param_4 == 0) {
LAB_006b49f0:
    std::string::string((string *)&lStack_f8,(ulong)param_5,' ',aaStack_120);
    uVar2 = FUN_0101f278(param_2,lStack_f8,*(undefined8 *)(lStack_f8 + -0x18));
    uVar2 = FUN_0101f278(uVar2,lStack_108,*(undefined8 *)(lStack_108 + -0x18));
    uVar2 = FUN_005debd0(uVar2,&DAT_012157e0);
    uVar2 = FUN_0101f278(uVar2,local_110,*(undefined8 *)(local_110 + -0x18));
    FUN_005debd0(uVar2,"[style=dashed];\n");
    if ((undefined8 *)(lStack_f8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884((undefined8 *)(lStack_f8 + -0x18),&lStack_100);
    }
  }
LAB_006b452c:
  plVar4 = *(long **)(param_1 + 0x10);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x10))(plVar4,param_2,auStack_90,param_4,param_5);
  }
  if ((undefined8 *)(lStack_108 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(lStack_108 + -0x18),&lStack_f8);
  }
  FUN_0101eb04(&local_c0);
  FUN_0101eb04(&local_f0);
  if ((undefined8 *)(local_110 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(local_110 + -0x18,&lStack_f8);
  }
  if ((undefined8 *)(local_118 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(local_118 + -0x18,&lStack_f8);
  }
  uVar9 = 0;
  FUN_006b35d0(auStack_88,uStack_78);
  uVar11 = 0;
  lVar5 = (long)local_40 - (long)local_48;
  puVar6 = local_48;
  if (lVar5 >> 3 != 0) {
    do {
      plVar4 = (long *)puVar6[uVar11];
      uVar9 = uVar9 + 1;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        lVar5 = (long)local_40 - (long)local_48;
        puVar6 = local_48;
      }
      uVar11 = (ulong)uVar9;
    } while (uVar11 < (ulong)(lVar5 >> 3));
  }
  operator_delete(local_18);
  operator_delete(local_30);
  if (local_48 != (undefined8 *)0x0) {
    operator_delete(local_48);
  }
  return;
LAB_006b4424:
  puStack_180 = puStack_180 + 1;
  goto joined_r0x006b41bc;
}


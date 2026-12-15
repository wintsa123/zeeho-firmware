// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_009d3558
// address: 0x9d3558
// body: available
// range: 0x9d3558-0x9d3a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009d3a08) */
/* WARNING: Removing unreachable block (ram,0x009d3a28) */
/* WARNING: Removing unreachable block (ram,0x009d3a18) */

string * FUN_009d3558(string *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                     undefined8 param_5,string *param_6)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  allocator *paVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  int *piVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  int local_64;
  long local_60;
  int local_58;
  undefined4 uStack_54;
  long *local_50;
  string *local_48;
  long *local_40;
  undefined1 local_38;
  undefined1 local_37;
  
  FUN_01010fb4((string *)&local_60,param_3);
  uVar9 = *(ulong *)(local_60 + -0x18);
  if (0x8c < uVar9) {
    uVar9 = 0x8c;
  }
  std::string::string((string *)&local_48,(string *)&local_60,0,uVar9);
  std::string::swap((string *)&local_60,(string *)&local_48);
  if ((allocator *)((long)local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar8 = (int *)((long)local_48 + -8);
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_48 + -0x18));
    }
  }
  if (*(long *)(*(long *)param_6 + -0x18) == 0) {
    local_37 = 1;
    local_38 = 4;
    local_48 = (string *)&local_60;
    FUN_00fee6e4((string *)&local_58,(string *)&local_48,&local_64);
    std::string::swap(param_6,(string *)&local_58);
    paVar4 = (allocator *)(CONCAT44(uStack_54,local_58) + -0x18);
    if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar8 = (int *)(CONCAT44(uStack_54,local_58) + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(paVar4);
      }
    }
  }
  else {
    local_38 = 4;
    local_37 = 1;
    local_48 = param_6;
    auVar10 = FUN_00ff7bdc((string *)&local_48,&local_64,0,2,0,0x1b6);
    plVar7 = auVar10._8_8_;
    local_58 = auVar10._0_4_;
    local_50 = plVar7;
    local_40 = (long *)std::generic_category();
    local_48 = (string *)CONCAT44(local_48._4_4_,0x11);
    cVar3 = (**(code **)(*plVar7 + 0x28))(plVar7,auVar10._0_8_ & 0xffffffff,(string *)&local_48);
    if ((cVar3 == '\0') &&
       (cVar3 = (**(code **)(*local_40 + 0x30))(local_40,&local_58,(ulong)local_48 & 0xffffffff),
       cVar3 == '\0')) {
      if (local_58 != 0) {
        lVar5 = FUN_010210a8();
        if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0x17) {
          lVar5 = FUN_0101f278(lVar5,"error writing into file",0x17);
          pcVar6 = *(char **)(lVar5 + 0x18);
        }
        else {
          builtin_strncpy(*(char **)(lVar5 + 0x18),"error writing into file",0x17);
          pcVar6 = (char *)(*(long *)(lVar5 + 0x18) + 0x17);
          *(char **)(lVar5 + 0x18) = pcVar6;
        }
        if (pcVar6 == *(char **)(lVar5 + 0x10)) {
          FUN_0101f278(lVar5,"\n",1);
        }
        else {
          *pcVar6 = '\n';
          *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
        }
        std::string::string(param_1,"",(allocator *)&local_48);
        goto joined_r0x009d391c;
      }
    }
    else {
      lVar5 = FUN_010210a8();
      if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0x18) {
        lVar5 = FUN_0101f278(lVar5,"file exists, overwriting",0x18);
        pcVar6 = *(char **)(lVar5 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(lVar5 + 0x18),"file exists, overwriting",0x18);
        pcVar6 = (char *)(*(long *)(lVar5 + 0x18) + 0x18);
        *(char **)(lVar5 + 0x18) = pcVar6;
      }
      if (*(char **)(lVar5 + 0x10) == pcVar6) {
        FUN_0101f278(lVar5,"\n",1);
      }
      else {
        *pcVar6 = '\n';
        *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
      }
    }
  }
  FUN_01020f24((string *)&local_48,local_64,1,0);
  if (local_64 == -1) {
    lVar5 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0x14) {
      lVar5 = FUN_0101f278(lVar5,"error opening file \'",0x14);
    }
    else {
      builtin_strncpy(*(char **)(lVar5 + 0x18),"error opening file \'",0x14);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0x14;
    }
    lVar5 = FUN_0101f278(lVar5,*(long *)param_6,*(undefined8 *)(*(long *)param_6 + -0x18));
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0xf) {
      FUN_0101f278(lVar5,"\' for writing!\n",0xf);
    }
    else {
      builtin_strncpy(*(char **)(lVar5 + 0x18),"\' for writing!\n",0xf);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0xf;
    }
    std::string::string(param_1,"",(allocator *)&local_58);
  }
  else {
    FUN_009d2d34((string *)&local_48,param_2,param_4,param_5);
    lVar5 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 8) {
      FUN_0101f278(lVar5," done. \n",8);
    }
    else {
      builtin_strncpy(*(char **)(lVar5 + 0x18)," done. \n",8);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 8;
    }
    *(undefined8 *)param_1 = *(undefined8 *)param_6;
    *(undefined1 **)param_6 = &DAT_0140e830;
  }
  FUN_0101ebd8((string *)&local_48);
joined_r0x009d391c:
  if ((allocator *)(local_60 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_60 + -0x18));
    }
  }
  return param_1;
}


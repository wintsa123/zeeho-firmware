// 功能：功能未能确认；可见对 builtin_strncpy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00fee6e4
// address: 0xfee6e4
// body: available
// range: 0xfee6e4-0xfee993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fee984) */

string * FUN_00fee6e4(string *param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auVar7 [16];
  long local_98;
  char *local_90;
  uint local_88;
  undefined4 local_84;
  char acStack_80 [128];
  
  *param_3 = 0xffffffff;
  local_90 = acStack_80;
  local_88 = 0;
  local_84 = 0x80;
  auVar7 = FUN_00ff8884(param_2,&DAT_011c39c0,3,param_3,&local_90);
  if (auVar7._0_4_ == 0) {
    lVar4 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 9) {
      lVar4 = FUN_0101f278(lVar4,"Writing \'",9);
    }
    else {
      builtin_strncpy(*(char **)(lVar4 + 0x18),"Writing \'",9);
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 9;
    }
    lVar4 = FUN_0101f278(lVar4,local_90,local_88);
    puVar6 = *(undefined4 **)(lVar4 + 0x18);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)puVar6) < 5) {
      FUN_0101f278(lVar4,&DAT_0130c588,5);
    }
    else {
      *puVar6 = 0x2e2e2e27;
      *(undefined4 *)((long)puVar6 + 1) = 0x202e2e2e;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 5;
    }
    if (local_90 == (char *)0x0) {
      *(undefined1 **)param_1 = &DAT_0140e830;
    }
    else {
      std::string::string(param_1,local_90,(ulong)local_88,(allocator *)&local_98);
    }
  }
  else {
    lVar4 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 7) {
      lVar4 = FUN_0101f278(lVar4,"Error: ",7);
    }
    else {
      builtin_strncpy(*(char **)(lVar4 + 0x18),"Error: ",7);
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 7;
    }
    (**(code **)(*auVar7._8_8_ + 0x18))
              ((allocator *)&local_98,auVar7._8_8_,auVar7._0_8_ & 0xffffffff);
    lVar4 = FUN_0101f278(lVar4,local_98,*(undefined8 *)(local_98 + -0x18));
    if (*(char **)(lVar4 + 0x10) == *(char **)(lVar4 + 0x18)) {
      FUN_0101f278(lVar4,"\n",1);
    }
    else {
      **(char **)(lVar4 + 0x18) = '\n';
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 1;
    }
    if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(local_98 + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
      }
    }
    std::string::string(param_1,"",(allocator *)&local_98);
  }
  if (local_90 != acStack_80) {
    free(local_90);
  }
  return param_1;
}


// 功能：功能未能确认；可见对 builtin_strncpy、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ff0be8
// address: 0xff0be8
// body: available
// range: 0xff0be8-0xff0dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ff0dec) */

undefined8 * FUN_00ff0be8(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  long *local_30;
  long *local_28;
  byte local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = "/proc/cpuinfo";
  local_8 = 3;
  local_7 = 1;
  FUN_00ff51b8(&local_30,local_18);
  plVar4 = local_30;
  if (((local_20 & 1) == 0) || ((int)local_30 == 0)) {
    *param_1 = local_30;
    local_30 = (long *)0x0;
  }
  else {
    lVar5 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0xb) {
      lVar5 = FUN_0101f278(lVar5,"Can\'t read ",0xb);
      pcVar6 = *(char **)(lVar5 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar5 + 0x18),"Can\'t read ",0xb);
      pcVar6 = (char *)(*(long *)(lVar5 + 0x18) + 0xb);
      *(char **)(lVar5 + 0x18) = pcVar6;
    }
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)pcVar6) < 0xf) {
      lVar5 = FUN_0101f278(lVar5,"/proc/cpuinfo: ",0xf);
    }
    else {
      builtin_strncpy(pcVar6,"/proc/cpuinfo: ",0xf);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0xf;
    }
    (**(code **)(*local_28 + 0x18))(local_18,local_28,(ulong)plVar4 & 0xffffffff);
    lVar5 = FUN_0101f278(lVar5,local_18[0],*(undefined8 *)(local_18[0] + -0x18));
    if (*(char **)(lVar5 + 0x10) == *(char **)(lVar5 + 0x18)) {
      FUN_0101f278(lVar5,"\n",1);
    }
    else {
      **(char **)(lVar5 + 0x18) = '\n';
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
    }
    if ((allocator *)(local_18[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar7 = (int *)(local_18[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
      }
    }
    *param_1 = 0;
  }
  if (((local_20 & 1) == 0) && (local_30 != (long *)0x0)) {
    (**(code **)(*local_30 + 8))();
  }
  return param_1;
}


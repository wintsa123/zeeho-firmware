// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f71ebc
// address: 0xf71ebc
// body: available
// range: 0xf71ebc-0xf721db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f721cc) */
/* WARNING: Removing unreachable block (ram,0x00f721bc) */
/* WARNING: Removing unreachable block (ram,0x00f721ac) */

undefined8 *
FUN_00f71ebc(long param_1,undefined8 param_2,undefined1 param_3,undefined8 *param_4,
            undefined4 param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auVar13 [12];
  char *local_50;
  undefined1 *local_48;
  char *local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  char *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined8 local_8;
  
  if (param_4 == (undefined8 *)0x0) {
    uVar11 = 0;
    pcVar10 = "";
  }
  else if (((uint)*param_4 >> 2 & 1) == 0) {
    uVar11 = 0;
    pcVar10 = (char *)0x0;
  }
  else {
    pcVar10 = (char *)((undefined8 *)param_4[-1] + 2);
    uVar11 = *(undefined8 *)param_4[-1];
  }
  FUN_01010fb4(&local_50,param_2);
  std::string::string((string *)&local_48,local_50,*(ulong *)(local_50 + -0x18),
                      (allocator *)&local_28);
  local_28 = (long)local_48;
  local_48 = &DAT_0140e830;
  local_8 = 0;
  local_40 = pcVar10;
  local_38 = uVar11;
  local_30 = param_5;
  local_20 = pcVar10;
  uStack_18 = uVar11;
  local_10 = param_5;
  auVar13 = FUN_00f70514(param_1 + 0x548,(allocator *)&local_28);
  lVar9 = auVar13._0_8_;
  if ((allocator *)(local_28 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_28 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_28 + -0x18));
    }
  }
  if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_48 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
    }
  }
  if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
    }
  }
  if ((auVar13._8_4_ & 0xff) == 0) {
    return *(undefined8 **)(lVar9 + 0x40);
  }
  lVar12 = *(long *)(lVar9 + 0x20);
  uVar11 = *(undefined8 *)(lVar12 + -0x18);
  puVar4 = (ulong *)FUN_00f70a7c(param_1,lVar12,uVar11,0,0);
  *(undefined4 *)(puVar4 + 4) = 3;
  puVar5 = (undefined8 *)FUN_005c90c4(param_1 + 0x238,200,8);
  FUN_00f904b8(puVar5,3,param_3,puVar4);
  puVar5[0x13] = lVar12;
  puVar5[0x14] = uVar11;
  *(undefined4 *)(puVar5 + 0x15) = param_5;
  puVar5[0x16] = param_4;
  puVar5[0x17] = 0;
  *(undefined4 *)(puVar5 + 0x18) = 0;
  *puVar5 = &PTR_FUN_01395e60;
  *(undefined8 **)(lVar9 + 0x40) = puVar5;
  plVar6 = operator_new(0xe0);
  FUN_00f83f88(plVar6,1,0,0);
  *(undefined1 *)(plVar6 + 6) = 0;
  plVar6[8] = (long)(plVar6 + 10);
  *(undefined4 *)((long)plVar6 + 0x4c) = 0x20;
  *(undefined1 *)((long)plVar6 + 0x31) = 0;
  *(undefined4 *)((long)plVar6 + 0x7c) = 4;
  plVar6[7] = 0;
  *(undefined4 *)(plVar6 + 9) = 0;
  *(undefined4 *)(plVar6 + 0xf) = 0;
  plVar6[0xe] = (long)(plVar6 + 0x10);
  plVar7 = (long *)puVar5[0xd];
  lVar9 = *plVar7;
  *plVar6 = lVar9;
  plVar6[1] = (long)plVar7;
  *(long **)(lVar9 + 8) = plVar6;
  *plVar7 = (long)plVar6;
  plVar6[3] = (long)puVar5;
  *puVar4 = (ulong)plVar6 | *puVar4 & 7;
  return puVar5;
}


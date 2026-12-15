// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ec7ab0
// address: 0xec7ab0
// body: available
// range: 0xec7ab0-0xec7cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec7cec) */
/* WARNING: Removing unreachable block (ram,0x00ec7cdc) */

void FUN_00ec7ab0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ushort uVar4;
  undefined8 *puVar5;
  string *psVar6;
  uint uVar7;
  int *piVar8;
  undefined1 *local_10;
  undefined1 *local_8;
  
  FUN_00ec85b0();
  uVar4 = *(ushort *)((long)param_1 + 0x12);
  *(ushort *)((long)param_1 + 0x12) =
       uVar4 & 0xc00f | (*(ushort *)((long)param_2 + 0x12) >> 4 & 0x3ff) << 4;
  param_1[0xe] = param_2[0xe];
  uVar7 = (uint)*(ushort *)((long)param_2 + 0x12);
  if ((*(ushort *)((long)param_2 + 0x12) >> 0xe & 1) == 0) {
    if ((uVar4 >> 0xe & 1) == 0) goto LAB_00ec7af8;
    FUN_00edb1b0(*(undefined8 *)*param_1,param_1);
    *(ushort *)((long)param_1 + 0x12) = *(ushort *)((long)param_1 + 0x12) & 0xbfff;
  }
  else {
    psVar6 = (string *)FUN_00edab68(*(undefined8 *)*param_2,param_2);
    std::string::string((string *)&local_10,psVar6);
    if (*(long *)(local_10 + -0x18) == 0) {
      uVar4 = *(ushort *)((long)param_1 + 0x12) & 0xbfff;
    }
    else {
      uVar4 = *(ushort *)((long)param_1 + 0x12) | 0x4000;
    }
    *(ushort *)((long)param_1 + 0x12) = uVar4;
    local_8 = local_10;
    local_10 = &DAT_0140e830;
    FUN_00eda470(*(undefined8 *)*param_1,param_1,&local_8);
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar8 = (int *)(local_8 + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar8 = (int *)(local_10 + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
        uVar7 = (uint)*(ushort *)((long)param_2 + 0x12);
        goto LAB_00ec7af8;
      }
    }
  }
  uVar7 = (uint)*(ushort *)((long)param_2 + 0x12);
LAB_00ec7af8:
  if ((uVar7 >> 3 & 1) != 0) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar5 = (undefined8 *)param_2[-1];
    }
    FUN_00ec7578(param_1,*puVar5);
    uVar7 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  if ((uVar7 >> 1 & 1) != 0) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar5 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar5 = (undefined8 *)param_2[-1];
    }
    FUN_00ec7740(param_1,puVar5[3]);
    uVar7 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  if ((uVar7 >> 2 & 1) != 0) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      param_2 = (undefined8 *)param_2[-1];
    }
    FUN_00ec7910(param_1,param_2[6]);
  }
  return;
}


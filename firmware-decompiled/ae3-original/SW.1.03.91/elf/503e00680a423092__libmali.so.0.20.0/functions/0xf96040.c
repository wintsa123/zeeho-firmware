// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f96040
// address: 0xf96040
// body: available
// range: 0xf96040-0xf96297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f96288) */

long FUN_00f96040(long param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  undefined1 local_79;
  long local_78;
  undefined8 ***local_70;
  undefined8 local_68;
  long local_60;
  ulong local_58;
  undefined8 ****local_50;
  undefined8 ***local_48;
  char local_40;
  char local_3f;
  undefined8 ****local_38;
  undefined1 *local_30;
  char local_28;
  char local_27;
  long local_20;
  ulong local_18;
  undefined8 ***local_10;
  long local_8;
  
  lVar9 = *(long *)(param_1 + 8);
  lVar8 = *(long *)(*(long *)(lVar9 + 0x20) + 0x280);
  if (param_2 != *(long *)(*(long *)(lVar9 + 0x20) + 0x10)) {
    if (*(int *)(param_2 + 0xac) == -1) {
      iVar2 = *(int *)(param_1 + 0xf8);
      *(int *)(param_1 + 0xf8) = iVar2 + 1;
      *(int *)(param_2 + 0xac) = iVar2;
    }
    if ((*(uint *)(param_2 + 0xa8) >> 0xc & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + 0xb0);
      if (*(char *)(*(long *)(lVar9 + 0x10) + 0x15) == '\0') {
        local_68 = *(undefined8 *)(lVar8 + 0xa0);
        local_58 = *(ulong *)(param_2 + 0xa0);
        local_79 = 0x24;
        local_60 = *(long *)(param_2 + 0x98);
        local_70 = *(undefined8 ****)(lVar8 + 0x98);
        local_27 = '\x03';
        local_38 = &local_70;
        local_28 = '\x05';
        local_30 = &DAT_01295830;
        uVar5 = FUN_01005e14(&local_60,&local_79,1,0);
        if (uVar5 == 0xffffffffffffffff) {
          local_10 = (undefined8 ***)0x0;
          local_18 = local_58;
          local_8 = 0;
        }
        else {
          local_18 = 0;
          if ((uVar5 != 0) && (local_18 = uVar5, local_58 < uVar5)) {
            local_18 = local_58;
          }
          uVar1 = uVar5 + 1;
          if (local_58 < uVar5 + 1) {
            uVar1 = local_58;
          }
          local_10 = (undefined8 ***)(local_60 + uVar1);
          local_8 = local_58 - uVar1;
        }
        local_20 = local_60;
        if (local_28 == '\0') {
          local_40 = '\0';
          local_3f = '\x01';
        }
        else if (local_28 == '\x01') {
          local_50 = &local_10;
          local_40 = '\x05';
          local_3f = local_28;
        }
        else {
          if (local_27 == '\x01') {
            local_50 = local_38;
            local_40 = local_28;
          }
          else {
            local_40 = '\x02';
            local_50 = &local_38;
          }
          local_48 = &local_10;
          local_3f = '\x05';
        }
        FUN_01010fb4(&local_78,&local_50);
        lVar8 = FUN_00f71750(lVar9,local_78,*(undefined8 *)(local_78 + -0x18),
                             *(uint *)(lVar8 + 0xa8) | 0x1000,*(undefined1 *)(lVar8 + 0x94),"",0,2,
                             0xffffffff,0);
        if ((allocator *)(local_78 + -0x18) == (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          return lVar8;
        }
        piVar7 = (int *)(local_78 + -8);
        do {
          iVar2 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_78 + -0x18));
          return lVar8;
        }
        return lVar8;
      }
    }
    lVar8 = FUN_00f71c5c(lVar9,lVar8,uVar6);
  }
  return lVar8;
}


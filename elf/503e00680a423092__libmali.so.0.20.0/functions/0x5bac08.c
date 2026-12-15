// 功能：功能未能确认；可见对 builtin_strncpy、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_005bac08
// address: 0x5bac08
// body: available
// range: 0x5bac08-0x5bae53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005bae44) */

void FUN_005bac08(long param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  int *piVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined8 local_50;
  undefined1 **local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  undefined **local_30;
  char *local_28;
  long local_20;
  char *local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  pcVar6 = *(code **)(**(long **)(param_1 + 0x88) + 0x58);
  if ((pcVar6 != (code *)&LAB_005b8188) && (cVar3 = (*pcVar6)(), cVar3 != '\0')) {
    local_60 = &DAT_0140e830;
    local_30 = &PTR_FUN_01396850;
    local_8 = &local_60;
    lVar7 = *(long *)(*(long *)(param_1 + 0x90) + 0x38);
    local_10 = 1;
    local_18 = (char *)0x0;
    local_20 = 0;
    local_28 = (char *)0x0;
    lVar4 = FUN_0101f278(&local_30,"\t.stack\t",8);
    FUN_00f9b074(*(undefined8 *)(param_1 + 0xb8),lVar4,0);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined2 **)(lVar4 + 0x18)) < 2) {
      lVar4 = FUN_0101f278(lVar4,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(lVar4 + 0x18) = 0x202c;
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
    }
    FUN_0101f034(lVar4,*(undefined8 *)(lVar7 + 0x30));
    if (*(char *)(lVar7 + 0x41) != '\0') {
      if ((ulong)(local_20 - (long)local_18) < 9) {
        FUN_0101f278(&local_30,", unknown",9);
      }
      else {
        builtin_strncpy(local_18,", unknown",9);
        local_18 = local_18 + 9;
      }
    }
    uVar8 = *(undefined8 *)(param_1 + 0x88);
    if (local_28 != local_18) {
      FUN_0101f120(&local_30);
    }
    local_48[0] = &local_58;
    local_58 = *local_8;
    local_50 = *(undefined8 *)(*local_8 + -0x18);
    local_38 = 5;
    local_37 = 1;
    FUN_00f96298(uVar8,local_48);
    FUN_0101eb04(&local_30);
    if ((allocator *)(local_60 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(local_60 + -8);
      do {
        iVar1 = *piVar5;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_60 + -0x18));
      }
    }
  }
  (**(code **)(**(long **)(param_1 + 0x2d8) + 0x58))
            (*(long **)(param_1 + 0x2d8),*(undefined8 *)(param_1 + 0xb8));
  FUN_009502b0(param_1);
  return;
}


// 功能：功能未能确认；可见对 memcpy、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_006de8f4
// address: 0x6de8f4
// body: available
// range: 0x6de8f4-0x6dead7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006deac8) */

void FUN_006de8f4(long *param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;
  undefined **__src;
  void *__n;
  char cVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  int *piVar7;
  ulong __n_00;
  code *pcVar8;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined **local_30;
  void *local_28;
  long local_20;
  void *local_18;
  undefined4 local_10;
  undefined1 **local_8;
  
  cVar3 = (**(code **)(*param_1 + 0x10))();
  if (cVar3 == '\0') {
    local_30 = (undefined **)0x0;
    local_28 = (void *)0x0;
    pcVar8 = *(code **)(*param_1 + 0xd8);
    uVar4 = FUN_0069fcf0(0,0);
    (*pcVar8)(param_1,&local_30,uVar4);
    puVar5 = (undefined8 *)FUN_0101d180(param_1);
    __n = local_28;
    __src = local_30;
    pvVar6 = (void *)FUN_0102a4f4(*puVar5,local_28);
    pvVar6 = memcpy(pvVar6,__src,(size_t)__n);
    *param_2 = (uint)__n;
    *(void **)(param_2 + 2) = pvVar6;
  }
  else {
    local_10 = 1;
    local_18 = (void *)0x0;
    local_30 = &PTR_FUN_01396850;
    local_8 = &local_48;
    local_48 = &DAT_0140e830;
    local_20 = 0;
    local_28 = (void *)0x0;
    FUN_0101d180(param_1);
    __n_00 = (ulong)*param_2;
    if ((ulong)(local_20 - (long)local_18) < __n_00) {
      FUN_0101f278(&local_30,*(void **)(param_2 + 2),__n_00);
    }
    else if (__n_00 != 0) {
      memcpy(local_18,*(void **)(param_2 + 2),__n_00);
      local_18 = (void *)((long)local_18 + __n_00);
    }
    if (local_28 != local_18) {
      FUN_0101f120(&local_30);
    }
    local_40 = *local_8;
    pcVar8 = *(code **)(*param_1 + 0xd8);
    local_38 = *(undefined8 *)(*local_8 + -0x18);
    uVar4 = FUN_0069fcf0(local_40,local_38);
    (*pcVar8)(param_1,&local_40,uVar4);
    FUN_0101eb04(&local_30);
    if ((allocator *)(local_48 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_48 + -0x18));
      }
    }
  }
  return;
}


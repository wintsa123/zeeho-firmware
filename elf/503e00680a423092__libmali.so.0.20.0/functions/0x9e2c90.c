// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_009e2c90
// address: 0x9e2c90
// body: available
// range: 0x9e2c90-0x9e3027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009e3018) */
/* WARNING: Removing unreachable block (ram,0x009e2ff8) */
/* WARNING: Removing unreachable block (ram,0x009e3008) */

void FUN_009e2c90(long param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  void *pvVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  long *local_38;
  undefined1 local_28;
  undefined1 local_27;
  long local_20 [4];
  
  local_68 = *(long *)(param_1 + 0x1c0);
  local_60 = *(undefined8 *)(local_68 + -0x18);
  pcVar10 = *(code **)(*(long *)(param_1 + 8) + 0x48);
  if (pcVar10 == (code *)0x0) {
    uVar5 = 0;
  }
  else {
    local_38 = &local_68;
    local_28 = 5;
    local_27 = 1;
    FUN_0100e744(local_20);
    uVar5 = (*pcVar10)(local_20);
    if ((allocator *)(local_20[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar8 = (int *)(local_20[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0x18));
      }
    }
  }
  pvVar9 = *(void **)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x208) = uVar5;
  if (pvVar9 != (void *)0x0) {
    operator_delete(*(void **)((long)pvVar9 + 0xb8));
    operator_delete(*(void **)((long)pvVar9 + 0xa0));
    operator_delete(pvVar9);
  }
  pcVar10 = *(code **)(*(long *)(param_1 + 8) + 0x38);
  if (pcVar10 == (code *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*pcVar10)();
  }
  pvVar9 = *(void **)(param_1 + 0x210);
  *(undefined8 *)(param_1 + 0x210) = uVar5;
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  local_58 = *(long *)(param_1 + 0x1c0);
  lVar11 = *(long *)(param_1 + 0x1e0);
  lVar12 = *(long *)(param_1 + 0x1e8);
  local_50 = *(undefined8 *)(local_58 + -0x18);
  pcVar10 = *(code **)(*(long *)(param_1 + 8) + 0x50);
  uVar5 = *(undefined8 *)(lVar11 + -0x18);
  uVar13 = *(undefined8 *)(lVar12 + -0x18);
  if (pcVar10 == (code *)0x0) {
    uVar5 = 0;
  }
  else {
    local_38 = &local_58;
    local_28 = 5;
    local_27 = 1;
    FUN_0100e744(local_20);
    uVar5 = (*pcVar10)(local_20,lVar11,uVar5,lVar12,uVar13);
    if ((allocator *)(local_20[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar8 = (int *)(local_20[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0x18));
      }
    }
  }
  plVar6 = *(long **)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x218) = uVar5;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))();
  }
  local_48 = *(long *)(param_1 + 0x1c0);
  uVar5 = *(undefined8 *)(param_1 + 0x208);
  local_40 = *(undefined8 *)(local_48 + -0x18);
  pcVar10 = *(code **)(*(long *)(param_1 + 8) + 0x30);
  if (pcVar10 == (code *)0x0) {
    plVar6 = (long *)0x0;
  }
  else {
    local_38 = &local_48;
    local_28 = 5;
    local_27 = 1;
    FUN_0100e744(local_20);
    plVar6 = (long *)(*pcVar10)(uVar5,local_20);
    if ((allocator *)(local_20[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
    {
      piVar8 = (int *)(local_20[0] + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -0x18));
      }
    }
  }
  if ((*(byte *)(param_1 + 0x2a8) >> 1 & 1) != 0) {
    pcVar10 = *(code **)(*plVar6 + 0x40);
    if (pcVar10 == (code *)&LAB_006f1888) {
      *(undefined1 *)(plVar6 + 0x31) = 0;
      pcVar10 = *(code **)(*plVar6 + 0x48);
      bVar2 = *(byte *)(param_1 + 0x2d1);
      goto joined_r0x009e2f10;
    }
    (*pcVar10)(plVar6,0);
  }
  bVar2 = *(byte *)(param_1 + 0x2d1);
  pcVar10 = *(code **)(*plVar6 + 0x48);
joined_r0x009e2f10:
  if (pcVar10 == (code *)&LAB_006f1890) {
    *(byte *)((long)plVar6 + 0x189) = bVar2 >> 5 & 1;
  }
  else {
    (*pcVar10)(plVar6);
  }
  *(undefined4 *)((long)plVar6 + 0x18c) = *(undefined4 *)(param_1 + 0x2ac);
  *(byte *)((long)plVar6 + 0x191) = *(byte *)(param_1 + 0x2b0) & 1;
  if (*(int *)(param_1 + 0x2cc) != 0) {
    *(int *)((long)plVar6 + 0x15c) = *(int *)(param_1 + 0x2cc);
  }
  plVar7 = *(long **)(param_1 + 0x200);
  *(long **)(param_1 + 0x200) = plVar6;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  return;
}


// 功能：功能未能确认；可见复制指定字节数的内存、执行内存屏障的操作。
// rea decompile_all
// name: FUN_0025dfe0
// address: 0x25dfe0
// body: available
// range: 0x25dfe0-0x25e24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025dfe0(long param_1,undefined8 param_2,size_t param_3,void *param_4)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *local_48;
  undefined8 local_40;
  size_t local_38;
  char local_28;
  undefined7 uStack_27;
  undefined1 local_8;
  
  uVar11 = *(undefined8 *)(param_1 + 0x18);
  lVar10 = *(long *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x38) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (ulong)*(uint *)(param_1 + 0x5e8);
  }
  bVar5 = param_3 == uVar7;
  if (bVar5) {
    iVar6 = FUN_002c1060(uVar11,param_1 + 0x40);
    if (iVar6 != 0) goto LAB_0025e1ec;
    puVar9 = (undefined8 *)0x0;
    uVar8 = *(undefined8 *)(lVar10 + 0x78);
  }
  else {
    lVar1 = param_1 + 0x40;
    local_28 = '\0';
    iVar6 = FUN_00345340(lVar1);
    if ((iVar6 != 0) ||
       (((local_28 == '\0' && (iVar6 = FUN_00285560(uVar11,lVar1), iVar6 != 0)) ||
        (iVar6 = FUN_002c1060(uVar11,lVar1), iVar6 != 0)))) goto LAB_0025e1ec;
    uVar8 = *(undefined8 *)(lVar10 + 0x78);
    puVar9 = &local_40;
  }
  local_40 = param_2;
  local_38 = param_3;
  iVar6 = FUN_0025ffe0(uVar11,param_1 + 0x40,uVar8,bVar5,&local_48,puVar9);
  if (iVar6 == 0) {
    iVar6 = FUN_003905c0(&local_28,local_48 + 10,param_2,param_3);
    if (iVar6 == 0) {
      local_8 = 1;
      if ((code *)local_48[5] == (code *)0x0) {
        FUN_00391e80(local_48,0,0);
      }
      else {
        (*(code *)local_48[5])();
      }
      if (!bVar5) {
        FUN_003a5360(&local_28);
      }
      memcpy((void *)CONCAT71(uStack_27,local_28),param_4,param_3);
      FUN_00390600(&local_28);
      if (local_48 != (undefined8 *)0x0) {
        piVar2 = (int *)(local_48 + 1);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_48)();
        }
      }
      if ((local_48 == *(undefined8 **)(param_1 + 0x38)) ||
         (iVar6 = FUN_00348ae0(param_1 + 0x40,&LAB_0025d300,uVar11), iVar6 == 0)) {
        *(undefined8 *)(lVar10 + 0xd8) = param_2;
        piVar2 = (int *)(*(long *)(lVar10 + 0x70) + 0x780);
        *(size_t *)(lVar10 + 0xe0) = param_3;
        *(undefined4 *)(lVar10 + 0xe8) = *(undefined4 *)(lVar10 + 0x10);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        *(int *)(lVar10 + 0x10) = iVar6 + 1;
        FUN_0025d760(param_1);
        return;
      }
    }
    else if (local_48 != (undefined8 *)0x0) {
      piVar2 = (int *)(local_48 + 1);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*local_48)();
      }
    }
  }
LAB_0025e1ec:
  FUN_002b8dc0(uVar11,iVar6);
  return;
}


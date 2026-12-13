// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c8d00
// address: 0x2c8d00
// body: available
// range: 0x2c8d00-0x2c8f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8d00(long param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int local_4;
  
  cVar5 = FUN_002cc2c0(param_1,0xfe,param_2,&local_4,0);
  iVar2 = local_4;
  if (cVar5 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  bVar3 = *(byte *)(param_1 + 0x5628);
  puVar8 = *(undefined8 **)(param_1 + ((long)local_4 * 0x61 + (ulong)bVar3) * 8 + 0x5630);
  if (((puVar8 == (undefined8 *)0x0) || (lVar6 = puVar8[4], param_3 != *(int *)(lVar6 + 0x48))) ||
     ((*(uint *)(lVar6 + 0x68) >> 7 & 1) != 0)) {
    if (param_3 != 0) goto LAB_002c8e24;
LAB_002c8d7c:
    puVar7 = *(undefined8 **)(param_1 + (long)local_4 * 0x308 + 0x5930);
    piVar1 = (int *)(puVar7 + 1);
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else {
    if (*(int *)(puVar8 + 2) == *(int *)(lVar6 + 0x10)) {
      return;
    }
    if (param_3 == 0) goto LAB_002c8d7c;
LAB_002c8e24:
    lVar6 = *(long *)(param_1 + 0x28) + 0x800;
    puVar7 = (undefined8 *)FUN_002849c0(param_1 + 0x3618,lVar6,param_3);
    if ((puVar7 == (undefined8 *)0x0) &&
       (puVar7 = (undefined8 *)FUN_002c88c0(param_1,iVar2,param_3,param_1 + 0x3618,lVar6),
       puVar7 == (undefined8 *)0x0)) {
      return;
    }
    if (iVar2 != *(int *)(puVar7 + 7)) {
      piVar1 = (int *)(puVar7 + 1);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar7)(puVar7);
      }
      FUN_002b8d80(param_1,3,0x43);
      return;
    }
  }
  if (((*(uint *)(puVar7[4] + 0x68) >> 7 & 1) == 0) &&
     (*(int *)(puVar7 + 2) == *(int *)(puVar7[4] + 0x10))) {
    if (puVar7 == puVar8) {
LAB_002c8ec0:
      piVar1 = (int *)(puVar7 + 1);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar7)(puVar7);
        return;
      }
      return;
    }
  }
  else {
    cVar5 = FUN_002d38c0(puVar7);
    if (cVar5 == '\0') goto LAB_002c8ec0;
  }
  FUN_002cc620(param_1,local_4,bVar3,puVar7);
  return;
}


// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002bd620
// address: 0x2bd620
// body: available
// range: 0x2bd620-0x2bd8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002bd620(undefined8 *param_1,long *param_2,undefined8 param_3,undefined4 param_4,
                undefined8 param_5,long param_6)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  undefined8 local_558;
  undefined8 local_550;
  undefined4 local_548;
  undefined1 auStack_540 [1344];
  
  lVar10 = *param_2;
  local_550 = 0;
  local_548 = 0;
  iVar4 = 2;
  local_558 = FUN_00393820(lVar10);
  FUN_002fa000(&local_558,param_4);
  FUN_003937c0(lVar10,&local_550);
  puVar5 = (undefined8 *)
           FUN_00393940(*param_1,param_3,local_550 & 0xffffffff,local_550._4_4_,local_548,local_558,
                        9);
  if (puVar5 != (undefined8 *)0x0) {
    iVar4 = FUN_00346540(auStack_540,*param_1);
    if ((iVar4 == 0) &&
       ((FUN_00348da0(param_5,2), param_6 == 0 ||
        (iVar4 = FUN_00346a40(param_5,param_6,0,0x13), iVar4 == 0)))) {
      puVar6 = (undefined8 *)FUN_002bb5e0(param_1);
      puVar7 = (undefined8 *)FUN_0039f400(lVar10);
      puVar8 = (undefined8 *)FUN_0039f400(puVar5);
      iVar4 = FUN_002bc0a0(puVar6,puVar7,param_5,puVar8,auStack_540);
      if (iVar4 == 0) {
        iVar4 = FUN_003478c0(auStack_540,0);
      }
      FUN_00348100(param_5);
      piVar9 = (int *)(puVar6 + 1);
      do {
        iVar1 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar6)(puVar6);
      }
      if (puVar7 != (undefined8 *)0x0) {
        piVar9 = (int *)(puVar7 + 1);
        do {
          iVar1 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar7)(puVar7);
        }
      }
      if (puVar8 != (undefined8 *)0x0) {
        piVar9 = (int *)(puVar8 + 1);
        do {
          iVar1 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)(puVar8);
        }
      }
      FUN_00348280(auStack_540);
      if ((iVar4 == 0) && (puVar5 != (undefined8 *)*param_2)) {
        piVar9 = (int *)(puVar5 + 1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = *piVar9 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        puVar6 = (undefined8 *)*param_2;
        if (puVar6 != (undefined8 *)0x0) {
          piVar9 = (int *)(puVar6 + 1);
          do {
            iVar1 = *piVar9;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar3) {
              *piVar9 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)();
          }
        }
        *param_2 = (long)puVar5;
      }
    }
    else {
      FUN_00348280(auStack_540);
    }
    piVar9 = (int *)(puVar5 + 1);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar5)(puVar5);
    }
  }
  return iVar4;
}


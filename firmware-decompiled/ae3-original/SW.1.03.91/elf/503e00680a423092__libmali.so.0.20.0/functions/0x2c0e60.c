// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002c0e60
// address: 0x2c0e60
// body: available
// range: 0x2c0e60-0x2c0fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c0e60(undefined8 *param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long local_10;
  long local_8;
  
  iVar7 = *(int *)(param_2 + 0x10c);
  if (0 < iVar7) {
    iVar7 = *(int *)(param_2 + 0x108);
  }
  uVar4 = 0;
  if (iVar7 != 0) {
    local_8 = 0;
    lVar8 = param_1[0x1b46];
    lVar5 = *(long *)(lVar8 + 0x38);
    if (lVar5 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
      local_8 = lVar5;
    }
    uVar9 = param_1[0x1b47];
    local_10 = param_2;
    uVar6 = FUN_00322200(*param_1);
    uVar4 = thunk_FUN_00356880(uVar9,uVar6,uVar4,&local_10,0,lVar8 + 0x38,1);
    if ((int)uVar4 == 0) {
      if (local_8 != 0) {
        piVar1 = (int *)(local_8 + 0x28);
        do {
          iVar7 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(local_8 + 0x20))(local_8 + 0x20);
        }
      }
      uVar4 = FUN_00355980(param_1[0x1b47]);
      if ((int)uVar4 == 0) {
        if (*(long *)(param_1[0x199] + 0x278) != 0) {
          lVar8 = param_1[0x1b46];
          lVar5 = *(long *)(lVar8 + 0x38);
          if (lVar5 != 0) {
            iVar7 = *(int *)(lVar5 + 0x10c);
            if (0 < iVar7) {
              iVar7 = *(int *)(lVar5 + 0x108);
            }
            if (iVar7 == 0) {
              piVar1 = (int *)(lVar5 + 0x28);
              do {
                iVar7 = *piVar1;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar3) {
                  *piVar1 = iVar7 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (**(code **)(lVar5 + 0x20))(lVar5 + 0x20);
                *(undefined8 *)(lVar8 + 0x38) = 0;
              }
              else {
                *(undefined8 *)(lVar8 + 0x38) = 0;
              }
            }
            else {
              uVar4 = FUN_003308c0(*(long *)(param_1[0x199] + 0x278),lVar5);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
            }
          }
        }
        *(undefined1 *)((long)param_1 + 0xda41) = 1;
        return 0;
      }
    }
  }
  return uVar4;
}


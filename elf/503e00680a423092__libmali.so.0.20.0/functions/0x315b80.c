// 功能：功能未能确认；可见对 osup_sync_object_init、close 的调用。
// rea decompile_all
// name: FUN_00315b80
// address: 0x315b80
// body: available
// range: 0x315b80-0x315df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00315b80(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  
  lVar9 = *(long *)(*(long *)(param_2 + 0xa0) + 0x882b0);
  puVar6 = (undefined8 *)FUN_003a45c0(*(long *)(param_2 + 0xa0) + 0x804e8,0x88);
  if (puVar6 != (undefined8 *)0x0) {
    puVar1 = puVar6 + 3;
    *puVar6 = FUN_00315840;
    *(undefined4 *)(puVar6 + 1) = 1;
    puVar6[0x10] = 0;
    iVar5 = osup_sync_object_init(puVar1);
    if (iVar5 == 0) {
      puVar2 = puVar6 + 2;
      if (param_4 == 0) {
        iVar5 = FUN_003b0300(*(undefined8 *)(param_2 + 0xa0),puVar2,0xffffffff);
        if (iVar5 == 0) {
          close(-1);
          osup_sync_object_set_and_broadcast(puVar1);
          goto LAB_00315c08;
        }
      }
      else {
        iVar5 = FUN_003b0280(param_4,puVar2);
        if (iVar5 == 0) {
LAB_00315c08:
          lVar11 = 0;
          if ((param_3 == 0) ||
             ((lVar11 = FUN_003541e0(*(undefined8 *)(lVar9 + 8)), lVar11 != 0 &&
              (iVar5 = FUN_00354280(lVar11,param_3,2), iVar5 == 0)))) {
            lVar7 = FUN_00351cc0(*(undefined8 *)(lVar9 + 8));
            if ((lVar7 != 0) && (plVar8 = (long *)FUN_00351e00(param_1,0x40), plVar8 != (long *)0x0)
               ) {
              *plVar8 = (long)puVar2;
              *(undefined1 *)(plVar8 + 1) = 1;
              iVar5 = FUN_00351d60(lVar7,1,puVar1);
              if ((iVar5 == 0) && (iVar5 = FUN_00351d60(lVar7,2,plVar8), iVar5 == 0)) {
                piVar10 = (int *)(puVar6 + 1);
                iVar5 = thunk_FUN_00356d80(param_1,lVar9,0,lVar11,0,lVar7,puVar6 + 0x10);
                if (iVar5 == 0) {
                  do {
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                    if (bVar4) {
                      *piVar10 = *piVar10 + 1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  iVar5 = FUN_00353d00(puVar6[0x10],&LAB_00315800,puVar6,0);
                  if ((iVar5 == 0) && (iVar5 = FUN_00355980(param_1), iVar5 == 0)) {
                    FUN_00351da0(lVar7);
                    FUN_003543e0(lVar11);
                    return puVar6;
                  }
                }
              }
            }
          }
          else {
            lVar7 = 0;
          }
          piVar10 = (int *)(puVar6 + 1);
          FUN_00351da0(lVar7);
          FUN_003543e0(lVar11);
          do {
            iVar5 = *piVar10;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar4) {
              *piVar10 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)(puVar6);
          }
          return (undefined8 *)0x0;
        }
      }
      osup_sync_object_term(puVar1);
    }
    FUN_003a4640(puVar6);
  }
  FUN_00351da0(0);
  FUN_003543e0(0);
  return (undefined8 *)0x0;
}


// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00333440
// address: 0x333440
// body: available
// range: 0x333440-0x3336db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00333440(int *param_1,undefined8 param_2,undefined8 *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long local_8;
  
  local_8 = 0;
  lVar11 = *(long *)(param_1 + 0x400);
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
  }
  FUN_003a6120(*(undefined8 *)(param_1 + 0x13a));
  if ((*(long *)(param_1 + 0x406) == 0) ||
     (iVar7 = FUN_00354280(*(undefined8 *)(lVar11 + 0x20),*(long *)(param_1 + 0x406),1), iVar7 == 0)
     ) {
    uVar10 = *(undefined8 *)(param_1 + 0x3fa);
    puVar8 = (undefined8 *)FUN_003a4720(param_1 + 0x50,0x30);
    if (puVar8 == (undefined8 *)0x0) {
      iVar7 = 2;
    }
    else {
      *puVar8 = 0;
      puVar8[1] = 0;
      *puVar8 = uVar10;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0;
      *(undefined4 *)(puVar8 + 1) = 1;
      iVar7 = thunk_FUN_00356d80(*(undefined8 *)(param_1 + 0x402),*(undefined8 *)(param_1 + 0x404),
                                 puVar8,*(undefined8 *)(lVar11 + 0x20),0,0,&local_8);
      if (iVar7 == 0) {
        lVar9 = *(long *)(param_1 + 0x406);
        if (lVar9 != 0) {
          piVar1 = (int *)(lVar9 + 0x28);
          do {
            iVar7 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar7 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar7 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar9 + 0x20))(lVar9 + 0x20);
          }
        }
        if (local_8 != 0) {
          piVar1 = (int *)(local_8 + 0x28);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        *(long *)(param_1 + 0x406) = local_8;
        FUN_003531c0(*(undefined8 *)(lVar11 + 0x28));
        iVar7 = FUN_00353d00(local_8,FUN_00332ce0,lVar11,0);
        if (iVar7 == 0) {
          FUN_00353800(*(undefined8 *)(lVar11 + 0x28),1);
          *(undefined8 *)(lVar11 + 8) = 0;
          *(undefined8 *)(lVar11 + 0x10) = 0;
          lVar9 = FUN_003a47e0(param_1 + 0x50);
          if (lVar9 != 0) {
            *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(param_1 + 0x13c);
            *(long *)(param_1 + 0x13c) = lVar9;
            lVar9 = FUN_003a60e0(param_1 + 2);
            if (lVar9 != 0) {
              *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(param_1 + 0x13a);
              *(long *)(param_1 + 0x13a) = lVar9;
              if (param_3 != (undefined8 *)0x0) {
                uVar10 = 0;
                if (*(long *)(lVar11 + 0x28) != 0) {
                  piVar1 = (int *)(*(long *)(lVar11 + 0x28) + 0x28);
                  do {
                    cVar5 = '\x01';
                    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar6) {
                      *piVar1 = *piVar1 + 1;
                      cVar5 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar5 != '\0');
                  uVar10 = *(undefined8 *)(lVar11 + 0x28);
                }
                *param_3 = uVar10;
              }
              param_1[0x400] = 0;
              param_1[0x401] = 0;
              puVar2 = (uint *)(param_1 + 0x408);
              *param_1 = *param_1 + 1;
              do {
                uVar3 = *puVar2;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(puVar2,0x10);
                if (bVar6) {
                  *puVar2 = uVar3 + 1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (uVar3 + 1 < 0xe) {
                iVar7 = FUN_00355980(*(undefined8 *)(param_1 + 0x402));
              }
              else {
                iVar7 = FUN_00355ae0();
              }
              goto joined_r0x003336a0;
            }
          }
          iVar7 = 2;
          FUN_00355ae0(*(undefined8 *)(param_1 + 0x402));
          param_1[0x400] = 0;
          param_1[0x401] = 0;
        }
        else {
          FUN_00355ae0(*(undefined8 *)(param_1 + 0x402));
        }
      }
    }
  }
joined_r0x003336a0:
  if (local_8 != 0) {
    piVar1 = (int *)(local_8 + 0x28);
    do {
      iVar4 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(local_8 + 0x20))(local_8 + 0x20);
      return iVar7;
    }
  }
  return iVar7;
}


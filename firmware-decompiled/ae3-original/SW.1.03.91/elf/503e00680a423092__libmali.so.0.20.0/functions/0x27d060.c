// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0027d060
// address: 0x27d060
// body: available
// range: 0x27d060-0x27d2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27d2d8 to 0x2b8dc0 FUN_002b8dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d060(int *param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 local_8 [2];
  
  if (param_2[2] == 1) {
    puVar12 = *(undefined8 **)(param_2 + 4);
    if (puVar12 != (undefined8 *)0x0) {
      if ((uint)param_2[8] < (uint)*(ushort *)((long)puVar12 + 0x5a2)) {
        bVar5 = *(byte *)((long)puVar12 + 0x5a1);
        if ((uint)*(byte *)((long)param_2 + 0x19) < (uint)bVar5) {
          bVar6 = *(byte *)(puVar12 + 0xb4);
          if ((uint)*(byte *)(param_2 + 6) < (uint)bVar6) {
            uVar7 = (uint)*(byte *)((long)param_2 + 0x19) +
                    ((uint)*(byte *)(param_2 + 6) + (uint)bVar6 * param_2[8]) * (uint)bVar5;
            if (uVar7 < (uint)*(ushort *)((long)puVar12 + 0x5a2) * (uint)bVar6 * (uint)bVar5) {
              lVar11 = *(long *)(puVar12[0xb6] + (ulong)uVar7 * 8);
            }
            else {
              lVar11 = 0;
            }
            FUN_0027e220(lVar11 + 0x40,param_1,param_2);
            FUN_002d2ca0(puVar12,uVar7);
            puVar12 = *(undefined8 **)(param_2 + 4);
            if (puVar12 == (undefined8 *)0x0) goto LAB_0027d0d4;
          }
        }
      }
      piVar2 = (int *)(puVar12 + 1);
      do {
        iVar3 = *piVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar9) {
          *piVar2 = iVar3 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar12)(puVar12);
      }
    }
  }
  else if ((param_2[2] == 2) && (*(long *)(param_2 + 4) != 0)) {
    lVar11 = FUN_0029e3c0();
    FUN_0027e220(lVar11 + 0x40,param_1,param_2);
    puVar12 = *(undefined8 **)(param_2 + 4);
    if (puVar12 != (undefined8 *)0x0) {
      piVar2 = (int *)(puVar12 + 1);
      do {
        iVar3 = *piVar2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar9) {
          *piVar2 = iVar3 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar12)();
      }
    }
  }
LAB_0027d0d4:
  if (param_3 == '\0') {
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    iVar3 = param_2[1];
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    *param_2 = *param_2;
    param_2[1] = iVar3;
    param_2[0x12] = 0x8cd6;
    return;
  }
  iVar3 = *param_2;
  iVar4 = param_2[1];
  if (*param_1 != 0) {
    if (param_2[0xe] == 0x15) {
      if (iVar3 == 0) {
        lVar11 = FUN_00280fc0(param_1,1);
        iVar10 = *(int *)(lVar11 + 8);
      }
      else {
        if (iVar3 != 1) goto LAB_0027d160;
        lVar11 = FUN_00280fc0(param_1,2);
        iVar10 = *(int *)(lVar11 + 8);
      }
      if (iVar10 == 0) {
        local_8[1] = 0;
        local_8[0] = 1;
        lVar11 = 0;
        do {
          puVar1 = (undefined4 *)((long)local_8 + lVar11);
          lVar11 = lVar11 + 4;
          iVar10 = FUN_00337100(*(undefined8 *)(param_1 + 0x9e),*puVar1,iVar4,0,0,0,0,0);
          if (iVar10 != 0) goto LAB_0027d2c4;
        } while (lVar11 != 8);
      }
    }
    else {
      iVar10 = FUN_00337100(*(undefined8 *)(param_1 + 0x9e),iVar3,iVar4,0,0,0,0,0);
      if (iVar10 != 0) {
LAB_0027d2c4:
        FUN_002b8dc0(*(undefined8 *)(param_1 + 0x82),iVar10);
        return;
      }
    }
  }
LAB_0027d160:
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *param_2 = iVar3;
  param_2[1] = iVar4;
  param_2[0x12] = 0x8cd6;
  return;
}


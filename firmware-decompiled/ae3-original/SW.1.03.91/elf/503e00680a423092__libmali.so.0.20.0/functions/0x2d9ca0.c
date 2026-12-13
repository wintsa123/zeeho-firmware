// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d9ca0
// address: 0x2d9ca0
// body: available
// range: 0x2d9ca0-0x2da03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_002d9ca0(undefined8 param_1,long param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
                 undefined8 param_11,long param_12,int param_13,undefined8 param_14)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  uint uVar12;
  byte bVar13;
  long local_18 [3];
  
  iVar4 = *(int *)(param_2 + 0x38);
  if (param_12 == 0) {
    uVar8 = 0;
  }
  else {
    FUN_002ba060(*(undefined8 *)(param_2 + 0x18),local_18,param_7,param_8);
    uVar8 = FUN_002bae40(*(undefined8 *)(param_2 + 0x18),param_10,local_18);
  }
  if (param_9 == 0) {
    bVar13 = 0;
  }
  else {
    uVar2 = param_9 + param_6;
    bVar13 = 0;
    do {
      if (iVar4 == 7) {
        uVar12 = param_6 % 6 +
                 (param_3 + (param_6 / 6) * (uint)*(byte *)(param_2 + 0x5a0)) *
                 (uint)*(byte *)(param_2 + 0x5a1);
        if ((uint)*(ushort *)(param_2 + 0x5a2) * (uint)*(byte *)(param_2 + 0x5a0) *
            (uint)*(byte *)(param_2 + 0x5a1) <= uVar12) goto LAB_002d9ff8;
      }
      else {
        uVar12 = (param_3 + *(byte *)(param_2 + 0x5a0) * param_6) * (uint)*(byte *)(param_2 + 0x5a1)
        ;
        if ((uint)*(ushort *)(param_2 + 0x5a2) * (uint)*(byte *)(param_2 + 0x5a0) *
            (uint)*(byte *)(param_2 + 0x5a1) <= uVar12) goto LAB_002d9ff8;
      }
      plVar11 = *(long **)(*(long *)(param_2 + 0x5b0) + (ulong)uVar12 * 8);
      if ((plVar11 == (long *)0x0) || (lVar10 = *plVar11, lVar10 == 0)) {
LAB_002d9ff8:
        FUN_002b8d80(param_1,6,1);
        return bVar13;
      }
      if ((param_10 == 0x15) && (plVar11[1] != 0)) {
        local_18[0] = 0;
        puVar9 = (undefined8 *)
                 FUN_002d6ca0(param_1,plVar11[1],param_4,param_5,0,param_7,param_8,1,plVar11[7],0x16
                              ,param_12,param_13,param_14,local_18);
        if (local_18[0] != 0) {
          piVar1 = (int *)(local_18[0] + 0x28);
          do {
            iVar3 = *piVar1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(local_18[0] + 0x20))(local_18[0] + 0x20);
          }
        }
        if (puVar9 == (undefined8 *)0x0) {
          return bVar13;
        }
        piVar1 = (int *)(puVar9 + 1);
        do {
          iVar3 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar3 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar9)(puVar9);
        }
        lVar10 = *plVar11;
      }
      local_18[0] = 0;
      puVar9 = (undefined8 *)
               FUN_002d6ca0(param_1,lVar10,param_4,param_5,0,param_7,param_8,1,plVar11[6],param_10,
                            param_12,param_13,param_14,local_18);
      if (local_18[0] != 0) {
        piVar1 = (int *)(local_18[0] + 0x28);
        do {
          iVar3 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar3 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(local_18[0] + 0x20))(local_18[0] + 0x20);
        }
      }
      if (puVar9 == (undefined8 *)0x0) {
        return bVar13;
      }
      piVar1 = (int *)(puVar9 + 1);
      do {
        iVar3 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar9)(puVar9);
      }
      bVar7 = FUN_002d11e0(param_2,uVar12);
      bVar13 = bVar7 | bVar13;
      if (param_13 == 2) {
        param_12 = param_12 + (uVar8 & 0xffffffff);
      }
      else if (param_13 == 1) {
        *(ulong *)(param_12 + 8) = *(long *)(param_12 + 8) + (uVar8 & 0xffffffff);
      }
      param_6 = param_6 + 1;
    } while (param_6 != uVar2);
  }
  return bVar13;
}


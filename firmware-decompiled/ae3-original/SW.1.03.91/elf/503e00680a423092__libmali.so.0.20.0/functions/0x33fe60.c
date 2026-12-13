// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0033fe60
// address: 0x33fe60
// body: available
// range: 0x33fe60-0x340247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0033fe60(long param_1,ulong param_2,undefined8 param_3,long *param_4,uint param_5)

{
  int *piVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  long local_18;
  long local_10 [2];
  
  param_2 = param_2 & 0xffffffff;
  lVar10 = *(long *)(param_1 + 0x500);
  if ((lVar10 == 0) &&
     ((iVar5 = FUN_0033d820(), iVar5 != 0 || (lVar10 = *(long *)(param_1 + 0x500), lVar10 == 0)))) {
    return 2;
  }
  lVar13 = 0;
  puVar6 = (undefined8 *)FUN_003a4720(param_1 + 0x148,0x30);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  if ((param_5 & 1) == 0) {
    lVar9 = lVar10 + param_2 * 8;
    lVar13 = *(long *)(lVar9 + 0x78);
    if (lVar13 != 0) {
      FUN_00353800(lVar13,2);
      *(undefined8 *)(lVar9 + 0x78) = 0;
    }
    lVar10 = lVar10 + param_2 * 0x10;
    uVar2 = *(undefined8 *)(lVar10 + 0x38);
    *puVar6 = *(undefined8 *)(lVar10 + 0x30);
    puVar6[1] = uVar2;
    *(undefined8 *)(lVar10 + 0x30) = 0;
    *(undefined8 *)(lVar10 + 0x38) = 0;
  }
  puVar6[2] = lVar13;
  piVar1 = (int *)(*(long *)(param_1 + 0x500) + 0xe0);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  piVar1 = (int *)(param_1 + 0x568);
  puVar6[3] = *(long *)(param_1 + 0x500) + 0xd8;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  puVar6[4] = param_1 + 0x560;
  if ((param_5 >> 4 & 1) == 0) {
    FUN_003a6120(*(undefined8 *)(param_1 + 0x510));
    FUN_003a6120(*(undefined8 *)(param_1 + 0x520));
  }
  puVar7 = *(undefined8 **)(param_1 + 0x500);
  local_18 = 0;
  if (puVar7 == (undefined8 *)0x0) {
    iVar5 = FUN_0033d820(param_1);
    if (iVar5 == 0) {
      puVar7 = *(undefined8 **)(param_1 + 0x500);
      puVar14 = puVar7;
    }
    else {
      puVar14 = (undefined8 *)0x0;
      puVar7 = *(undefined8 **)(param_1 + 0x500);
    }
  }
  else {
    puVar14 = puVar7;
  }
  if (puVar7 == (undefined8 *)0x0) {
    iVar5 = FUN_0033d820(param_1);
    if (iVar5 != 0) {
      lVar10 = 0;
      goto LAB_003401b4;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x500);
    if (puVar7 != (undefined8 *)0x0) goto LAB_0033ff58;
    lVar10 = 0;
LAB_003401bc:
    iVar5 = FUN_0033d820(param_1);
    if ((iVar5 == 0) && (puVar7 = *(undefined8 **)(param_1 + 0x500), puVar7 != (undefined8 *)0x0))
    goto LAB_0033ff68;
  }
  else {
LAB_0033ff58:
    lVar10 = puVar7[param_2 + 0x13];
    if (lVar10 == 0) {
      lVar10 = FUN_003541e0(*puVar7);
      puVar7[param_2 + 0x13] = lVar10;
LAB_003401b4:
      puVar7 = *(undefined8 **)(param_1 + 0x500);
      if (puVar7 == (undefined8 *)0x0) goto LAB_003401bc;
    }
LAB_0033ff68:
    puVar11 = (undefined8 *)puVar7[param_2 + 0x17];
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = (undefined8 *)FUN_00351cc0(*puVar7);
      puVar7[param_2 + 0x17] = puVar11;
      lVar13 = local_10[1];
      puVar7 = puVar11;
      if (lVar10 != 0 && puVar14 != (undefined8 *)0x0) goto joined_r0x0033ffd0;
    }
    else {
      lVar13 = local_10[1];
      puVar7 = puVar14;
      if (lVar10 != 0) {
joined_r0x0033ffd0:
        if (puVar7 != (undefined8 *)0x0) {
          local_10[1] = puVar14[0x1d];
          lVar9 = *(long *)(param_1 + 0x558);
          if (local_10[1] == 0) {
            if (lVar9 != 0) {
              iVar12 = 1;
              lVar8 = 0;
              goto LAB_0033fff0;
            }
          }
          else {
            local_10[0] = local_10[1];
            if (lVar9 == 0) {
LAB_00340020:
              iVar5 = FUN_00354280(lVar10,local_10[1],1);
            }
            else {
              iVar12 = 2;
              lVar8 = 1;
LAB_0033fff0:
              local_10[1] = lVar13;
              local_10[lVar8] = lVar9;
              iVar5 = FUN_00354280(lVar10,local_10[0],1);
              if (iVar12 != 1) goto LAB_00340020;
            }
            if (iVar5 != 0) goto LAB_0033ff80;
          }
          if (((puVar14[0xe] == 0) || (lVar13 = *(long *)(puVar14[0xe] + 0x10), lVar13 == 0)) ||
             (iVar5 = FUN_00354280(lVar10,lVar13,2), iVar5 == 0)) {
            iVar5 = thunk_FUN_00356d80(*(undefined8 *)(param_1 + 0x4f0),
                                       *(undefined8 *)(param_1 + 0x4f8),param_3,lVar10,0,puVar11,
                                       &local_18);
            FUN_00354360(lVar10);
            FUN_00351d80(puVar11);
            if (iVar5 == 0) {
              lVar10 = *(long *)(param_1 + 0x500);
              if (puVar6[2] != 0) {
                FUN_003531c0(puVar6[2],local_18);
              }
              local_10[0] = local_18;
              if (local_18 == 0) {
                FUN_0033dac0(0,0,puVar6);
              }
              else {
                iVar5 = FUN_00353d00(local_18,FUN_0033dac0,puVar6,0);
                if ((iVar5 != 0) &&
                   (iVar5 = FUN_00355980(*(undefined8 *)(param_1 + 0x4f0)), iVar5 == 0)) {
                  FUN_00353ec0(1,local_10);
                  iVar5 = *(int *)(local_10[0] + 0x10c);
                  if (0 < iVar5) {
                    iVar5 = *(int *)(local_10[0] + 0x108);
                  }
                  FUN_0033dac0(local_10[0],iVar5,puVar6);
                }
              }
              if (param_4 != (long *)0x0) {
                if (local_18 != 0) {
                  piVar1 = (int *)(local_18 + 0x28);
                  do {
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar4) {
                      *piVar1 = *piVar1 + 1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                }
                *param_4 = local_18;
              }
              lVar13 = *(long *)(lVar10 + 0xe8);
              if (lVar13 != 0) {
                piVar1 = (int *)(lVar13 + 0x28);
                do {
                  iVar5 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar5 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                if (iVar5 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (**(code **)(lVar13 + 0x20))(lVar13 + 0x20);
                }
              }
              *(long *)(lVar10 + 0xe8) = local_18;
              return 0;
            }
          }
          goto LAB_0033ff80;
        }
      }
    }
  }
  iVar5 = 2;
LAB_0033ff80:
  FUN_0033dac0(0,0xffffffff,puVar6);
  return iVar5;
}


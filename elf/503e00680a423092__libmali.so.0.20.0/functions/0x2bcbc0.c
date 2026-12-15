// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002bcbc0
// address: 0x2bcbc0
// body: available
// range: 0x2bcbc0-0x2bcff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002bcbc0(long param_1,undefined8 param_2,undefined8 *param_3,char param_4,
                 undefined8 *param_5,char param_6,undefined8 param_7,undefined1 *param_8,
                 long *param_9)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined8 *local_5a0;
  undefined8 local_590;
  undefined8 local_588;
  undefined8 local_580;
  undefined8 local_578;
  undefined8 local_570;
  undefined4 local_568;
  undefined1 auStack_560 [32];
  undefined1 auStack_540 [1344];
  
  puVar10 = (undefined8 *)*param_3;
  local_590 = puVar10[10];
  local_588 = 0;
  local_578 = local_590;
  cVar5 = FUN_002f9cc0(&local_578);
  if ((cVar5 == '\0') && (param_4 == '\0')) {
    uVar6 = FUN_00398760(param_3,param_2);
    goto LAB_002bcc34;
  }
  local_570 = param_3[1];
  local_568 = *(undefined4 *)(param_3 + 2);
  local_580 = local_590;
  uVar2 = *(undefined4 *)((long)param_3 + 0x14);
  uVar3 = *(undefined4 *)(param_3 + 3);
  uVar12 = *(undefined8 *)(param_1 + 0x18);
  if (param_4 == '\0') {
    FUN_002fa000(&local_580,2);
LAB_002bcc9c:
    puVar11 = (undefined8 *)0x0;
    uVar6 = 1;
    local_5a0 = (undefined8 *)FUN_00393940(uVar12,6,uVar2,uVar3,1,local_580,0x11);
    if (local_5a0 == (undefined8 *)0x0) goto LAB_002bcc34;
LAB_002bcccc:
    puVar8 = (undefined8 *)FUN_0039f400(local_5a0);
    FUN_003942c0(auStack_560,puVar8);
    if (param_6 == '\0') {
      uVar6 = FUN_00398760(auStack_560,param_2);
      if (uVar6 == 0) goto LAB_002bcd14;
    }
    else {
      piVar1 = (int *)(puVar8 + 1);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      *param_9 = (long)puVar8;
LAB_002bcd14:
      if (param_8 == (undefined1 *)0x0) {
        puVar13 = auStack_540;
        iVar7 = FUN_00346540(puVar13,uVar12);
        if (iVar7 == 0) {
          if (puVar11 != (undefined8 *)0x0) goto LAB_002bcd20;
          iVar7 = FUN_002bba40(param_1,local_570 & 0xffffffff,local_570._4_4_,puVar8,param_7,puVar10
                               ,puVar13,&local_588);
          uVar6 = (uint)(iVar7 != 0);
LAB_002bcf70:
          FUN_00348280(auStack_540);
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        puVar13 = param_8;
        if (puVar11 == (undefined8 *)0x0) {
          iVar7 = FUN_002bba40(param_1,local_570 & 0xffffffff,local_570._4_4_,puVar8,param_7,puVar10
                               ,param_8,&local_588);
          uVar6 = (uint)(iVar7 != 0);
        }
        else {
LAB_002bcd20:
          puVar9 = (undefined8 *)FUN_002bc3e0(uVar12,puVar8);
          if (puVar9 != (undefined8 *)0x0) {
            if (puVar8 != (undefined8 *)0x0) {
              piVar1 = (int *)(puVar8 + 1);
              do {
                iVar7 = *piVar1;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar7 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar7 + -1 == 0) {
                DataMemoryBarrier(3,3);
                (*(code *)*puVar8)(puVar8);
              }
            }
            piVar1 = (int *)(local_5a0 + 1);
            do {
              iVar7 = *piVar1;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar7 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (*(code *)*local_5a0)(local_5a0);
            }
            puVar8 = (undefined8 *)FUN_0039f400(puVar9);
            local_5a0 = puVar9;
          }
          iVar7 = FUN_002bba40(param_1,local_570 & 0xffffffff,local_570._4_4_,puVar8,param_7,puVar10
                               ,puVar13,&local_588);
          uVar6 = (uint)(iVar7 != 0);
          if (param_8 == (undefined1 *)0x0) goto LAB_002bcf70;
        }
      }
    }
    if (puVar8 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar8 + 1);
      do {
        iVar7 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar7 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)(puVar8);
      }
    }
    piVar1 = (int *)(local_5a0 + 1);
    do {
      iVar7 = *piVar1;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_5a0)(local_5a0);
    }
    if (puVar11 == (undefined8 *)0x0) goto LAB_002bcc34;
  }
  else {
    puVar11 = (undefined8 *)FUN_002bc3e0(uVar12,puVar10);
    if (puVar11 == (undefined8 *)0x0) goto LAB_002bcc9c;
    FUN_00395a20(&local_590,0,auStack_540);
    FUN_00390400(&local_570,auStack_540,&local_570,0);
    puVar10 = (undefined8 *)FUN_0039f400(puVar11);
    uVar6 = 1;
    local_5a0 = (undefined8 *)FUN_00393940(uVar12,6,uVar2,uVar3,1,local_580,0x11);
    if (local_5a0 != (undefined8 *)0x0) goto LAB_002bcccc;
  }
  if (puVar10 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar10 + 1);
    do {
      iVar7 = *piVar1;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar10)(puVar10);
    }
  }
  piVar1 = (int *)(puVar11 + 1);
  do {
    iVar7 = *piVar1;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar7 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar7 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar11)(puVar11);
  }
LAB_002bcc34:
  *param_5 = local_588;
  return uVar6;
}


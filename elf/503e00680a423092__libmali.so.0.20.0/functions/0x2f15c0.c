// 功能：功能未能确认；可见计算前导零位数、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_002f15c0
// address: 0x2f15c0
// body: available
// range: 0x2f15c0-0x2f19af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002f15c0(undefined8 *param_1,long param_2,long param_3,undefined4 param_4,uint param_5,
            uint *param_6,undefined8 param_7,undefined8 param_8,byte param_9,char param_10)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined1 *local_578;
  undefined8 *local_570;
  long local_568;
  undefined1 auStack_560 [8];
  uint local_558;
  uint local_554;
  int local_54c;
  int local_548;
  undefined1 auStack_540 [1344];
  
  uVar11 = *(undefined8 *)(param_2 + 0x278);
  local_570 = (undefined8 *)0x0;
  local_568 = 0;
  uVar10 = *(undefined8 *)(param_3 + 0x278);
  puVar9 = (undefined4 *)FUN_00280fc0(param_3,param_4);
  if (param_10 == '\0') {
    iVar7 = FUN_00337c00(uVar10,*puVar9,puVar9[1],0,0,&local_570,&local_578);
    if (iVar7 == 0) {
      iVar7 = 6;
      uVar12 = 0x20;
      FUN_003942c0(auStack_560,local_570);
LAB_002f1660:
      if ((uVar12 & param_5) == 0) goto LAB_002f16b0;
      iVar8 = 0;
      if (3 < uVar12) {
        iVar8 = 0x1e - (int)LZCOUNT(uVar12 - 1);
      }
      iVar8 = FUN_0032f3c0(uVar11,auStack_560,*puVar9,puVar9[7],iVar8,0,local_578,param_7,param_8,
                           param_9 ^ 1);
      if (iVar8 == 0) goto LAB_002f16b0;
      puVar13 = (undefined8 *)0x0;
LAB_002f1964:
      uVar10 = 0;
      FUN_002b8dc0(param_1,iVar8);
      goto LAB_002f16c4;
    }
LAB_002f194c:
    FUN_002b8dc0(param_1,iVar7);
    return 0;
  }
  local_578 = auStack_540;
  iVar7 = FUN_00346540(local_578,*param_1);
  if (iVar7 != 0) goto LAB_002f194c;
  uVar12 = 0;
  if (puVar9[2] == 1) {
    uVar12 = *(uint *)(*(long *)(puVar9 + 4) + 0x3c) >> 0xe & 1;
  }
  puVar13 = (undefined8 *)FUN_0032fb80(uVar10,param_6,*puVar9,puVar9[1],0,0,uVar12,&local_568);
  if (puVar13 == (undefined8 *)0x0) {
    uVar10 = 0;
    FUN_002b8dc0(param_1,1);
    goto LAB_002f1928;
  }
  iVar7 = FUN_00346a40(local_578,local_568,0,0x13);
  if (iVar7 != 0) {
    if (local_568 != 0) {
      piVar1 = (int *)(local_568 + 0x28);
      do {
        iVar8 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar8 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(local_568 + 0x20))(local_568 + 0x20);
      }
    }
    piVar1 = (int *)(puVar13 + 1);
    do {
      iVar8 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar8 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar13)(puVar13);
    }
    uVar10 = 0;
    FUN_002b8dc0(param_1,iVar7);
    goto LAB_002f1928;
  }
  if (local_568 != 0) {
    piVar1 = (int *)(local_568 + 0x28);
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
      (**(code **)(local_568 + 0x20))(local_568 + 0x20);
    }
  }
  uVar12 = *param_6;
  uVar2 = param_6[1];
  uVar3 = param_6[2];
  uVar4 = param_6[3];
  iVar7 = 6;
  FUN_003942c0(auStack_560,puVar13);
  local_558 = uVar12 & 0x1f;
  local_554 = uVar2 & 0x1f;
  uVar14 = 0x20;
  local_54c = uVar3 - uVar12;
  local_548 = uVar4 - uVar2;
  do {
    iVar8 = 0;
    if ((uVar14 & param_5) != 0) {
      if (3 < uVar14) {
        iVar8 = 0x1e - (int)LZCOUNT(uVar14 - 1);
      }
      iVar8 = FUN_0032f3c0(uVar11,auStack_560,*puVar9,0,iVar8,0,local_578,param_7,param_8,
                           param_9 ^ 1);
      if (iVar8 != 0) goto LAB_002f1964;
    }
    iVar7 = iVar7 + -1;
    uVar14 = uVar14 >> 1;
  } while (iVar7 != 0);
  uVar10 = 1;
  goto LAB_002f16c4;
LAB_002f16b0:
  iVar7 = iVar7 + -1;
  uVar12 = uVar12 >> 1;
  if (iVar7 == 0) goto code_r0x002f16bc;
  goto LAB_002f1660;
code_r0x002f16bc:
  puVar13 = (undefined8 *)0x0;
  uVar10 = 1;
LAB_002f16c4:
  if (local_570 != (undefined8 *)0x0) {
    piVar1 = (int *)(local_570 + 1);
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
      (*(code *)*local_570)();
    }
  }
  if (puVar13 != (undefined8 *)0x0) {
    piVar1 = (int *)(puVar13 + 1);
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
      (*(code *)*puVar13)(puVar13);
    }
  }
  if (param_10 == '\0') {
    return uVar10;
  }
LAB_002f1928:
  FUN_00348280(local_578);
  return uVar10;
}


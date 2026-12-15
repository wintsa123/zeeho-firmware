// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0025f6e0
// address: 0x25f6e0
// body: available
// range: 0x25f6e0-0x25fb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0025f6e0(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 *param_4,long *param_5,
            undefined8 param_6,undefined1 param_7,char param_8,long *param_9,byte param_10)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  code *pcVar10;
  long lVar11;
  char local_1;
  
  local_1 = '\0';
  if (param_9 != (long *)0x0) {
    *param_9 = 0;
  }
  lVar6 = FUN_00262ac0(param_1,0xb0,FUN_0025eba0,0);
  if (lVar6 == 0) {
    FUN_002b8d80(param_1,6,1);
    return 0;
  }
  uVar7 = FUN_002bb5e0(param_1);
  *(char *)(lVar6 + 0x28) = param_8;
  *(undefined8 *)(lVar6 + 0x90) = uVar7;
  lVar11 = param_2[1];
  *(long *)(lVar6 + 0x58) = *param_2;
  *(long *)(lVar6 + 0x60) = lVar11;
  uVar7 = param_4[1];
  *(undefined8 *)(lVar6 + 0x30) = *param_4;
  *(undefined8 *)(lVar6 + 0x38) = uVar7;
  uVar7 = param_4[3];
  *(undefined8 *)(lVar6 + 0x40) = param_4[2];
  *(undefined8 *)(lVar6 + 0x48) = uVar7;
  *(undefined8 *)(lVar6 + 0x50) = param_4[4];
  lVar11 = param_5[1];
  *(long *)(lVar6 + 0x68) = *param_5;
  *(long *)(lVar6 + 0x70) = lVar11;
  lVar11 = param_5[3];
  *(long *)(lVar6 + 0x78) = param_5[2];
  *(long *)(lVar6 + 0x80) = lVar11;
  *(undefined1 *)(lVar6 + 0x88) = param_7;
  *(byte *)(lVar6 + 0xa0) = param_10;
  piVar1 = (int *)(*param_2 + 8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  piVar1 = (int *)(*param_5 + 8);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (param_8 == '\0') {
    bVar4 = FUN_002bbf00(*(undefined8 *)(*param_5 + 0x50),param_7);
    iVar5 = FUN_00262c40(param_3,param_6,lVar6);
    if (iVar5 != 0) {
LAB_0025f8b4:
      lVar11 = 0;
      FUN_002b8dc0(param_1,iVar5);
LAB_0025f978:
      puVar8 = (undefined8 *)*param_2;
      if (puVar8 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar8 + 1);
        do {
          iVar5 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      puVar8 = (undefined8 *)*param_5;
      if (puVar8 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar8 + 1);
        do {
          iVar5 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar8)();
        }
      }
      if (lVar11 != 0) {
        piVar1 = (int *)(lVar11 + 0x28);
        do {
          iVar5 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar11 + 0x20))(lVar11 + 0x20);
        }
      }
      puVar8 = *(undefined8 **)(lVar6 + 0x90);
      piVar1 = (int *)(puVar8 + 1);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar8)();
      }
      FUN_00262ba0(lVar6);
      return 0;
    }
    if (bVar4 <= (param_10 ^ 1)) goto LAB_0025f81c;
    *(long **)(lVar6 + 0x98) = param_9;
    iVar5 = FUN_002bcbc0(*(undefined8 *)(lVar6 + 0x90),0,param_5,param_7,param_9,param_10,param_3,
                         param_6,lVar6 + 0xa8);
    if (iVar5 != 0) {
      uVar9 = 2;
      if (iVar5 != 1) {
        uVar9 = 3;
      }
      lVar11 = 0;
      FUN_002b8dc0(param_1,uVar9);
      goto LAB_0025f978;
    }
    iVar5 = FUN_00262d60(param_1,lVar6,&local_1);
    if ((iVar5 != 0) && (FUN_002b8dc0(param_1,iVar5), local_1 == '\0')) {
      lVar11 = 0;
      goto LAB_0025f978;
    }
    if ((*param_9 != 0) &&
       ((iVar5 = FUN_00346a40(param_6,*param_9,0,0x13), iVar5 != 0 ||
        (iVar5 = FUN_00280020(param_1,*param_9), iVar5 != 0)))) goto LAB_0025fac0;
  }
  else {
    iVar5 = FUN_00262c40(param_6,param_3,lVar6);
    if (iVar5 != 0) goto LAB_0025f8b4;
LAB_0025f81c:
    *(undefined8 *)(lVar6 + 0x98) = 0;
    if (param_9 == (long *)0x0) {
      iVar5 = FUN_00262d60(param_1,lVar6,&local_1);
      if ((iVar5 != 0) && (FUN_002b8dc0(param_1,iVar5), local_1 == '\0')) {
LAB_0025fac0:
        lVar11 = 0;
        goto LAB_0025f978;
      }
    }
    else {
      lVar11 = *(long *)(lVar6 + 0x10);
      if (lVar11 != 0) {
        piVar1 = (int *)(lVar11 + 0x28);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      iVar5 = FUN_00262d60(param_1,lVar6,&local_1);
      if (iVar5 == 0) {
        *param_9 = lVar11;
      }
      else {
        FUN_002b8dc0(param_1,iVar5);
        if (local_1 == '\0') goto LAB_0025f978;
        *param_9 = lVar11;
      }
    }
    if (param_8 != '\0') {
      lVar6 = *param_2;
      pcVar10 = *(code **)(lVar6 + 0x28);
      goto joined_r0x0025f94c;
    }
  }
  lVar6 = *param_5;
  pcVar10 = *(code **)(lVar6 + 0x28);
joined_r0x0025f94c:
  if (pcVar10 == (code *)0x0) {
    FUN_00391e80(lVar6,0,0);
  }
  else {
    (*pcVar10)();
  }
  return 1;
}


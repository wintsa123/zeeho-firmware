// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_002da2c0
// address: 0x2da2c0
// body: available
// range: 0x2da2c0-0x2da73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_002da2c0(undefined8 *param_1,long param_2,uint param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 in_stack_fffffffffffff990;
  undefined4 uVar17;
  undefined1 **ppuVar18;
  int local_598;
  int local_594;
  int local_590;
  int local_58c;
  long local_588;
  undefined1 *local_580;
  long local_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined8 *local_560 [4];
  undefined1 auStack_540 [1344];
  
  uVar17 = (undefined4)((ulong)in_stack_fffffffffffff990 >> 0x20);
  lVar16 = param_1[0x19a];
  lVar12 = FUN_00280fc0(lVar16,*(undefined4 *)(lVar16 + 0x254));
  if (lVar12 == 0) {
    FUN_002b8d80(param_1,3,0x5f);
    return 0;
  }
  cVar8 = FUN_0027f960(param_1);
  if (cVar8 == '\0') {
LAB_002da678:
    FUN_002b8d80(param_1,7,0x5f);
    return 0;
  }
  local_570 = *(undefined8 *)(lVar12 + 0x38);
  local_568 = *(undefined8 *)(lVar12 + 0x40);
  if (((int)local_570 == 0x8e) && (cVar8 = FUN_003947c0(&local_568), cVar8 != '\0'))
  goto LAB_002da678;
  if ((uint)*(ushort *)(param_2 + 0x5a2) * (uint)*(byte *)(param_2 + 0x5a0) *
      (uint)*(byte *)(param_2 + 0x5a1) <= param_3) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x2da668);
    (*pcVar7)();
  }
  puVar15 = *(undefined8 **)(*(long *)(param_2 + 0x5b0) + (ulong)param_3 * 8);
  bVar9 = 0;
  uVar13 = FUN_002f9ac0(*(undefined4 *)(puVar15 + 2),puVar15[3]);
  uVar3 = *(undefined4 *)(*(long *)(lVar16 + 0x278) + 0xdc);
  uVar4 = *(undefined4 *)(*(long *)(lVar16 + 0x278) + 0xe0);
  local_590 = param_9;
  local_58c = param_10;
  local_598 = param_7;
  local_594 = param_8;
  FUN_00280280(param_1,1,&local_598,&local_594,&local_590,&local_58c);
  FUN_002cc820(&local_598,&local_594,&local_590,&local_58c,uVar3,uVar4);
  if (local_590 == 0) {
    return 0;
  }
  if (local_58c == 0) {
    return 0;
  }
  ppuVar18 = &local_580;
  local_588 = 0;
  local_580 = (undefined1 *)0x0;
  local_560[0] = (undefined8 *)0x0;
  cVar8 = FUN_0027fba0(param_1,uVar13,1,0,local_560,local_598,local_594,local_590,
                       CONCAT44(uVar17,local_58c),ppuVar18,&local_588);
  if (cVar8 == '\0') {
    return 0;
  }
  iVar10 = FUN_00346540(auStack_540,*param_1);
  if (iVar10 != 0) goto LAB_002da5d4;
  puVar14 = local_580;
  if (local_580 == (undefined1 *)0x0) {
    iVar11 = FUN_00346a40(auStack_540,local_588,0,0x13);
    if (iVar11 == 0) {
      puVar14 = auStack_540;
      goto LAB_002da4c4;
    }
    iVar10 = iVar11;
  }
  else {
LAB_002da4c4:
    iVar6 = local_590;
    iVar11 = param_4 - param_7;
    if (-1 < param_7) {
      iVar11 = param_4;
    }
    iVar2 = param_5 - param_8;
    if (-1 < param_8) {
      iVar2 = param_5;
    }
    if ((*(int *)(lVar16 + 0x24c) == 1) || (*(int *)(lVar16 + 0x24c) == 3)) {
      local_590 = local_58c;
      local_58c = iVar6;
    }
    local_578 = 0;
    puVar15 = (undefined8 *)
              FUN_002d6ca0(param_1,*puVar15,iVar11,iVar2,param_6,local_590,local_58c,1,puVar15[6],
                           (ulong)ppuVar18 & 0xffffffff00000000,local_560,0,puVar14,&local_578);
    if (local_578 != 0) {
      piVar1 = (int *)(local_578 + 0x28);
      do {
        iVar11 = *piVar1;
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar11 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar11 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(local_578 + 0x20))(local_578 + 0x20);
      }
    }
    if (puVar15 == (undefined8 *)0x0) {
      bVar9 = 0;
      iVar10 = 2;
    }
    else {
      cVar8 = FUN_002d11e0(param_2,param_3);
      if (cVar8 != '\0') {
        FUN_002d2b60(param_2,0);
      }
      bVar9 = FUN_002d4b60(param_2,param_3);
      bVar9 = bVar9 | cVar8 != '\0';
      if (puVar15 != (undefined8 *)0x0) {
        piVar1 = (int *)(puVar15 + 1);
        do {
          iVar11 = *piVar1;
          cVar8 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar11 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar11 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar15)(puVar15);
        }
      }
    }
  }
  FUN_00348280(auStack_540);
LAB_002da5d4:
  if (local_560[0] != (undefined8 *)0x0) {
    piVar1 = (int *)(local_560[0] + 1);
    do {
      iVar11 = *piVar1;
      cVar8 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar11 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar11 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_560[0])();
    }
  }
  if (local_588 != 0) {
    piVar1 = (int *)(local_588 + 0x28);
    do {
      iVar11 = *piVar1;
      cVar8 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar11 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar11 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(local_588 + 0x20))(local_588 + 0x20);
    }
  }
  if (iVar10 == 0) {
    return bVar9;
  }
  FUN_002b8d80(param_1,6,1);
  return bVar9;
}


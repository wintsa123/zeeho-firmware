// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002824c0
// address: 0x2824c0
// body: available
// range: 0x2824c0-0x282e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002824c0(undefined8 *param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,uint *param_8,long param_9)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  uint local_5e8;
  uint local_5e4;
  undefined8 *local_5e0;
  long local_5d8;
  undefined8 local_5d0;
  ulong local_5c8;
  undefined8 local_5c0;
  ulong local_5b8;
  undefined8 local_5b0;
  undefined8 *local_5a8;
  uint local_5a0;
  uint local_59c;
  undefined4 local_598;
  int local_594;
  int local_590;
  undefined4 local_58c;
  undefined8 local_588;
  int local_580;
  int local_57c;
  ulong local_578;
  undefined8 local_570;
  long local_568;
  int local_560;
  int local_55c;
  uint local_558;
  ulong local_550;
  undefined8 local_548;
  undefined8 local_540;
  int local_538;
  byte local_52c;
  
  lVar18 = param_1[0x19a];
  local_5e0 = (undefined8 *)0x0;
  puVar10 = (undefined4 *)FUN_00280fc0(lVar18,*(undefined4 *)(lVar18 + 0x254));
  FUN_0027d400(lVar18,puVar10,&local_5e8,&local_5e4);
  lVar19 = *(long *)(lVar18 + 0x278);
  local_5c8 = *(ulong *)(puVar10 + 0xe);
  uVar8 = *(uint *)(lVar19 + 0xdc);
  if (local_5e8 < *(uint *)(lVar19 + 0xdc)) {
    uVar8 = local_5e8;
  }
  local_5c0 = *(undefined8 *)(puVar10 + 0x10);
  uVar16 = *(uint *)(lVar19 + 0xe0);
  if (local_5e4 < *(uint *)(lVar19 + 0xe0)) {
    uVar16 = local_5e4;
  }
  local_5e8 = uVar8;
  local_5e4 = uVar16;
  if ((uint)local_5c8 < 0x8d) {
    uVar8 = *(uint *)(&DAT_013b73ac + (local_5c8 & 0xffffffff) * 0x10) >> 0x15 & 1;
  }
  else {
    uVar8 = FUN_00394a60(&local_5c0);
    uVar8 = uVar8 & 0xff;
  }
  uVar11 = FUN_002bfb20(param_6,param_7,uVar8,*(undefined4 *)(param_1 + 2),0);
  uVar11 = uVar11 & 0xffffffff;
  uVar8 = 0;
  if ((&DAT_013b73a0)[uVar11 * 4] != 0) {
    uVar8 = (&DAT_013b73a0)[uVar11 * 4] & 0x3fffff | 0x1000000;
  }
  local_5d0 = FUN_002f9c20(uVar11,uVar8);
  uVar12 = FUN_00395c60(&local_5d0,0);
  uVar16 = (uint)(uVar12 >> 3);
  uVar15 = uVar16 & 0x1fffffff;
  local_568 = 0;
  FUN_002ba020(param_1,&local_540,param_4,param_5);
  iVar7 = local_52c - 1;
  lVar14 = param_1[0x19a];
  uVar8 = 0;
  if (local_52c != 0) {
    uVar8 = (iVar7 + uVar15 * (int)local_540) / (uint)local_52c;
  }
  uVar8 = uVar8 * local_52c;
  if (*(uint *)(lVar14 + 0x24c) < 4) {
    uVar17 = (uint)*(byte *)(lVar14 + 0x270);
    switch(*(uint *)(lVar14 + 0x24c)) {
    case 0:
      local_560 = uVar16 << 3;
      local_55c = (-uVar17 ^ uVar8 * 8) + uVar17;
      uVar12 = 0;
      if (param_2 < 0) {
        uVar12 = (ulong)-(param_2 * uVar15);
      }
      if (uVar17 == 0) {
        if (param_3 < 0) {
          uVar12 = (ulong)((int)uVar12 - param_3 * uVar8);
        }
      }
      else {
        if (param_3 + param_5 <= *(int *)(lVar14 + 0x22c)) goto LAB_00282b44;
        uVar12 = (ulong)((int)uVar12 +
                        uVar8 * ((*(int *)(lVar14 + 0x22c) - (param_3 + param_5)) + param_5 + -1));
      }
      break;
    case 1:
      local_55c = uVar16 * 8;
      local_560 = uVar8 * -8;
      if (uVar17 == 0) {
        if (param_2 < 0) {
          uVar12 = (ulong)-(param_2 * uVar15);
        }
        else {
          uVar12 = 0;
        }
        uVar16 = (uint)uVar12;
        iVar13 = *(int *)(lVar14 + 0x228);
        if (iVar13 < param_3 + param_5) {
LAB_00282a04:
          uVar12 = (ulong)(uVar16 + uVar8 * ((iVar13 + -1) - param_3));
          break;
        }
      }
      else {
        local_55c = uVar15 * -8;
        iVar9 = param_4 + -1;
        if (*(int *)(lVar14 + 0x22c) < param_2 + param_4) {
          iVar9 = (*(int *)(lVar14 + 0x22c) - (param_2 + param_4)) + iVar9;
        }
        iVar13 = *(int *)(lVar14 + 0x228);
        uVar16 = uVar15 * iVar9;
        uVar12 = (ulong)uVar16;
        if (iVar13 < param_3 + param_5) goto LAB_00282a04;
      }
LAB_00282b44:
      uVar12 = (ulong)((int)uVar12 + uVar8 * (param_5 + -1));
      break;
    case 2:
      local_560 = uVar15 * -8;
      local_55c = (uVar8 * -8 ^ -uVar17) + uVar17;
      iVar9 = param_4 + -1;
      if (*(int *)(lVar14 + 0x228) < param_2 + param_4) {
        iVar9 = (iVar9 + *(int *)(lVar14 + 0x228)) - (param_2 + param_4);
      }
      if (uVar17 == 0) {
        if (*(int *)(lVar14 + 0x22c) < param_3 + param_5) {
          uVar12 = (ulong)(uVar8 * ((*(int *)(lVar14 + 0x22c) - (param_3 + param_5)) + param_5 + -1)
                          + iVar9 * uVar15);
        }
        else {
          uVar12 = (ulong)(uVar8 * (param_5 + -1) + iVar9 * uVar15);
        }
      }
      else if (param_3 < 0) {
        uVar12 = (ulong)(iVar9 * uVar15 - param_3 * uVar8);
      }
      else {
        uVar12 = (ulong)(iVar9 * uVar15);
      }
      break;
    case 3:
      local_560 = uVar8 * 8;
      local_55c = uVar15 * -8;
      if (uVar17 == 0) {
        iVar9 = param_4 + -1;
        if (*(int *)(lVar14 + 0x22c) < param_2 + param_4) {
          iVar9 = (*(int *)(lVar14 + 0x22c) - (param_2 + param_4)) + iVar9;
        }
        uVar12 = (ulong)(uVar15 * iVar9);
      }
      else {
        local_55c = uVar16 * 8;
        uVar12 = 0;
        if (param_2 < 0) {
          uVar12 = (ulong)-(param_2 * uVar15);
        }
      }
      if (param_3 < 0) {
        uVar12 = (ulong)((int)uVar12 - param_3 * uVar8);
      }
    }
  }
  else {
    uVar12 = 0;
  }
  uVar16 = 0;
  uVar17 = (uint)local_52c;
  if (uVar17 != 0) {
    uVar16 = (iVar7 + uVar15 * param_4) / uVar17;
  }
  local_568 = local_568 + uVar12;
  param_9 = param_9 + (ulong)(uVar15 * local_538 + uVar8 * local_540._4_4_);
  local_558 = 0;
  local_550 = (ulong)(uVar16 * uVar17) + (long)(param_5 + -1) * (ulong)uVar8;
  local_548 = FUN_002f9ce0(uVar11,0,0,2,1,0);
  if ((param_8 != (uint *)0x0) && (*param_8 < local_550)) {
    FUN_002b8d80(param_1,3,0xab);
    return '\0';
  }
  lVar14 = param_1[0x18d0];
  if ((lVar14 != 0) && (cVar4 = FUN_0025f5c0(lVar14,param_9,uVar11,local_550,1,0), cVar4 == '\0')) {
    return '\0';
  }
  uVar6 = FUN_00328c80(lVar19,2,puVar10[1],0);
  uVar16 = local_5e4;
  uVar8 = local_5e8;
  local_5d8 = CONCAT44(local_5d8._4_4_,param_2);
  local_5b8 = CONCAT44(local_5b8._4_4_,param_3);
  local_588 = CONCAT44(local_588._4_4_,param_4);
  local_540 = (undefined8 *)CONCAT44(local_540._4_4_,param_5);
  FUN_00280280(param_1,1,&local_5d8,&local_5b8,&local_588,&local_540);
  FUN_0027e7c0(&local_5d8,&local_5b8,&local_588,&local_540,uVar8,uVar16);
  if (((int)local_588 == 0) || ((int)local_540 == 0)) {
    return '\x01';
  }
  local_59c = (uint)local_5b8;
  local_5a0 = (uint)local_5d8;
  local_594 = (int)local_588;
  local_590 = (int)local_540;
  local_58c = 1;
  local_5a8 = (undefined8 *)0x0;
  local_598 = uVar6;
  iVar7 = FUN_00337c00(lVar19,2,puVar10[1],0,0,0,&local_5e0);
  if ((iVar7 == 0) && (iVar7 = FUN_002c1060(param_1,local_5e0), iVar7 == 0)) {
    bVar3 = false;
    if ((*(uint *)(lVar18 + 0x264) < 5) && (0x100000 < local_5e4 * local_5e8)) {
      bVar3 = (uint)(param_5 * 4 * param_4) <= local_5e4 * local_5e8;
    }
    local_540 = (undefined8 *)FUN_00337d60(lVar19,2,puVar10[1]);
    cVar4 = FUN_002f9cc0(&local_540);
    local_5b8 = *(ulong *)(puVar10 + 0xe);
    local_5b0 = *(undefined8 *)(puVar10 + 0x10);
    if (((int)local_5b8 == 0x8e) && (cVar5 = FUN_003947c0(&local_5b0), cVar5 != '\0')) {
      cVar5 = FUN_00328ac0(lVar19);
      if (cVar5 != '\0') {
LAB_0028285c:
        if (cVar4 == '\0') goto LAB_00282860;
        iVar7 = FUN_002f12e0(lVar18,1,0);
        if (iVar7 != 0) goto LAB_00282c8c;
      }
LAB_00282b8c:
      local_580 = local_594 + local_5a0;
      local_57c = local_590 + local_59c;
      local_5d8 = 0;
      local_598 = 0;
      local_588 = CONCAT44(local_59c,local_5a0);
      local_5a0 = local_5a0 & 0x1f;
      local_59c = local_59c & 0x1f;
      iVar7 = FUN_00346540(&local_540,*param_1);
      if (iVar7 != 0) goto LAB_00282c8c;
      local_5a8 = (undefined8 *)FUN_0032fb80(lVar19,&local_588,*puVar10,puVar10[1],0,0,0,&local_5d8)
      ;
      if (local_5a8 != (undefined8 *)0x0) {
        iVar7 = FUN_00346a40(&local_540,local_5d8,lVar19,0x13);
        if (local_5d8 != 0) {
          piVar1 = (int *)(local_5d8 + 0x28);
          do {
            iVar9 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(local_5d8 + 0x20))(local_5d8 + 0x20);
          }
        }
        if (iVar7 == 0) {
          bVar3 = true;
          *(int *)(lVar18 + 0x264) = *(int *)(lVar18 + 0x264) + 1;
          local_5e0 = &local_540;
          goto LAB_002828a8;
        }
        bVar3 = true;
        cVar4 = '\0';
        FUN_002b8dc0(param_1,iVar7);
        goto LAB_002828e0;
      }
      cVar4 = '\0';
      FUN_002b8dc0(param_1,1);
    }
    else {
      cVar5 = FUN_00328ac0(lVar19);
      if (cVar5 != '\0') goto LAB_0028285c;
      if ((cVar4 != '\0') || (bVar3)) goto LAB_00282b8c;
LAB_00282860:
      local_540 = (undefined8 *)0x0;
      iVar7 = FUN_002f12e0(lVar18,1,0);
      if ((iVar7 != 0) || (iVar7 = FUN_00337c00(lVar19,2,puVar10[1],0,0,&local_540,0), iVar7 != 0))
      {
        FUN_002b8dc0(param_1,iVar7);
        return '\0';
      }
      bVar3 = false;
      local_5a8 = local_540;
LAB_002828a8:
      cVar5 = FUN_00393100(local_5a8);
      cVar4 = '\x01';
      if (cVar5 == '\0') {
        if (lVar14 == 0) {
          local_588 = param_9 + local_568;
          local_580 = local_560;
          local_57c = local_55c;
          local_578 = (ulong)local_558;
          local_570 = local_548;
          iVar7 = FUN_002855a0(param_1,local_5e0);
          if (iVar7 == 0) {
            iVar9 = FUN_00398660(&local_588,&local_5a8);
            if (iVar9 == 0) goto LAB_002828e0;
            iVar7 = 2;
            if (iVar9 != 1) {
              iVar7 = 3;
            }
          }
          cVar4 = '\0';
          FUN_002b8dc0(param_1,iVar7);
        }
        else {
          cVar4 = FUN_0025fd20(lVar14,uVar11,local_550,param_9,&local_588);
          if (cVar4 == '\0') {
            cVar4 = '\0';
          }
          else {
            cVar4 = FUN_0025e5e0(param_1,&local_5a8,local_5e0,lVar14,local_588 & 0xff,param_9,
                                 &local_568);
            FUN_0025fea0(lVar14,cVar4);
            if (cVar4 == '\0') {
              cVar4 = '\0';
            }
          }
        }
      }
LAB_002828e0:
      if (local_5a8 != (undefined8 *)0x0) {
        piVar1 = (int *)(local_5a8 + 1);
        do {
          iVar7 = *piVar1;
          cVar5 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*local_5a8)();
        }
      }
      if (!bVar3) {
        return cVar4;
      }
    }
    FUN_00348280(&local_540);
  }
  else {
LAB_00282c8c:
    cVar4 = '\0';
    FUN_002b8dc0(param_1,iVar7);
  }
  return cVar4;
}


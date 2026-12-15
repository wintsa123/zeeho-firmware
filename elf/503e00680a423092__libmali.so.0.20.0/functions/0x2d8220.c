// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_002d8220
// address: 0x2d8220
// body: available
// range: 0x2d8220-0x2d8afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002d8220(long param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,uint param_7,undefined8 param_8,undefined4 param_9,undefined8 param_10,
                 uint param_11,undefined8 param_12,long param_13,int param_14,undefined8 param_15,
                 byte *param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  bool bVar22;
  undefined8 *puVar23;
  undefined2 local_88;
  undefined8 *local_78;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  uint local_20;
  undefined8 local_18;
  uint local_10;
  undefined8 local_8;
  
  *param_16 = 0;
  lVar19 = *(long *)(param_1 + 0x20);
  puVar21 = *(undefined8 **)(param_1 + 0x18);
  if (((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
       (uint)*(byte *)(param_1 + 0x5a1) <= param_2) ||
     (puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x5b0) + (ulong)param_2 * 8),
     puVar8 == (undefined8 *)0x0)) {
    puVar8 = (undefined8 *)FUN_002d1300(param_1,param_2);
  }
  if ((param_2 < (uint)*(ushort *)(lVar19 + 0x76) * (uint)*(byte *)(lVar19 + 0x74) *
                 (uint)*(byte *)(lVar19 + 0x75)) &&
     (lVar9 = *(long *)(*(long *)(lVar19 + 0x78) + (ulong)param_2 * 8), lVar9 != 0)) {
    bVar22 = lVar9 == 0 || puVar8 == (undefined8 *)0x0;
    if (lVar9 == 0 || puVar8 == (undefined8 *)0x0) goto LAB_002d8650;
  }
  else {
    lVar9 = FUN_002cdaa0(lVar19,param_2,puVar21[5]);
    *param_16 = 1;
    bVar22 = false;
    if (lVar9 == 0 || puVar8 == (undefined8 *)0x0) {
LAB_002d8650:
      FUN_002b8d80(puVar21,6,1);
      return false;
    }
  }
  FUN_002bd580(lVar9,0);
  if ((*(uint *)(param_1 + 0x3c) >> 0x11 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x3c) >> 7 & 1) == 0) {
      FUN_002d4760(param_1);
      *param_16 = 1;
    }
    else {
      iVar7 = FUN_002d4180(param_1,param_16,1,param_2);
      if (iVar7 != 0) {
        FUN_002b8dc0(puVar21,iVar7);
        return bVar22;
      }
    }
  }
  if ((param_5 == 0) || (param_6 == 0)) {
    puVar20 = (undefined8 *)0x0;
    local_78 = (undefined8 *)0x0;
    puVar23 = (undefined8 *)0x0;
    bVar22 = false;
    goto LAB_002d86f8;
  }
  bVar22 = false;
  if (((*(uint *)(param_1 + 0x3c) >> 8 | *(uint *)(param_1 + 0x3c) >> 10) & 1) == 0) {
    iVar7 = *(int *)(param_1 + 0x38);
    bVar22 = iVar7 != 8 && (1 < iVar7 - 5U && 1 < iVar7 - 2U);
  }
  uVar14 = (uint)*(ushort *)(lVar19 + 0x76) * (uint)*(byte *)(lVar19 + 0x74) *
           (uint)*(byte *)(lVar19 + 0x75);
  if (uVar14 != 0) {
    lVar13 = 0;
    uVar11 = 0;
    do {
      uVar1 = uVar11 + 1;
      if (((uVar11 < uVar14) &&
          (plVar10 = *(long **)(*(long *)(lVar19 + 0x78) + lVar13), plVar10 != (long *)0x0)) &&
         (*plVar10 != 0)) {
        uVar15 = FUN_00393820();
        uVar15 = uVar15 >> 0x17 & 0xf;
        bVar22 = false;
        if ((int)uVar15 == 0xc) {
          bVar22 = true;
          uVar15 = 1;
        }
        goto LAB_002d83d8;
      }
      lVar13 = lVar13 + 8;
      uVar11 = uVar1;
    } while (uVar14 != uVar1);
  }
  if ((param_11 < 0x8d) && (*(char *)((long)puVar21 + 0xc29) != '\0')) {
    uVar14 = 2;
    if ((*(uint *)(&DAT_013b73ac + (ulong)param_11 * 0x10) & 0x200) == 0) {
      uVar14 = 1;
    }
    uVar15 = (ulong)uVar14;
  }
  else {
    uVar15 = 1;
  }
LAB_002d83d8:
  local_40 = FUN_002f9ce0(param_11,param_5,param_6,uVar15,0,bVar22);
  puVar23 = (undefined8 *)*puVar8;
  uVar14 = param_7;
  if (param_7 == 0) {
    uVar14 = 1;
  }
  if (puVar23 == (undefined8 *)0x0) {
LAB_002d842c:
    if (((*(uint *)(param_1 + 0x3c) >> 9 & 1) == 0) ||
       ((cVar4 = FUN_00394900(&local_40), cVar4 != '\0' || (param_11 - 0x65 < 9)))) {
      uVar12 = 0x100f;
    }
    else {
      uVar12 = 0x180f;
    }
    puVar23 = (undefined8 *)FUN_00393940(*puVar21,uVar12,param_5,param_6,uVar14,local_40,0x5d);
    if (puVar23 != (undefined8 *)0x0) goto LAB_002d845c;
    puVar20 = (undefined8 *)0x0;
    FUN_002b8d80(puVar21,6,2);
  }
  else {
    local_38 = FUN_00393820(puVar23);
    FUN_003937c0(puVar23,&local_30);
    if (param_5 != (int)local_30) goto LAB_002d842c;
    if ((param_6 != local_30._4_4_) || (local_28 != uVar14)) goto LAB_002d842c;
    cVar4 = FUN_003971a0(&local_38,&local_40);
    if ((cVar4 == '\0') || (param_7 != *(ushort *)(puVar8 + 5))) goto LAB_002d842c;
    local_10 = *(uint *)(puVar8 + 2);
    local_8 = puVar8[3];
    local_18 = param_12;
    local_20 = param_11;
    if ((param_11 != local_10) ||
       ((param_11 == 0x8e && (cVar4 = FUN_003971e0(&local_8,&local_18), cVar4 == '\0'))))
    goto LAB_002d842c;
    piVar2 = (int *)(puVar23 + 1);
    do {
      cVar4 = '\x01';
      bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar22) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
LAB_002d845c:
    puVar20 = (undefined8 *)0x0;
    if (param_11 != 0x15) {
LAB_002d8468:
      if (param_13 == 0) {
        bVar22 = false;
        local_78 = (undefined8 *)FUN_0039f400(puVar23);
        FUN_00348da0(param_1 + 0x60,2);
      }
      else {
        if (param_14 == 0) {
          iVar7 = *(int *)(param_13 + 0x18);
          iVar3 = *(int *)(param_13 + 0x14);
          iVar17 = *(int *)(param_13 + 0x1c);
          if ((iVar7 == 0 || iVar3 == 0) || (iVar17 == 0)) goto LAB_002d8908;
          if (*(int *)(puVar21[0x19a] + 0x24c) != 1) {
            iVar16 = iVar3;
            if (*(int *)(puVar21[0x19a] + 0x24c) != 3) goto LAB_002d84c0;
          }
          iVar16 = iVar7;
          iVar7 = iVar3;
        }
        else {
          iVar17 = 1;
          iVar16 = param_5;
          iVar7 = param_6;
        }
LAB_002d84c0:
        local_30 = 0;
        local_78 = (undefined8 *)
                   FUN_002d6ca0(puVar21,puVar23,param_3,param_4,0,iVar16,iVar7,iVar17,puVar8[6],
                                param_9,param_13,param_14,param_15,&local_30);
        if (local_30 != 0) {
          piVar2 = (int *)(local_30 + 0x28);
          do {
            iVar3 = *piVar2;
            cVar4 = '\x01';
            bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar22) {
              *piVar2 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(local_30 + 0x20))(local_30 + 0x20);
          }
        }
        if (local_78 == (undefined8 *)0x0) goto LAB_002d8908;
        if (puVar20 != (undefined8 *)0x0) {
          local_30 = 0;
          puVar21 = (undefined8 *)
                    FUN_002d6ca0(puVar21,puVar20,param_3,param_4,0,iVar16,iVar7,iVar17,puVar8[7],
                                 0x16,param_13,param_14,param_15,&local_30);
          if (local_30 != 0) {
            piVar2 = (int *)(local_30 + 0x28);
            do {
              iVar7 = *piVar2;
              cVar4 = '\x01';
              bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar22) {
                *piVar2 = iVar7 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(local_30 + 0x20))(local_30 + 0x20);
            }
          }
          if (puVar21 != (undefined8 *)0x0) {
            piVar2 = (int *)(puVar21 + 1);
            do {
              iVar7 = *piVar2;
              cVar4 = '\x01';
              bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar22) {
                *piVar2 = iVar7 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar7 + -1 == 0) {
              DataMemoryBarrier(3,3);
              bVar22 = true;
              (*(code *)*puVar21)(puVar21);
            }
            else {
              bVar22 = true;
            }
            goto LAB_002d86f8;
          }
        }
        bVar22 = true;
      }
LAB_002d86f8:
      *(undefined8 *)(lVar9 + 0x18) = param_12;
      *(uint *)(lVar9 + 0x10) = param_11;
      FUN_002bd340(lVar9,puVar23);
      local_88 = (undefined2)param_7;
      *(undefined2 *)(lVar9 + 0x28) = local_88;
      *(undefined2 *)(lVar9 + 0x26) = 1;
      *(int *)(lVar9 + 0x20) = param_5;
      *(short *)(lVar9 + 0x24) = (short)param_6;
      FUN_002bd3e0(lVar9,puVar20);
      cVar4 = FUN_002d11a0(puVar8,lVar9);
      cVar5 = FUN_002d11e0(param_1,param_2);
      if (cVar5 == '\0') {
        if (cVar4 != '\0') goto LAB_002d895c;
      }
      else {
        FUN_002d2b60(param_1,cVar4);
LAB_002d895c:
        *param_16 = 1;
      }
      bVar18 = true;
      if (bVar22) {
        bVar6 = FUN_002d4b60(param_1,param_2);
        *param_16 = bVar6 | *param_16;
      }
      goto LAB_002d8778;
    }
    uVar12 = FUN_002f9ce0(0x13,0,0,1,0,0);
    puVar20 = (undefined8 *)FUN_00393940(*puVar21,0x100f,param_5,param_6,uVar14,uVar12,0x1d);
    if (puVar20 == (undefined8 *)0x0) {
      FUN_002b8d80(puVar21,6,2);
    }
    else {
      iVar7 = FUN_002bd520(puVar8);
      if (iVar7 == 0) goto LAB_002d8468;
      FUN_002b8dc0(puVar21,iVar7);
    }
  }
LAB_002d8908:
  local_78 = (undefined8 *)0x0;
  bVar18 = false;
LAB_002d8778:
  if (puVar23 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar23 + 1);
    do {
      iVar7 = *piVar2;
      cVar4 = '\x01';
      bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar22) {
        *piVar2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar23)(puVar23);
    }
  }
  if (local_78 != (undefined8 *)0x0) {
    piVar2 = (int *)(local_78 + 1);
    do {
      iVar7 = *piVar2;
      cVar4 = '\x01';
      bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar22) {
        *piVar2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*local_78)(local_78);
    }
  }
  if (puVar20 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar20 + 1);
    do {
      iVar7 = *piVar2;
      cVar4 = '\x01';
      bVar22 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar22) {
        *piVar2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar20)(puVar20);
    }
  }
  return bVar18;
}


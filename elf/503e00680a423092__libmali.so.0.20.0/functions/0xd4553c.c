// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d4553c
// address: 0xd4553c
// body: available
// range: 0xd4553c-0xd46017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d4553c(long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar17;
  long lVar16;
  int iVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined1 local_a2;
  undefined1 local_a1;
  int local_a0;
  int local_9c;
  void *local_98;
  uint local_90;
  void *local_88;
  uint local_80;
  void *local_78;
  uint local_70;
  void *local_68;
  uint local_60;
  void *local_58;
  uint local_50;
  undefined8 *local_48;
  ulong local_40;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  void *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  if (DAT_013bc43c == '\0') {
    FUN_01002ae4();
  }
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x13bc438,0x10);
    if (bVar3) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013bc438 = DAT_013bc438 + 1;
    }
  } while (cVar4 != '\0');
  uVar5 = FUN_00d43c90(param_3);
  lVar19 = param_2[5];
  lVar16 = lVar19 + (ulong)*(uint *)(param_2 + 6) * 0x20;
  while (lVar17 = lVar16, lVar19 != lVar16) {
    while ((lVar16 = lVar17 + -0x20, 0x40 < *(uint *)(lVar17 + -8) &&
           (*(void **)(lVar17 + -0x10) != (void *)0x0))) {
      operator_delete__(*(void **)(lVar17 + -0x10));
      lVar17 = lVar16;
      if (lVar19 == lVar16) goto LAB_00d455ec;
    }
  }
LAB_00d455ec:
  iVar18 = 6;
  *(undefined4 *)(param_2 + 6) = 0;
  do {
    bVar2 = *(byte *)(param_1 + 0x10);
    if (bVar2 < 0x18) {
      if (bVar2 == 5) {
switchD_00d458a8_default:
        if (1 < (ushort)(*(short *)(param_1 + 0x12) - 0x30U)) {
          if (*(short *)(param_1 + 0x12) != 0x21) goto switchD_00d458a8_caseD_2;
          goto LAB_00d458bc;
        }
        goto LAB_00d457d8;
      }
      if (bVar2 != 1) goto switchD_00d458a8_caseD_2;
      switch(*(byte *)(param_1 + 0x20) & 0xf) {
      case 0:
      case 1:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
        lVar16 = *(long *)(param_1 + -0x18);
        break;
      case 2:
      case 4:
      case 9:
      case 10:
        goto switchD_00d458a8_caseD_2;
      default:
        goto switchD_00d458a8_default;
      }
    }
    else {
      if (1 < (byte)(bVar2 + 0xb8)) {
        if (bVar2 != 0x39) {
          if (bVar2 == 0x4f) {
            lVar16 = FUN_00e43014(param_1);
joined_r0x00d45e7c:
            if (lVar16 != 0) goto LAB_00d457f8;
            if (*(byte *)(param_1 + 0x10) < 0x18) goto switchD_00d458a8_caseD_2;
          }
          else if (bVar2 == 0x1d) {
            lVar16 = FUN_00e43014(param_1);
            goto joined_r0x00d45e7c;
          }
          local_28 = 0;
          local_20 = (void *)0x0;
          local_18 = 0;
          local_10 = 0;
          local_8 = 1;
          local_30 = param_3;
          lVar16 = FUN_00da61d8(param_1,&local_30,0);
          if (lVar16 == 0) {
switchD_00d458a8_caseD_2:
            *param_2 = param_1;
            return 0;
          }
          goto LAB_00d457f8;
        }
LAB_00d458bc:
        lVar16 = FUN_00eff740(param_1);
        bVar2 = *(byte *)(lVar16 + 8);
        if ((((5 < (byte)(bVar2 - 1)) && ((bVar2 & 0xfd) != 9)) &&
            (uVar12 = (uint)bVar2, uVar12 != 0xf)) &&
           (((1 < uVar12 - 0xd && (uVar12 != 0x10)) ||
            (cVar4 = FUN_00f05638(lVar16,0), cVar4 == '\0')))) goto switchD_00d458a8_caseD_2;
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          puVar8 = (undefined8 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          puVar8 = *(undefined8 **)(param_1 + -8);
        }
        lVar16 = *(long *)*puVar8;
        if (*(char *)(lVar16 + 8) == '\x10') {
          lVar16 = **(long **)(lVar16 + 0x10);
        }
        uVar12 = *(uint *)(lVar16 + 8);
        local_40 = FUN_00eff740(param_1);
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          lVar16 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar16 = *(long *)(param_1 + -8);
        }
        local_40 = local_40 | 4;
        local_48 = (undefined8 *)(lVar16 + 0x18);
        local_38 = 0xffffffffffffffff;
        iVar6 = FUN_00e9f3a8(param_3,uVar12 >> 8);
        uVar12 = iVar6 * 8;
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          uVar21 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
          lVar16 = param_1 + uVar21 * -0x18;
        }
        else {
          lVar16 = *(long *)(param_1 + -8);
          uVar21 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
        }
        puVar20 = (undefined8 *)(lVar16 + 0x18);
        puVar8 = (undefined8 *)(lVar16 + uVar21 * 0x18);
        if (puVar20 != puVar8) {
          bVar3 = true;
          do {
            uVar21 = local_40;
            uVar13 = local_40 >> 2 & 1;
            plVar15 = (long *)*puVar20;
            if ((uVar13 == 0) && (uVar11 = local_40 & 0xfffffffffffffff8, uVar11 != 0)) {
              if (*(uint *)(plVar15 + 4) < 0x41) {
                uVar21 = plVar15[3];
                iVar6 = (int)uVar21;
              }
              else {
                uVar21 = *(ulong *)plVar15[3];
                iVar6 = (int)uVar21;
              }
              if (iVar6 != 0) {
                lVar16 = FUN_00ea0920(param_3,uVar11);
                FUN_00fd902c(param_2 + 1,*(undefined8 *)(lVar16 + (uVar21 & 0xffffffff) * 8 + 0x10))
                ;
                uVar13 = local_40 >> 2 & 1;
                uVar11 = local_40 & 0xfffffffffffffff8;
              }
LAB_00d456c0:
              uVar21 = uVar11;
              if (uVar13 == 0) goto LAB_00d45cc0;
LAB_00d456c8:
              uVar21 = 0;
              if (uVar11 == 0) goto LAB_00d45cc0;
              cVar4 = *(char *)(uVar11 + 8);
              if ((cVar4 - 0xeU & 0xfd) != 0) goto LAB_00d456e0;
LAB_00d45ce0:
              local_38 = *(undefined8 *)(uVar11 + 0x20);
              local_40 = *(ulong *)(uVar11 + 0x18) | 4;
            }
            else {
              if ((char)plVar15[2] == '\r') {
                uVar1 = *(uint *)(plVar15 + 4);
                if (uVar1 < 0x41) {
                  if (plVar15[3] != 0) goto LAB_00d45da0;
                }
                else {
                  uVar7 = FUN_00fd9f6c(plVar15 + 3);
                  if (uVar1 != uVar7) {
LAB_00d45da0:
                    uVar9 = FUN_00c58f14(&local_48);
                    uVar9 = FUN_0074a0f0(param_3,uVar9);
                    FUN_00fda7b4(&local_68,plVar15 + 3,uVar5);
                    FUN_00fdd724(&local_68,uVar9);
                    local_50 = local_60;
                    local_58 = local_68;
                    local_60 = 0;
                    FUN_00fda6e8(&local_30,&local_58,uVar5);
                    FUN_00fd8f54(param_2 + 3,&local_30);
                    if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
                      operator_delete__(local_30);
                    }
                    if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
                      operator_delete__(local_58);
                    }
                    if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
                      operator_delete__(local_68);
                    }
                    uVar13 = local_40 >> 2 & 1;
                    uVar11 = local_40 & 0xfffffffffffffff8;
                    goto LAB_00d456c0;
                  }
                }
                uVar11 = uVar21 & 0xfffffffffffffff8;
                goto LAB_00d456c0;
              }
              uVar9 = FUN_00c58f14(&local_48);
              uVar9 = FUN_0074a0f0(param_3,uVar9);
              FUN_007c3ee8(&local_98,uVar5,uVar9,0);
              local_a0 = 0;
              local_9c = 0;
              uVar1 = *(uint *)(*plVar15 + 8) >> 8;
              if (uVar1 < uVar12) {
                local_9c = uVar12 - uVar1;
              }
              FUN_007c3ee8(&local_88,uVar1,0,0);
              FUN_007c3ee8(&local_78,uVar1,0,0);
              local_a2 = 1;
              local_a1 = 1;
              plVar10 = (long *)FUN_00d44628(plVar15,&local_88,&local_78,&local_a0,&local_9c,param_3
                                             ,0,param_4,param_5,&local_a2,&local_a1);
              FUN_00fda6e8(&local_58,&local_78,uVar5 * 2);
              FUN_00fda408(&local_30,&local_98,uVar5 * 2);
              FUN_00fdd888(&local_68,&local_58,&local_30);
              if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
                operator_delete__(local_30);
              }
              if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
                operator_delete__(local_58);
              }
              uVar7 = FUN_008470a8(&local_68);
              if (uVar5 < uVar7) {
                FUN_00c98460(&local_88,1);
                FUN_00c98460(&local_78,0);
                local_9c = 0;
                local_a0 = 0;
                plVar10 = plVar15;
                if (uVar1 < uVar12) {
                  local_9c = uVar12 - uVar1;
                }
              }
              else {
                FUN_00fda6e8(&local_58,&local_78,uVar5);
                FUN_00fdd888(&local_30,&local_58,&local_98);
                FUN_00fd8f54(param_2 + 3,&local_30);
                if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
                  operator_delete__(local_30);
                }
                if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
                  operator_delete__(local_58);
                }
                FUN_00fda6e8(&local_30,&local_88,uVar5);
                FUN_00fdd970(&local_98,&local_30);
                if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
                  operator_delete__(local_30);
                }
              }
              if ((int)param_2[6] != 0) {
                puVar14 = (undefined8 *)param_2[5];
                lVar16 = 0;
                do {
                  if ((((long *)*puVar14 == plVar10) && (*(int *)(puVar14 + 1) == local_a0)) &&
                     (*(int *)((long)puVar14 + 0xc) == local_9c)) {
                    FUN_00fd8f54(&local_98,puVar14 + 2);
                    FUN_00d45284(param_2 + 5,param_2[5] + lVar16);
                    break;
                  }
                  lVar16 = lVar16 + 0x20;
                  puVar14 = puVar14 + 4;
                } while (lVar16 != ((ulong)((int)param_2[6] - 1) + 1) * 0x20);
              }
              local_50 = local_90;
              if (local_90 < 0x41) {
                local_58 = local_98;
              }
              else {
                FUN_00fd8bd8(&local_58,&local_98);
              }
              FUN_00d44260(&local_30,&local_58,uVar12);
              FUN_007c43d0(&local_98,&local_30);
              if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
                operator_delete__(local_30);
              }
              if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
                operator_delete__(local_58);
              }
              uVar1 = local_90;
              if (local_90 < 0x41) {
                if (local_98 != (void *)0x0) {
                  local_28 = CONCAT44(local_9c,local_a0);
                  local_18 = CONCAT44(local_18._4_4_,local_90);
                  local_20 = local_98;
                  local_30 = plVar10;
                  goto LAB_00d45f18;
                }
              }
              else {
                uVar7 = FUN_00fd9f6c(&local_98);
                if (uVar1 != uVar7) {
                  local_28 = CONCAT44(local_9c,local_a0);
                  local_18 = CONCAT44(local_18._4_4_,uVar1);
                  local_30 = plVar10;
                  FUN_00fd8bd8(&local_20,&local_98);
LAB_00d45f18:
                  FUN_00d45358(param_2 + 5,&local_30);
                  if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
                    operator_delete__(local_20);
                  }
                }
              }
              if ((0x40 < local_60) && (local_68 != (void *)0x0)) {
                operator_delete__(local_68);
              }
              if ((0x40 < local_70) && (local_78 != (void *)0x0)) {
                operator_delete__(local_78);
              }
              if ((0x40 < local_80) && (local_88 != (void *)0x0)) {
                operator_delete__(local_88);
              }
              if ((0x40 < local_90) && (local_98 != (void *)0x0)) {
                operator_delete__(local_98);
              }
              bVar3 = false;
              uVar11 = local_40 & 0xfffffffffffffff8;
              uVar21 = uVar11;
              if ((local_40 >> 2 & 1) != 0) goto LAB_00d456c8;
LAB_00d45cc0:
              uVar11 = FUN_00f056cc(uVar21,*local_48);
              cVar4 = *(char *)(uVar11 + 8);
              if ((cVar4 - 0xeU & 0xfd) == 0) goto LAB_00d45ce0;
LAB_00d456e0:
              if (cVar4 != '\r') {
                uVar11 = 0;
              }
              local_40 = uVar11;
            }
            puVar20 = puVar20 + 3;
            local_48 = local_48 + 3;
          } while (puVar20 != puVar8);
          if (!bVar3) goto LAB_00d457d8;
        }
        local_50 = *(uint *)(param_2 + 2);
        if (local_50 < 0x41) {
          local_58 = (void *)param_2[1];
        }
        else {
          FUN_00fd8bd8(&local_58,param_2 + 1);
        }
        FUN_00d44260(&local_30,&local_58,uVar12);
        FUN_007c43d0(param_2 + 1,&local_30);
        if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
          operator_delete__(local_30);
        }
        if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
          operator_delete__(local_58);
        }
        local_50 = *(uint *)(param_2 + 4);
        if (local_50 < 0x41) {
          local_58 = (void *)param_2[3];
        }
        else {
          FUN_00fd8bd8(&local_58,param_2 + 3);
        }
        FUN_00d44260(&local_30,&local_58,uVar12);
        FUN_007c43d0(param_2 + 3,&local_30);
        if ((0x40 < (uint)local_28) && (local_30 != (long *)0x0)) {
          operator_delete__(local_30);
        }
        if ((0x40 < local_50) && (local_58 != (void *)0x0)) {
          operator_delete__(local_58);
        }
      }
LAB_00d457d8:
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        plVar15 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar15 = *(long **)(param_1 + -8);
      }
      lVar16 = *plVar15;
    }
LAB_00d457f8:
    iVar18 = iVar18 + -1;
    param_1 = lVar16;
    if (iVar18 == 0) {
      *param_2 = lVar16;
      if (DAT_013bc45c == '\0') {
        FUN_01002ae4();
      }
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bc458,0x10);
        if (bVar3) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_013bc458 = DAT_013bc458 + 1;
        }
      } while (cVar4 != '\0');
      return 1;
    }
  } while( true );
}


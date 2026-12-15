// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00df74c0
// address: 0xdf74c0
// body: available
// range: 0xdf74c0-0xdf7ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_00df74c0(long *param_1,undefined8 param_2,long *param_3,long *param_4,ulong param_5,
                 long *param_6,undefined8 param_7)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  byte bVar12;
  uint *puVar13;
  long *local_60;
  void *local_58;
  uint local_50;
  long *local_48;
  void *local_40;
  uint local_38;
  uint *local_30;
  undefined1 *local_28;
  uint local_20 [8];
  
  lVar5 = *param_4;
  if (*(short *)(lVar5 + 0x18) == 0) {
    uVar11 = 0;
    bVar12 = 0;
    do {
      uVar7 = *(uint *)(param_6 + 1);
      uVar11 = (ulong)((int)uVar11 + 1);
      if (uVar7 < 0x41) {
        if (*param_6 == 1) goto LAB_00df75a4;
LAB_00df7520:
        bVar12 = 1;
        lVar5 = *(long *)(lVar5 + 0x20) + 0x18;
      }
      else {
        iVar3 = FUN_00fd9f6c(param_6);
        if ((0x40 < uVar7 - iVar3) || (*(long *)*param_6 != 1)) goto LAB_00df7520;
LAB_00df75a4:
        uVar7 = *(uint *)(param_3 + 1);
        if (uVar7 < 0x41) {
          lVar6 = *param_3;
        }
        else {
          iVar3 = FUN_00fd9f6c(param_3);
          if (0x40 < uVar7 - iVar3) goto LAB_00df7520;
          lVar6 = *(long *)*param_3;
        }
        if (lVar6 != 0) goto LAB_00df7520;
        lVar6 = *(long *)(lVar5 + 0x20);
        lVar5 = lVar6 + 0x18;
        uVar7 = *(uint *)(lVar6 + 0x20);
        if (uVar7 < 0x41) {
          bVar1 = *(long *)(lVar6 + 0x18) == 0;
        }
        else {
          uVar4 = FUN_00fd9f6c(lVar5);
          bVar1 = uVar7 == uVar4;
        }
        if (bVar1) {
          bVar12 = 1;
        }
      }
      FUN_00fdd888(&local_30,param_6,lVar5);
      FUN_00fd8f54(param_3,&local_30);
      if ((0x40 < (uint)local_28) && (local_30 != (uint *)0x0)) {
        operator_delete__(local_30);
      }
      lVar5 = param_4[uVar11];
    } while (*(short *)(lVar5 + 0x18) == 0);
  }
  else {
    uVar11 = 0;
    bVar12 = 0;
  }
  if (param_5 != uVar11) {
    do {
      while( true ) {
        puVar13 = (uint *)param_4[uVar11];
        if (((short)puVar13[6] == 5) && (*(short *)(**(long **)(puVar13 + 8) + 0x18) == 0)) break;
        local_20[0] = *(uint *)(param_6 + 1);
        local_30 = puVar13;
        if (local_20[0] < 0x41) {
          local_28 = (undefined1 *)*param_6;
          uVar7 = *(uint *)(param_1 + 2);
          lVar5 = *param_1;
          if (uVar7 != 0) goto LAB_00df7694;
LAB_00df7874:
          uVar7 = uVar7 * 2;
LAB_00df7878:
          FUN_00dedf40(param_1,uVar7);
          FUN_00de71c4(param_1,&local_30,&local_48);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          plVar10 = local_48;
          if (*local_48 == -8) goto LAB_00df78b0;
LAB_00df7940:
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
          *plVar10 = (long)local_30;
        }
        else {
          FUN_00fd8bd8(&local_28,param_6);
          uVar7 = *(uint *)(param_1 + 2);
          lVar5 = *param_1;
          if (uVar7 == 0) goto LAB_00df7874;
LAB_00df7694:
          uVar4 = uVar7 - 1 & ((uint)((ulong)local_30 >> 4) & 0xfffffff ^ (uint)local_30 >> 9);
          plVar10 = (long *)(lVar5 + (ulong)uVar4 * 0x18);
          puVar13 = *(uint **)(lVar5 + (ulong)uVar4 * 0x18);
          plVar8 = plVar10;
          if (local_30 == puVar13) {
LAB_00df76c0:
            if ((0x40 < local_20[0]) && (local_28 != (undefined1 *)0x0)) {
              operator_delete__(local_28);
            }
            bVar12 = 1;
            FUN_00fd8f54(plVar8 + 1,param_6);
            goto LAB_00df76f0;
          }
          if (puVar13 != (uint *)&DAT_fffffffffffffff8) {
            iVar3 = 1;
            plVar10 = (long *)0x0;
            do {
              uVar4 = uVar4 + iVar3 & uVar7 - 1;
              if ((plVar10 == (long *)0x0) && (puVar13 == (uint *)&DAT_fffffffffffffff0)) {
                plVar10 = plVar8;
              }
              iVar3 = iVar3 + 1;
              plVar8 = (long *)(lVar5 + (ulong)uVar4 * 0x18);
              puVar13 = *(uint **)(lVar5 + (ulong)uVar4 * 0x18);
              if (local_30 == puVar13) goto LAB_00df76c0;
            } while (puVar13 != (uint *)&DAT_fffffffffffffff8);
            if (plVar10 == (long *)0x0) {
              plVar10 = plVar8;
            }
          }
          iVar3 = (int)param_1[1] + 1;
          if (uVar7 * 3 <= (uint)(iVar3 * 4)) goto LAB_00df7874;
          if ((uVar7 - *(int *)((long)param_1 + 0xc)) - iVar3 <= uVar7 >> 3) goto LAB_00df7878;
          *(int *)(param_1 + 1) = iVar3;
          if (*plVar10 != -8) goto LAB_00df7940;
LAB_00df78b0:
          *plVar10 = (long)local_30;
        }
        *(uint *)(plVar10 + 2) = local_20[0];
        plVar10[1] = (long)local_28;
        FUN_00be1d30(param_2,plVar10);
LAB_00df76f0:
        uVar11 = (ulong)((int)uVar11 + 1);
        if (uVar11 == param_5) {
          return bVar12;
        }
      }
      FUN_00fdd888(&local_58,param_6,*(long *)(**(long **)(puVar13 + 8) + 0x20) + 0x18);
      lVar5 = *(long *)(puVar13 + 8);
      if ((*(long *)(puVar13 + 10) == 2) &&
         (lVar6 = *(long *)(lVar5 + 8), *(short *)(lVar6 + 0x18) == 4)) {
        bVar2 = FUN_00df74c0(param_1,param_2,param_3,*(undefined8 *)(lVar6 + 0x20),
                             *(undefined8 *)(lVar6 + 0x28),&local_58,param_7);
        bVar12 = bVar12 | bVar2;
      }
      else {
        local_28 = &DAT_400000000;
        local_30 = local_20;
        FUN_00be3d2c(&local_30,lVar5 + 8,lVar5 + *(long *)(puVar13 + 10) * 8);
        local_48 = (long *)FUN_00df65d8(param_7,&local_30,0);
        local_38 = local_50;
        if (local_50 < 0x41) {
          uVar7 = *(uint *)(param_1 + 2);
          local_40 = local_58;
          lVar5 = *param_1;
          if (uVar7 != 0) goto LAB_00df77a0;
LAB_00df798c:
          uVar7 = uVar7 * 2;
LAB_00df7990:
          FUN_00dedf40(param_1,uVar7);
          FUN_00de71c4(param_1,&local_48,&local_60);
          iVar3 = (int)param_1[1] + 1;
          plVar10 = local_60;
LAB_00df79f4:
          *(int *)(param_1 + 1) = iVar3;
          if (*plVar10 == -8) {
            *plVar10 = (long)local_48;
          }
          else {
            *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
            *plVar10 = (long)local_48;
          }
          *(uint *)(plVar10 + 2) = local_38;
          plVar10[1] = (long)local_40;
          FUN_00be1d30(param_2,plVar10);
        }
        else {
          FUN_00fd8bd8(&local_40,&local_58);
          uVar7 = *(uint *)(param_1 + 2);
          lVar5 = *param_1;
          if (uVar7 == 0) goto LAB_00df798c;
LAB_00df77a0:
          uVar4 = uVar7 - 1 & ((uint)((ulong)local_48 >> 4) & 0xfffffff ^ (uint)local_48 >> 9);
          plVar10 = (long *)(lVar5 + (ulong)uVar4 * 0x18);
          plVar9 = *(long **)(lVar5 + (ulong)uVar4 * 0x18);
          plVar8 = plVar10;
          if (local_48 != plVar9) {
            if (plVar9 != (long *)&DAT_fffffffffffffff8) {
              iVar3 = 1;
              plVar10 = (long *)0x0;
              do {
                uVar4 = uVar4 + iVar3 & uVar7 - 1;
                if ((plVar10 == (long *)0x0) && (plVar9 == (long *)&DAT_fffffffffffffff0)) {
                  plVar10 = plVar8;
                }
                iVar3 = iVar3 + 1;
                plVar8 = (long *)(lVar5 + (ulong)uVar4 * 0x18);
                plVar9 = *(long **)(lVar5 + (ulong)uVar4 * 0x18);
                if (local_48 == plVar9) goto LAB_00df77cc;
              } while (plVar9 != (long *)&DAT_fffffffffffffff8);
              if (plVar10 == (long *)0x0) {
                plVar10 = plVar8;
              }
            }
            iVar3 = (int)param_1[1] + 1;
            if (uVar7 * 3 <= (uint)(iVar3 * 4)) goto LAB_00df798c;
            if ((uVar7 - *(int *)((long)param_1 + 0xc)) - iVar3 <= uVar7 >> 3) goto LAB_00df7990;
            goto LAB_00df79f4;
          }
LAB_00df77cc:
          if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
            operator_delete__(local_40);
          }
          bVar12 = 1;
          FUN_00fd8f54(plVar8 + 1,&local_58);
        }
        if (local_30 != local_20) {
          free(local_30);
        }
      }
      if ((local_50 < 0x41) || (local_58 == (void *)0x0)) goto LAB_00df76f0;
      operator_delete__(local_58);
      uVar11 = (ulong)((int)uVar11 + 1);
    } while (uVar11 != param_5);
  }
  return bVar12;
}


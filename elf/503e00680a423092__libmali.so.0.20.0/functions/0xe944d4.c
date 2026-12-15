// 功能：功能未能确认；可见对 SUB82、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e944d4
// address: 0xe944d4
// body: available
// range: 0xe944d4-0xe94dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e944d4(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  undefined8 *local_a0;
  uint local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  uVar6 = FUN_00f08c08(*(undefined8 *)*param_1);
  plVar11 = (long *)*param_1;
  cVar3 = FUN_00e8e9b0(plVar11);
  cVar4 = (char)plVar11[2];
  if ((cVar3 != '\0') || (cVar4 == '\t')) {
    if ((uint)param_2 == 1) {
LAB_00e945a0:
      if (cVar3 != '\0') {
        uVar6 = FUN_00e92b1c(uVar6);
        return uVar6;
      }
      if (cVar4 == '\t') {
        uVar6 = FUN_00e939c8(uVar6);
        return uVar6;
      }
    }
    else if (plVar11 == (long *)param_1[1]) {
      uVar8 = 1;
      do {
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        if ((uint)param_2 == uVar1) goto LAB_00e945a0;
      } while (plVar11 == (long *)param_1[uVar8]);
    }
  }
  lVar12 = *plVar11;
  cVar3 = FUN_00e8f908(lVar12);
  if (cVar3 == '\0') {
    return 0;
  }
  if (cVar4 == '\r') {
    cVar4 = FUN_00f04408(lVar12,8);
    if (cVar4 == '\0') {
      cVar4 = FUN_00f04408(*plVar11,0x10);
      if (cVar4 == '\0') {
        cVar4 = FUN_00f04408(*plVar11,0x20);
        if (cVar4 == '\0') {
          cVar4 = FUN_00f04408(*plVar11,0x40);
          if (cVar4 == '\0') {
            return 0;
          }
          local_88 = 0;
          local_84 = 0x10;
          local_90 = local_80;
          if (param_1 == param_1 + param_2) {
LAB_00e94b38:
            uVar6 = FUN_00f0e9b0(*param_1);
            uVar6 = FUN_00e92ff4(uVar6,local_90,local_88);
            goto LAB_00e946f4;
          }
          lVar12 = *param_1;
          plVar11 = param_1;
          if (*(char *)(lVar12 + 0x10) != '\r') {
            return 0;
          }
          do {
            plVar11 = plVar11 + 1;
            if (*(uint *)(lVar12 + 0x20) < 0x41) {
              local_a0 = *(undefined8 **)(lVar12 + 0x18);
            }
            else {
              local_a0 = (undefined8 *)**(undefined8 **)(lVar12 + 0x18);
            }
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,8);
            }
            *(undefined8 **)(local_90 + (ulong)local_88 * 8) = local_a0;
            local_88 = local_88 + 1;
            if (param_1 + param_2 == plVar11) goto LAB_00e94b38;
            lVar12 = *plVar11;
          } while (*(char *)(lVar12 + 0x10) == '\r');
        }
        else {
          local_88 = 0;
          local_84 = 0x10;
          local_90 = local_80;
          if (param_1 == param_1 + param_2) {
LAB_00e94a90:
            uVar6 = FUN_00f0e9b0(*param_1);
            uVar6 = FUN_00e92fbc(uVar6,local_90,local_88);
            goto LAB_00e946f4;
          }
          lVar12 = *param_1;
          plVar11 = param_1;
          if (*(char *)(lVar12 + 0x10) != '\r') {
            return 0;
          }
          do {
            plVar11 = plVar11 + 1;
            if (*(uint *)(lVar12 + 0x20) < 0x41) {
              uVar7 = (undefined4)*(undefined8 *)(lVar12 + 0x18);
            }
            else {
              uVar7 = (undefined4)**(undefined8 **)(lVar12 + 0x18);
            }
            local_a0 = (undefined8 *)CONCAT44(local_a0._4_4_,uVar7);
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,4);
            }
            *(undefined4 *)(local_90 + (ulong)local_88 * 4) = local_a0._0_4_;
            local_88 = local_88 + 1;
            if (param_1 + param_2 == plVar11) goto LAB_00e94a90;
            lVar12 = *plVar11;
          } while (*(char *)(lVar12 + 0x10) == '\r');
        }
      }
      else {
        local_88 = 0;
        local_84 = 0x10;
        local_90 = local_80;
        if (param_1 == param_1 + param_2) {
LAB_00e94af8:
          uVar6 = FUN_00f0e9b0(*param_1);
          uVar6 = FUN_00e92f84(uVar6,local_90,local_88);
          goto LAB_00e946f4;
        }
        lVar12 = *param_1;
        plVar11 = param_1;
        if (*(char *)(lVar12 + 0x10) != '\r') {
          return 0;
        }
        do {
          plVar11 = plVar11 + 1;
          if (*(uint *)(lVar12 + 0x20) < 0x41) {
            uVar9 = (undefined2)*(undefined8 *)(lVar12 + 0x18);
          }
          else {
            uVar9 = (undefined2)**(undefined8 **)(lVar12 + 0x18);
          }
          local_a0 = (undefined8 *)CONCAT62(local_a0._2_6_,uVar9);
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,local_80,0,2);
          }
          *(undefined2 *)(local_90 + (ulong)local_88 * 2) = local_a0._0_2_;
          local_88 = local_88 + 1;
          if (param_1 + param_2 == plVar11) goto LAB_00e94af8;
          lVar12 = *plVar11;
        } while (*(char *)(lVar12 + 0x10) == '\r');
      }
    }
    else {
      local_88 = 0;
      local_84 = 0x10;
      local_90 = local_80;
      if (param_1 == param_1 + param_2) {
LAB_00e948a0:
        uVar6 = FUN_00f0e9b0(*param_1);
        uVar6 = FUN_00e92f4c(uVar6,local_90,local_88);
        goto LAB_00e946f4;
      }
      lVar12 = *param_1;
      plVar11 = param_1;
      if (*(char *)(lVar12 + 0x10) != '\r') {
        return 0;
      }
      do {
        plVar11 = plVar11 + 1;
        if (*(uint *)(lVar12 + 0x20) < 0x41) {
          uVar2 = (undefined1)*(undefined8 *)(lVar12 + 0x18);
        }
        else {
          uVar2 = (undefined1)**(undefined8 **)(lVar12 + 0x18);
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,1);
        }
        local_90[local_88] = uVar2;
        local_88 = local_88 + 1;
        if (param_1 + param_2 == plVar11) goto LAB_00e948a0;
        lVar12 = *plVar11;
      } while (*(char *)(lVar12 + 0x10) == '\r');
    }
  }
  else {
    if (cVar4 != '\x0e') {
      return 0;
    }
    cVar4 = *(char *)(lVar12 + 8);
    if (cVar4 == '\x01') {
      local_84 = 0x10;
      local_88 = 0;
      local_90 = local_80;
      if (param_1 == param_1 + param_2) {
LAB_00e94d94:
        uVar6 = FUN_00f0e9b0(plVar11);
        uVar6 = FUN_00e9302c(uVar6,local_90,local_88);
        goto LAB_00e946f4;
      }
      lVar12 = FUN_00fcdc28(plVar11);
      plVar13 = param_1;
      do {
        plVar13 = plVar13 + 1;
        if (lVar12 == plVar11[4]) {
          FUN_00fd4a20(&local_a0,plVar11 + 4);
        }
        else {
          FUN_00fd1234(&local_a0,plVar11 + 4);
        }
        uVar1 = local_98;
        if (local_98 < 0x41) {
          uVar9 = SUB82(local_a0,0);
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_a0);
          uVar9 = 0xffff;
          if (uVar1 - iVar5 < 0x41) {
            uVar9 = (undefined2)*local_a0;
          }
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,2);
        }
        *(undefined2 *)(local_90 + (ulong)local_88 * 2) = uVar9;
        local_88 = local_88 + 1;
        if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
          operator_delete__(local_a0);
        }
        if (param_1 + param_2 == plVar13) {
          plVar11 = (long *)*param_1;
          goto LAB_00e94d94;
        }
        plVar11 = (long *)*plVar13;
      } while ((char)plVar11[2] == '\x0e');
    }
    else if (cVar4 == '\x02') {
      local_84 = 0x10;
      local_88 = 0;
      local_90 = local_80;
      if (param_1 == param_1 + param_2) {
LAB_00e94db4:
        uVar6 = FUN_00f0e9b0(plVar11);
        uVar6 = FUN_00e93064(uVar6,local_90,local_88);
        goto LAB_00e946f4;
      }
      lVar12 = FUN_00fcdc28(plVar11);
      plVar13 = param_1;
      do {
        plVar13 = plVar13 + 1;
        if (lVar12 == plVar11[4]) {
          FUN_00fd4a20(&local_a0,plVar11 + 4);
        }
        else {
          FUN_00fd1234(&local_a0,plVar11 + 4);
        }
        uVar1 = local_98;
        if (local_98 < 0x41) {
          uVar7 = SUB84(local_a0,0);
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_a0);
          uVar7 = 0xffffffff;
          if (uVar1 - iVar5 < 0x41) {
            uVar7 = (undefined4)*local_a0;
          }
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,4);
        }
        *(undefined4 *)(local_90 + (ulong)local_88 * 4) = uVar7;
        local_88 = local_88 + 1;
        if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
          operator_delete__(local_a0);
        }
        if (param_1 + param_2 == plVar13) {
          plVar11 = (long *)*param_1;
          goto LAB_00e94db4;
        }
        plVar11 = (long *)*plVar13;
      } while ((char)plVar11[2] == '\x0e');
    }
    else {
      if (cVar4 != '\x03') {
        return 0;
      }
      local_84 = 0x10;
      local_88 = 0;
      local_90 = local_80;
      if (param_1 == param_1 + param_2) {
LAB_00e94b1c:
        uVar6 = FUN_00f0e9b0(plVar11);
        uVar6 = FUN_00e9309c(uVar6,local_90,local_88);
        goto LAB_00e946f4;
      }
      lVar12 = FUN_00fcdc28(plVar11);
      plVar13 = param_1;
      do {
        if (plVar11[4] == lVar12) {
          FUN_00fd4a20(&local_a0,plVar11 + 4);
        }
        else {
          FUN_00fd1234(&local_a0,plVar11 + 4);
        }
        uVar1 = local_98;
        if (local_98 < 0x41) {
          puVar10 = local_a0;
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_a0);
          puVar10 = (undefined8 *)0xffffffffffffffff;
          if (uVar1 - iVar5 < 0x41) {
            puVar10 = (undefined8 *)*local_a0;
          }
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        *(undefined8 **)(local_90 + (ulong)local_88 * 8) = puVar10;
        local_88 = local_88 + 1;
        if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
          operator_delete__(local_a0);
        }
        plVar13 = plVar13 + 1;
        if (param_1 + param_2 == plVar13) {
          plVar11 = (long *)*param_1;
          goto LAB_00e94b1c;
        }
        plVar11 = (long *)*plVar13;
      } while ((char)plVar11[2] == '\x0e');
    }
  }
  uVar6 = 0;
LAB_00e946f4:
  if (local_90 == local_80) {
    return uVar6;
  }
  free(local_90);
  return uVar6;
}


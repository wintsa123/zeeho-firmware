// 功能：功能未能确认；可见对 SUB82、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e93b80
// address: 0xe93b80
// body: available
// range: 0xe93b80-0xe944d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e93b80(undefined8 param_1,long *param_2,long param_3)

{
  undefined1 uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  long *plVar16;
  undefined8 *local_a0;
  uint local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if (param_3 == 0) {
LAB_00e93c34:
    uVar12 = FUN_00e92b1c(param_1);
    return uVar12;
  }
  plVar11 = (long *)*param_2;
  cVar4 = (char)plVar11[2];
  plVar16 = param_2;
  if (cVar4 == '\t') {
    plVar6 = param_2;
    if (param_2 == param_2 + param_3) {
LAB_00e93c8c:
      uVar12 = FUN_00e939c8(param_1);
      return uVar12;
    }
    do {
      plVar6 = plVar6 + 1;
      if (param_2 + param_3 == plVar6) goto LAB_00e93c8c;
    } while (plVar11 == (long *)*plVar6);
    cVar3 = FUN_00e8e9b0(plVar11);
    if (cVar3 != '\0') goto LAB_00e93c2c;
  }
  else {
    cVar3 = FUN_00e8e9b0(plVar11);
    if (cVar3 != '\0') {
      if (param_2 == param_2 + param_3) goto LAB_00e93c34;
LAB_00e93c2c:
      do {
        plVar16 = plVar16 + 1;
        if (param_2 + param_3 == plVar16) goto LAB_00e93c34;
      } while (plVar11 == (long *)*plVar16);
    }
  }
  lVar14 = *plVar11;
  cVar3 = FUN_00e8f908(lVar14);
  if (cVar3 == '\0') {
    return 0;
  }
  if (cVar4 == '\r') {
    cVar4 = FUN_00f04408(lVar14,8);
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
          if (param_2 == param_2 + param_3) {
LAB_00e9420c:
            uVar12 = FUN_00f0e9b0(*param_2);
            uVar2 = local_88;
            puVar15 = local_90;
            uVar12 = thunk_FUN_00f06fbc(uVar12,0x40);
            uVar10 = (ulong)uVar2;
            uVar13 = uVar10 << 3;
LAB_00e93f90:
            uVar12 = FUN_00f0849c(uVar12,uVar10);
            uVar12 = FUN_00e92ca4(puVar15,uVar13,uVar12);
            goto LAB_00e93e70;
          }
          lVar14 = *param_2;
          plVar16 = param_2;
          if (*(char *)(lVar14 + 0x10) != '\r') {
            return 0;
          }
          do {
            plVar16 = plVar16 + 1;
            if (*(uint *)(lVar14 + 0x20) < 0x41) {
              local_a0 = *(undefined8 **)(lVar14 + 0x18);
            }
            else {
              local_a0 = (undefined8 *)**(undefined8 **)(lVar14 + 0x18);
            }
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,8);
            }
            *(undefined8 **)(local_90 + (ulong)local_88 * 8) = local_a0;
            local_88 = local_88 + 1;
            if (param_2 + param_3 == plVar16) goto LAB_00e9420c;
            lVar14 = *plVar16;
          } while (*(char *)(lVar14 + 0x10) == '\r');
        }
        else {
          local_88 = 0;
          local_84 = 0x10;
          local_90 = local_80;
          if (param_2 == param_2 + param_3) {
LAB_00e94234:
            uVar12 = FUN_00f0e9b0(*param_2);
            uVar2 = local_88;
            puVar15 = local_90;
            uVar12 = thunk_FUN_00f06fbc(uVar12,0x20);
            uVar10 = (ulong)uVar2;
            uVar13 = uVar10 << 2;
            goto LAB_00e93f90;
          }
          lVar14 = *param_2;
          plVar16 = param_2;
          if (*(char *)(lVar14 + 0x10) != '\r') {
            return 0;
          }
          do {
            plVar16 = plVar16 + 1;
            if (*(uint *)(lVar14 + 0x20) < 0x41) {
              uVar8 = (undefined4)*(undefined8 *)(lVar14 + 0x18);
            }
            else {
              uVar8 = (undefined4)**(undefined8 **)(lVar14 + 0x18);
            }
            local_a0 = (undefined8 *)CONCAT44(local_a0._4_4_,uVar8);
            if (local_84 <= local_88) {
              FUN_00ffe354(&local_90,local_80,0,4);
            }
            *(undefined4 *)(local_90 + (ulong)local_88 * 4) = local_a0._0_4_;
            local_88 = local_88 + 1;
            if (param_2 + param_3 == plVar16) goto LAB_00e94234;
            lVar14 = *plVar16;
          } while (*(char *)(lVar14 + 0x10) == '\r');
        }
      }
      else {
        local_88 = 0;
        local_84 = 0x10;
        local_90 = local_80;
        if (param_2 == param_2 + param_3) {
LAB_00e941c8:
          uVar12 = FUN_00f0e9b0(*param_2);
          uVar2 = local_88;
          puVar15 = local_90;
          uVar12 = thunk_FUN_00f06fbc(uVar12,0x10);
          uVar10 = (ulong)uVar2;
          uVar13 = uVar10 * 2;
          goto LAB_00e93f90;
        }
        lVar14 = *param_2;
        plVar16 = param_2;
        if (*(char *)(lVar14 + 0x10) != '\r') {
          return 0;
        }
        do {
          plVar16 = plVar16 + 1;
          if (*(uint *)(lVar14 + 0x20) < 0x41) {
            uVar7 = (undefined2)*(undefined8 *)(lVar14 + 0x18);
          }
          else {
            uVar7 = (undefined2)**(undefined8 **)(lVar14 + 0x18);
          }
          local_a0 = (undefined8 *)CONCAT62(local_a0._2_6_,uVar7);
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,local_80,0,2);
          }
          *(undefined2 *)(local_90 + (ulong)local_88 * 2) = local_a0._0_2_;
          local_88 = local_88 + 1;
          if (param_2 + param_3 == plVar16) goto LAB_00e941c8;
          lVar14 = *plVar16;
        } while (*(char *)(lVar14 + 0x10) == '\r');
      }
    }
    else {
      local_88 = 0;
      local_84 = 0x10;
      local_90 = local_80;
      if (param_2 == param_2 + param_3) {
LAB_00e93f74:
        uVar12 = FUN_00f0e9b0(*param_2);
        puVar15 = local_90;
        uVar10 = (ulong)local_88;
        uVar12 = thunk_FUN_00f06fbc(uVar12,8);
        uVar13 = uVar10;
        goto LAB_00e93f90;
      }
      lVar14 = *param_2;
      plVar16 = param_2;
      if (*(char *)(lVar14 + 0x10) != '\r') {
        return 0;
      }
      do {
        plVar16 = plVar16 + 1;
        if (*(uint *)(lVar14 + 0x20) < 0x41) {
          uVar1 = (undefined1)*(undefined8 *)(lVar14 + 0x18);
        }
        else {
          uVar1 = (undefined1)**(undefined8 **)(lVar14 + 0x18);
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,1);
        }
        local_90[local_88] = uVar1;
        local_88 = local_88 + 1;
        if (param_2 + param_3 == plVar16) goto LAB_00e93f74;
        lVar14 = *plVar16;
      } while (*(char *)(lVar14 + 0x10) == '\r');
    }
  }
  else {
    if (cVar4 != '\x0e') {
      return 0;
    }
    cVar4 = *(char *)(lVar14 + 8);
    if (cVar4 == '\x01') {
      local_88 = 0;
      local_84 = 0x10;
      local_90 = local_80;
      if (param_2 == param_2 + param_3) {
LAB_00e94490:
        uVar12 = FUN_00f0e9b0(plVar11);
        uVar12 = FUN_00e92ea4(uVar12,local_90,local_88);
        goto LAB_00e93e70;
      }
      lVar14 = FUN_00fcdc28();
      plVar16 = param_2;
      do {
        plVar16 = plVar16 + 1;
        if (plVar11[4] == lVar14) {
          FUN_00fd4a20(&local_a0,plVar11 + 4);
        }
        else {
          FUN_00fd1234(&local_a0,plVar11 + 4);
        }
        uVar2 = local_98;
        if (local_98 < 0x41) {
          uVar7 = SUB82(local_a0,0);
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_a0);
          uVar7 = 0xffff;
          if (uVar2 - iVar5 < 0x41) {
            uVar7 = (undefined2)*local_a0;
          }
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,2);
        }
        *(undefined2 *)(local_90 + (ulong)local_88 * 2) = uVar7;
        local_88 = local_88 + 1;
        if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
          operator_delete__(local_a0);
        }
        if (param_2 + param_3 == plVar16) {
          plVar11 = (long *)*param_2;
          goto LAB_00e94490;
        }
        plVar11 = (long *)*plVar16;
      } while ((char)plVar11[2] == '\x0e');
    }
    else if (cVar4 == '\x02') {
      local_88 = 0;
      local_84 = 0x10;
      local_90 = local_80;
      if (param_2 == param_2 + param_3) {
LAB_00e944b4:
        uVar12 = FUN_00f0e9b0(plVar11);
        uVar12 = FUN_00e92edc(uVar12,local_90,local_88);
        goto LAB_00e93e70;
      }
      lVar14 = FUN_00fcdc28();
      plVar16 = param_2;
      do {
        if (lVar14 == plVar11[4]) {
          FUN_00fd4a20(&local_a0,plVar11 + 4);
        }
        else {
          FUN_00fd1234(&local_a0,plVar11 + 4);
        }
        uVar2 = local_98;
        if (local_98 < 0x41) {
          uVar8 = SUB84(local_a0,0);
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_a0);
          uVar8 = 0xffffffff;
          if (uVar2 - iVar5 < 0x41) {
            uVar8 = (undefined4)*local_a0;
          }
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,4);
        }
        *(undefined4 *)(local_90 + (ulong)local_88 * 4) = uVar8;
        local_88 = local_88 + 1;
        if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
          operator_delete__(local_a0);
        }
        plVar16 = plVar16 + 1;
        if (param_2 + param_3 == plVar16) {
          plVar11 = (long *)*param_2;
          goto LAB_00e944b4;
        }
        plVar11 = (long *)*plVar16;
      } while ((char)plVar11[2] == '\x0e');
    }
    else {
      if (cVar4 != '\x03') {
        return 0;
      }
      local_84 = 0x10;
      local_88 = 0;
      local_90 = local_80;
      if (param_2 == param_2 + param_3) {
LAB_00e941f0:
        uVar12 = FUN_00f0e9b0(plVar11);
        uVar12 = FUN_00e92f14(uVar12,local_90,local_88);
        goto LAB_00e93e70;
      }
      lVar14 = FUN_00fcdc28(plVar11);
      plVar16 = param_2;
      do {
        if (lVar14 == plVar11[4]) {
          FUN_00fd4a20(&local_a0,plVar11 + 4);
        }
        else {
          FUN_00fd1234(&local_a0,plVar11 + 4);
        }
        uVar2 = local_98;
        if (local_98 < 0x41) {
          puVar9 = local_a0;
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_a0);
          puVar9 = (undefined8 *)0xffffffffffffffff;
          if (uVar2 - iVar5 < 0x41) {
            puVar9 = (undefined8 *)*local_a0;
          }
        }
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        *(undefined8 **)(local_90 + (ulong)local_88 * 8) = puVar9;
        local_88 = local_88 + 1;
        if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
          operator_delete__(local_a0);
        }
        plVar16 = plVar16 + 1;
        if (param_2 + param_3 == plVar16) {
          plVar11 = (long *)*param_2;
          goto LAB_00e941f0;
        }
        plVar11 = (long *)*plVar16;
      } while ((char)plVar11[2] == '\x0e');
    }
  }
  uVar12 = 0;
LAB_00e93e70:
  if (local_90 == local_80) {
    return uVar12;
  }
  free(local_90);
  return uVar12;
}


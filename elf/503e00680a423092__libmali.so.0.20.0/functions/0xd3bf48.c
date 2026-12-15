// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d3bf48
// address: 0xd3bf48
// body: available
// range: 0xd3bf48-0xd3c3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00d3bf48(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_28 [40];
  
  uVar13 = 7;
  puVar11 = (undefined8 *)param_1[2];
  for (puVar10 = (undefined8 *)param_1[1]; puVar11 != puVar10; puVar10 = puVar10 + 1) {
    uVar5 = (**(code **)(*(long *)*puVar10 + 0x40))((long *)*puVar10,param_2,param_3);
    uVar13 = uVar5 & uVar13;
    if ((uVar13 & 3) == 0) {
      return 4;
    }
  }
  if ((((*(char *)(param_2 + 0x10) == 'O') && (lVar12 = *(long *)(param_2 + -0x18), lVar12 != 0)) &&
      (*(char *)(lVar12 + 0x10) == '\0')) && ((*(byte *)(lVar12 + 0x21) >> 5 & 1) != 0)) {
    uVar5 = *(uint *)(lVar12 + 0x24);
    if (uVar5 < 0x60d) {
      if (0x5fd < uVar5) {
        return 7;
      }
      if (uVar5 == 0x541) {
        return 7;
      }
      if (uVar5 < 0x542) {
        if (uVar5 == 0x527) {
          return 7;
        }
        if (0x526 < uVar5) {
          uVar5 = uVar5 - 0x52d;
          goto joined_r0x00d3c10c;
        }
      }
      else if (0x59a < uVar5) {
        if (uVar5 < 0x5a1) {
          return 7;
        }
        if (uVar5 - 0x5a2 < 7) {
          return 7;
        }
      }
    }
    else if (uVar5 < 0x653) {
      if (0x64f < uVar5) {
        return 7;
      }
      if (0x632 < uVar5) {
        if (uVar5 < 0x638) {
          return 7;
        }
        uVar5 = uVar5 - 0x641;
        goto joined_r0x00d3c10c;
      }
    }
    else {
      if (uVar5 == 0x659) {
        return 7;
      }
      if (0x658 < uVar5) {
        uVar5 = uVar5 - 0x666;
joined_r0x00d3c10c:
        if (uVar5 < 2) {
          return 7;
        }
      }
    }
  }
  puVar10 = (undefined8 *)param_1[1];
  uVar5 = 0x3f;
  puVar11 = (undefined8 *)param_1[2];
  if (puVar10 == puVar11) {
LAB_00d3c25c:
    if (uVar5 >> 5 != 0) goto LAB_00d3c260;
  }
  else {
    do {
      uVar6 = (**(code **)(*(long *)*puVar10 + 0x30))((long *)*puVar10,param_2);
      uVar5 = uVar6 & uVar5;
      if (uVar5 == 4) {
        return 4;
      }
      puVar10 = puVar10 + 1;
    } while (puVar11 != puVar10);
    if (uVar5 == 0x17) {
      return 4;
    }
    if ((uVar5 >> 1 & 1) == 0) {
      uVar13 = uVar13 & 5;
    }
    else if ((uVar5 & 1) == 0) {
      uVar13 = uVar13 & 6;
    }
    if ((uVar5 & 0x30) != 0) goto LAB_00d3c25c;
  }
  if (((uVar5 & 3) != 0) && ((uVar5 >> 3 & 1) != 0)) {
    uVar5 = *(uint *)(param_2 + 0x14);
    lVar12 = -0x48;
    if (*(char *)(param_2 + 0x10) != '\x1d') {
      lVar12 = -0x18;
    }
    if (*(char *)(param_2 + 0x17) < '\0') {
      lVar7 = FUN_00f0bbd4(param_2);
      if (*(char *)(param_2 + 0x17) < '\0') {
        auVar15 = FUN_00f0bbd4(param_2);
        lVar8 = auVar15._0_8_ + auVar15._8_8_;
      }
      else {
        lVar8 = 0;
      }
      if ((int)(lVar8 - lVar7 >> 4) != 0) {
        if (-1 < *(char *)(param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd3c350);
          (*pcVar3)();
        }
        lVar7 = FUN_00f0bbd4(param_2);
        iVar1 = *(int *)(lVar7 + 8);
        if (-1 < *(char *)(param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd3c3a0);
          (*pcVar3)();
        }
        auVar15 = FUN_00f0bbd4(param_2);
        lVar12 = lVar12 + (ulong)(uint)(*(int *)(auVar15._0_8_ + auVar15._8_8_ + -4) - iVar1) *
                          -0x18;
      }
    }
    puVar10 = (undefined8 *)(param_2 + ((ulong)uVar5 & 0xfffffff) * -0x18);
    if (puVar10 != (undefined8 *)(param_2 + lVar12)) {
      uVar5 = 4;
      bVar2 = true;
      do {
        if (*(char *)(*(long *)*puVar10 + 8) == '\x0f') {
          uVar9 = ((long)((long)puVar10 -
                         (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)) >> 3) *
                  -0x5555555555555555;
          FUN_00dc6d9c(auStack_28,param_2,uVar9,*param_1);
          puVar14 = (undefined8 *)param_1[2];
          puVar11 = (undefined8 *)param_1[1];
          if (puVar11 != puVar14) {
            do {
              cVar4 = (**(code **)(*(long *)*puVar11 + 0x18))((long *)*puVar11,auStack_28,param_3);
              if (cVar4 != '\x01') {
                if (cVar4 != '\0') {
                  bVar2 = (bool)(bVar2 & cVar4 == '\x03');
                  goto LAB_00d3c2f4;
                }
                bVar2 = false;
                goto LAB_00d3c1a4;
              }
              puVar11 = puVar11 + 1;
            } while (puVar14 != puVar11);
          }
          bVar2 = false;
LAB_00d3c2f4:
          uVar6 = FUN_00d3bebc(param_1,param_2,uVar9 & 0xffffffff);
          uVar5 = uVar6 & 0xff | uVar5;
        }
LAB_00d3c1a4:
        puVar10 = puVar10 + 3;
      } while (puVar10 != (undefined8 *)(param_2 + lVar12));
      if ((uVar5 & 3) != 0) {
        uVar5 = uVar5 & uVar13;
        uVar13 = uVar5 & 3;
        if (!bVar2) {
          uVar13 = uVar5 | 4;
        }
LAB_00d3c260:
        if ((uVar13 >> 1 & 1) == 0) {
          return uVar13;
        }
        puVar10 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)param_1[2];
        while( true ) {
          if (puVar10 == puVar11) {
            return uVar13;
          }
          cVar4 = (**(code **)(*(long *)*puVar10 + 0x20))((long *)*puVar10,param_3,0);
          if (cVar4 != '\0') break;
          puVar10 = puVar10 + 1;
        }
        return uVar13 & 5;
      }
    }
  }
  return 4;
}


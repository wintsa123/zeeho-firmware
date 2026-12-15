// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0078c09c
// address: 0x78c09c
// body: available
// range: 0x78c09c-0x78c5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0078c09c(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  long local_90;
  uint local_80;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar14 = (undefined8 *)puVar5[1];
    if (puVar14 == (undefined8 *)puVar5[2]) {
LAB_0078c11c:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x78c128);
      (*pcVar4)();
    }
    if ((undefined *)*puVar14 != &DAT_013e55f8) {
      do {
        puVar14 = puVar14 + 2;
        if ((undefined8 *)puVar5[2] == puVar14) goto LAB_0078c11c;
      } while ((undefined *)*puVar14 != &DAT_013e55f8);
    }
    plVar6 = (long *)puVar14[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013e55f8);
  }
  lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013e55f8);
  lVar12 = *(long *)(lVar7 + 0x100);
  lVar1 = lVar12 + (ulong)*(uint *)(lVar7 + 0x108) * 0x30;
  for (; lVar12 != lVar1; lVar12 = lVar12 + 0x30) {
    FUN_0078b2d4(param_2,lVar12);
  }
  lVar12 = *(long *)(lVar7 + 0x2f0);
  lVar1 = lVar12 + (ulong)*(uint *)(lVar7 + 0x2f8) * 0x18;
  if (lVar12 != lVar1) {
    do {
      lVar16 = *(long *)(lVar12 + 8);
      lVar7 = -0x48;
      if (*(char *)(lVar16 + 0x10) != '\x1d') {
        lVar7 = -0x18;
      }
      if (*(char *)(lVar16 + 0x17) < '\0') {
        lVar10 = FUN_00f0bbd4(lVar16);
        if (*(char *)(lVar16 + 0x17) < '\0') {
          auVar17 = FUN_00f0bbd4(lVar16);
          lVar11 = auVar17._0_8_ + auVar17._8_8_;
        }
        else {
          lVar11 = 0;
        }
        if ((int)(lVar11 - lVar10 >> 4) != 0) {
          if (-1 < *(char *)(lVar16 + 0x17)) goto LAB_0078c2c4;
          lVar10 = FUN_00f0bbd4(lVar16);
          iVar2 = *(int *)(lVar10 + 8);
          if (-1 < *(char *)(lVar16 + 0x17)) goto LAB_0078c320;
          auVar17 = FUN_00f0bbd4(lVar16);
          lVar7 = lVar7 + (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4) - iVar2) *
                          -0x18;
        }
      }
      uVar3 = (ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff;
      lVar7 = *(long *)(lVar16 + (ulong)((int)((long)(uVar3 * 0x18 + lVar7) >> 3) * -0x55555555 - 1)
                                 * 0x18 + uVar3 * -0x18);
      puVar5 = *(undefined8 **)(lVar7 + 0x18);
      if (0x40 < *(uint *)(lVar7 + 0x20)) {
        puVar5 = (undefined8 *)*puVar5;
      }
      if ((uint)puVar5 < 8) {
        lVar16 = *(long *)(lVar12 + 0x10);
        uVar3 = (ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff;
        lVar7 = *(long *)(lVar16 + uVar3 * -0x18 + 0x48);
        puVar5 = *(undefined8 **)(lVar7 + 0x18);
        if (0x40 < *(uint *)(lVar7 + 0x20)) {
          puVar5 = (undefined8 *)*puVar5;
        }
        if ((uint)puVar5 < 4) {
          lVar7 = *(long *)(lVar16 + uVar3 * -0x18 + 0x60);
          puVar14 = *(undefined8 **)(lVar7 + 0x18);
          if (0x40 < *(uint *)(lVar7 + 0x20)) {
            puVar14 = (undefined8 *)*puVar14;
          }
          if ((uint)puVar5 == (uint)puVar14) {
            lVar7 = *(long *)(*(long *)(lVar12 + 8) +
                             ((ulong)*(uint *)(*(long *)(lVar12 + 8) + 0x14) & 0xfffffff) * -0x18);
            if (*(uint *)(lVar7 + 0x20) < 0x41) {
              local_80 = (uint)*(undefined8 *)(lVar7 + 0x18);
            }
            else {
              local_80 = (uint)**(undefined8 **)(lVar7 + 0x18);
            }
            local_30 = FUN_00f0e9b0(lVar16);
            local_18 = 0;
            local_10 = 0;
            local_38 = lVar16 + 0x18;
            local_20 = 0;
            local_60[0] = *(long *)(lVar16 + 0x30);
            local_40 = *(undefined8 *)(lVar16 + 0x28);
            local_48 = 0;
            local_28 = 0;
            if (local_60[0] == 0) {
              local_48 = 0;
            }
            else {
              FUN_00ef4498(local_60,local_60[0],2);
              if (local_48 != 0) {
                FUN_00ef1b74(&local_48);
              }
              local_48 = local_60[0];
              if (local_60[0] != 0) {
                FUN_00ef4ba0(local_60,local_60[0],&local_48);
              }
            }
            puVar5 = *(undefined8 **)(lVar12 + 0x10);
            uVar3 = (ulong)*(uint *)((long)puVar5 + 0x14) & 0xfffffff;
            puVar14 = *(undefined8 **)(puVar5[uVar3 * -3 + 6] + 0x18);
            if (0x40 < *(uint *)(puVar5[uVar3 * -3 + 6] + 0x20)) {
              puVar14 = (undefined8 *)*puVar14;
            }
            uVar13 = *puVar5;
            puVar8 = *(undefined8 **)(puVar5[uVar3 * -3 + 9] + 0x18);
            if (0x40 < *(uint *)(puVar5[uVar3 * -3 + 9] + 0x20)) {
              puVar8 = (undefined8 *)*puVar8;
            }
            lVar7 = *(long *)(lVar12 + 8);
            local_90 = -0x48;
            if (*(char *)(lVar7 + 0x10) != '\x1d') {
              local_90 = -0x18;
            }
            if (*(char *)(lVar7 + 0x17) < '\0') {
              lVar10 = FUN_00f0bbd4(lVar7);
              if (*(char *)(lVar7 + 0x17) < '\0') {
                auVar17 = FUN_00f0bbd4(lVar7);
                lVar11 = auVar17._0_8_ + auVar17._8_8_;
              }
              else {
                lVar11 = 0;
              }
              if ((int)(lVar11 - lVar10 >> 4) != 0) {
                if (-1 < *(char *)(lVar7 + 0x17)) {
LAB_0078c2c4:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x78c2d0);
                  (*pcVar4)();
                }
                lVar10 = FUN_00f0bbd4(lVar7);
                iVar2 = *(int *)(lVar10 + 8);
                if (-1 < *(char *)(lVar7 + 0x17)) {
LAB_0078c320:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x78c32c);
                  (*pcVar4)();
                }
                auVar17 = FUN_00f0bbd4(lVar7);
                local_90 = local_90 +
                           (ulong)(uint)(*(int *)(auVar17._0_8_ + auVar17._8_8_ + -4) - iVar2) *
                           -0x18;
              }
            }
            uVar3 = (ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff;
            lVar7 = *(long *)(lVar7 + (ulong)((int)((long)(uVar3 * 0x18 + local_90) >> 3) *
                                              -0x55555555 - 1) * 0x18 + uVar3 * -0x18);
            if (*(uint *)(lVar7 + 0x20) < 0x41) {
              uVar15 = *(undefined8 *)(lVar7 + 0x18);
            }
            else {
              uVar15 = **(undefined8 **)(lVar7 + 0x18);
            }
            uVar9 = FUN_00f04f48(*param_2);
            uVar9 = FUN_00e9566c(uVar9,(ulong)puVar14 & 0xffffffff,0);
            local_50 = 1;
            local_4f = 1;
            uVar13 = FUN_0073f028(&local_48,param_2,uVar13,(ulong)puVar8 & 0xffffffff,uVar15,uVar9,
                                  (local_80 & 0xffff) == 2,local_60);
            FUN_00f11284(lVar16,uVar13);
            FUN_00ecdbac(lVar16);
            if (local_48 != 0) {
              FUN_00ef1b74(&local_48);
            }
          }
        }
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != lVar1);
  }
  return 1;
}


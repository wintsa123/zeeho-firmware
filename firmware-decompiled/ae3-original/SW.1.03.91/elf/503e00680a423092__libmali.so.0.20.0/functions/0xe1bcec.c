// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e1bcec
// address: 0xe1bcec
// body: available
// range: 0xe1bcec-0xe1c123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e1bcec(long *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  size_t __size;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  uint uVar19;
  uint local_cc;
  undefined8 local_c0;
  undefined8 *local_b8;
  long *local_b0;
  undefined8 **local_a8;
  undefined8 **local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  lVar16 = *param_1;
  uVar8 = FUN_00de26a4(**(undefined8 **)(param_2 + 0x20));
  local_c0 = FUN_00de34f4(lVar16,uVar8);
  lVar17 = *(long *)(param_2 + 0x20);
  lVar16 = lVar17 + *(long *)(param_2 + 0x28) * 8;
  local_88 = 0;
  local_84 = 8;
  local_90 = local_80;
  if (lVar17 == lVar16) {
    uVar14 = 0;
  }
  else {
    do {
      uVar8 = FUN_00e1a0cc(param_1,*(undefined8 *)(lVar16 + -8));
      uVar14 = (ulong)local_88;
      uVar18 = *(undefined8 *)(lVar16 + -8);
      if (local_88 < local_84) {
        lVar13 = uVar14 << 4;
      }
      else {
        uVar1 = (ulong)local_84 + 2;
        uVar12 = uVar1 | uVar1 >> 1;
        uVar12 = uVar12 | uVar12 >> 2;
        uVar12 = uVar12 | uVar12 >> 4;
        uVar12 = uVar12 | uVar12 >> 8;
        local_b0 = (long *)((uVar12 | uVar12 >> 0x10 | uVar1 >> 0x20) + 1);
        if (local_b0 < (long *)0x100000000) {
          __size = (long)local_b0 * 0x10;
          local_cc = (uint)local_b0;
        }
        else {
          local_b0 = (long *)0xffffffff;
          local_cc = 0xffffffff;
          __size = 0xffffffff0;
        }
        puVar9 = malloc(__size);
        if (puVar9 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar14 = (ulong)local_88;
        }
        lVar13 = uVar14 * 0x10;
        puVar4 = puVar9;
        for (puVar5 = local_90; puVar5 != local_90 + uVar14 * 2; puVar5 = puVar5 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            uVar2 = puVar5[1];
            *puVar4 = *puVar5;
            puVar4[1] = uVar2;
          }
          puVar4 = puVar4 + 2;
        }
        if (local_90 != local_80) {
          free(local_90);
          uVar14 = (ulong)local_88;
          lVar13 = uVar14 << 4;
        }
        local_84 = local_cc;
        local_90 = puVar9;
      }
      if ((long)local_90 + lVar13 != 0) {
        *(undefined8 *)((long)local_90 + lVar13) = uVar8;
        *(undefined8 *)((long)local_90 + lVar13 + 8) = uVar18;
        uVar14 = (ulong)local_88;
      }
      lVar16 = lVar16 + -8;
      local_88 = (uint)(uVar14 + 1);
    } while (lVar17 != lVar16);
    uVar14 = (uVar14 + 1) * 0x10 & 0xffffffff0;
  }
  lVar16 = 0;
  FUN_00e19ce4(local_90,(long)local_90 + uVar14,*(undefined8 *)(*param_1 + 0x20));
  local_98 = &local_c0;
  local_a8 = &local_b8;
  local_b8 = local_90;
  local_b0 = param_1;
  local_a0 = &local_90;
  if (local_90 != local_90 + (ulong)local_88 * 2) {
    do {
      if (lVar16 == 0) {
        lVar16 = FUN_00e1bb68(&local_b0);
      }
      else {
        cVar6 = FUN_00de27bc(local_b8[1]);
        if (cVar6 == '\0') {
          plVar10 = (long *)FUN_00e1bb68(&local_b0);
          plVar11 = (long *)FUN_00e1ab1c(param_1,lVar16,local_c0);
          bVar3 = *(byte *)(plVar11 + 2);
          plVar15 = plVar11;
          if (0x10 < bVar3) {
            bVar3 = *(byte *)(plVar10 + 2);
            plVar15 = plVar10;
            plVar10 = plVar11;
          }
          if (bVar3 == 0xd) {
            uVar19 = *(uint *)(plVar15 + 4);
            plVar11 = plVar15 + 3;
            if (uVar19 < 0x41) {
              uVar14 = plVar15[3];
              if ((uVar14 == 0) || ((uVar14 - 1 & uVar14) != 0)) goto LAB_00e1c064;
LAB_00e1c0b0:
              iVar7 = (int)LZCOUNT(*plVar11);
              if (*plVar11 == 0) {
                iVar7 = 0x40;
              }
              iVar7 = iVar7 - (0x40 - uVar19);
              uVar8 = local_c0;
            }
            else {
              iVar7 = FUN_00fda1f4(plVar11);
              if (iVar7 != 1) {
LAB_00e1c064:
                if (*(char *)(*plVar15 + 8) == '\x10') goto LAB_00e1c074;
                goto LAB_00e1bfb8;
              }
LAB_00e1c010:
              uVar8 = local_c0;
              iVar7 = FUN_00fd9f6c(plVar11);
            }
            uVar8 = FUN_00e985c8(uVar8,(uVar19 - 1) - iVar7,0);
            lVar16 = FUN_00e1b164(param_1,0x18,plVar10,uVar8);
          }
          else {
            if ((*(char *)(*plVar15 + 8) == '\x10') && (bVar3 < 0x11)) {
LAB_00e1c074:
              lVar16 = FUN_00e99134(plVar15);
              if ((lVar16 != 0) && (*(char *)(lVar16 + 0x10) == '\r')) {
                uVar19 = *(uint *)(lVar16 + 0x20);
                plVar11 = (long *)(lVar16 + 0x18);
                if (uVar19 < 0x41) {
                  uVar14 = *(ulong *)(lVar16 + 0x18);
                  if ((uVar14 != 0) && ((uVar14 - 1 & uVar14) == 0)) goto LAB_00e1c0b0;
                }
                else {
                  iVar7 = FUN_00fda1f4(plVar11);
                  if (iVar7 == 1) goto LAB_00e1c010;
                }
              }
            }
LAB_00e1bfb8:
            lVar16 = FUN_00e1b1ac(param_1,plVar10,plVar15);
          }
        }
        else {
          uVar8 = FUN_00e1ab1c(param_1,lVar16,local_c0);
          uVar18 = FUN_00e98624(local_c0);
          lVar16 = FUN_00e1b164(param_1,0xe,uVar18,uVar8);
          local_b8 = local_b8 + 2;
        }
      }
    } while (local_b8 != local_90 + (ulong)local_88 * 2);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return lVar16;
}


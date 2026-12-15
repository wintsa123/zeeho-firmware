// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007b4528
// address: 0x7b4528
// body: available
// range: 0x7b4528-0x7b4a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b4528(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  ulong *puVar7;
  long *plVar8;
  long lVar9;
  code *pcVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  uint uVar17;
  undefined4 local_14;
  undefined8 local_10;
  ulong local_8;
  
  puVar7 = (ulong *)param_2[4];
  puVar15 = puVar7 + (ulong)*(uint *)(param_2 + 5) * 2;
  if (puVar7 != puVar15) {
    do {
      uVar16 = *puVar7 & 0xfffffffffffffff8;
      iVar6 = *(int *)(uVar16 + 0xec) + -1;
      *(int *)(uVar16 + 0xec) = iVar6;
      local_10 = uVar16;
      if (*(char *)(param_1 + 0x2c8) != '\0') {
        if ((*(byte *)((long)param_2 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(param_2);
        }
        FUN_00ae1bfc(uVar16,*(int *)((long)puVar7 + 0xc) + *(int *)((long)param_2 + 0x10c));
        iVar6 = *(int *)(local_10 + 0xec);
      }
      uVar16 = local_10;
      if ((iVar6 == 0) && (local_10 != param_1 + 0x48U)) {
        *(byte *)(local_10 + 0xfd) = *(byte *)(local_10 + 0xfd) | 2;
        if ((*(byte *)(local_10 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(local_10);
        }
        if (*(uint *)(uVar16 + 0x10c) < *(uint *)(param_1 + 0x2fc)) {
          *(uint *)(param_1 + 0x2fc) = *(uint *)(uVar16 + 0x10c);
        }
        if (DAT_013e5a70 == '\0') {
          plVar8 = *(long **)(param_1 + 0x2d0);
          if (*(char *)((long)plVar8 + 0xc) == '\0') goto LAB_007b460c;
          cVar5 = (**(code **)(*plVar8 + 0x50))();
          if (cVar5 == '\0') {
            if ((*(byte *)(local_10 + 0xfd) & 1) == 0) {
              *(byte *)(local_10 + 0xfd) = *(byte *)(local_10 + 0xfd) | 1;
              puVar11 = *(ulong **)(param_1 + 0x2e0);
              if (puVar11 == *(ulong **)(param_1 + 0x2e8)) {
                FUN_005e1f14(param_1 + 0x2d8,&local_10);
              }
              else {
                lVar12 = 0;
                if (puVar11 != (ulong *)0x0) {
                  *puVar11 = local_10;
                  lVar12 = *(long *)(param_1 + 0x2e0);
                }
                *(long *)(param_1 + 0x2e0) = lVar12 + 8;
              }
            }
            goto LAB_007b4658;
          }
          plVar8 = *(long **)(param_1 + 0x2d0);
          pcVar10 = *(code **)(*plVar8 + 0x58);
        }
        else {
          plVar8 = *(long **)(param_1 + 0x2d0);
LAB_007b460c:
          pcVar10 = *(code **)(*plVar8 + 0x58);
        }
        if (pcVar10 == FUN_007b2b00) {
          iVar6 = (int)plVar8[5] + 1;
          *(int *)(plVar8 + 5) = iVar6;
          *(int *)(local_10 + 0xdc) = iVar6;
          puVar11 = (ulong *)plVar8[3];
          local_8 = local_10;
          if (puVar11 == (ulong *)plVar8[4]) {
            FUN_005e1f14(plVar8 + 2,&local_8);
          }
          else {
            lVar12 = 0;
            if (puVar11 != (ulong *)0x0) {
              *puVar11 = local_10;
              lVar12 = plVar8[3];
            }
            plVar8[3] = lVar12 + 8;
          }
        }
        else {
          (*pcVar10)();
        }
      }
LAB_007b4658:
      if (((*puVar7 >> 1 & 3) == 0) && ((uint)puVar7[1] != 0)) {
        *(ulong *)(*(long *)(param_1 + 0x308) + (ulong)(uint)puVar7[1] * 8) =
             *puVar7 & 0xfffffffffffffff8;
        if (*(long *)(*(long *)(param_1 + 0x310) + (ulong)(uint)puVar7[1] * 8) == 0) {
          *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
          *(long **)(*(long *)(param_1 + 0x310) + (ulong)(uint)puVar7[1] * 8) = param_2;
        }
      }
      puVar7 = puVar7 + 2;
    } while (puVar15 != puVar7);
  }
  uVar3 = *(uint *)(*(long *)(param_1 + 0x18) + 0x10);
  if (*(long *)(*(long *)(param_1 + 0x308) + (ulong)uVar3 * 8) == 0) {
    lVar12 = *param_2;
    while (lVar12 != 0) {
      if ((*(short *)(lVar12 + 0x18) < 0) &&
         (*(uint *)(*(long *)(param_1 + 0x10) + 0x28) == ~(int)*(short *)(lVar12 + 0x18))) {
        local_14 = 0;
        local_10 = (ulong)local_10._4_4_ << 0x20;
        lVar12 = FUN_007acf40(lVar12,&local_14);
        uVar4 = *(uint *)(param_1 + 0x3c8);
        lVar9 = *(long *)(param_1 + 0x3b8);
        uVar16 = *(long *)(param_1 + 0x30) + (long)*(int *)(lVar12 + 0x1c) * 0x128;
        uVar17 = (uint)uVar16;
        if (uVar4 == 0) goto LAB_007b48a4;
        uVar2 = (uint)(uVar16 >> 4) & 0xfffffff ^ uVar17 >> 9;
        uVar14 = (ulong)(uVar2 & uVar4 - 1);
        puVar7 = (ulong *)(lVar9 + uVar14 * 0x10);
        uVar13 = *(ulong *)(lVar9 + uVar14 * 0x10);
        if (uVar16 == uVar13) goto LAB_007b484c;
        if (uVar13 == 0xfffffffffffffff8) goto LAB_007b4914;
        iVar6 = 1;
        puVar15 = (ulong *)0x0;
        goto LAB_007b49e8;
      }
      if (*(ushort *)(lVar12 + 0x38) == 0) {
        return;
      }
      plVar8 = (long *)(lVar12 + 0x20);
      lVar9 = (ulong)(*(ushort *)(lVar12 + 0x38) - 1) * 0x28;
      lVar12 = *(long *)(*plVar8 + lVar9);
      if (*(char *)(*(long *)(lVar12 + 0x28) + (ulong)*(uint *)(*plVar8 + lVar9 + 8) * 0x10) != 'x')
      {
        return;
      }
    }
  }
  return;
  while (uVar13 != 0xfffffffffffffff8) {
LAB_007b49e8:
    if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
      puVar15 = puVar7;
    }
    uVar1 = (int)uVar14 + iVar6;
    iVar6 = iVar6 + 1;
    uVar14 = (ulong)(uVar1 & uVar4 - 1);
    puVar7 = (ulong *)(lVar9 + uVar14 * 0x10);
    uVar13 = *(ulong *)(lVar9 + uVar14 * 0x10);
    if (uVar16 == uVar13) goto LAB_007b484c;
  }
  if (puVar15 != (ulong *)0x0) {
    puVar7 = puVar15;
  }
LAB_007b4914:
  iVar6 = *(int *)(param_1 + 0x3c0) + 1;
  if ((uint)(iVar6 * 4) < uVar4 * 3) {
    if (uVar4 >> 3 < (uVar4 - *(int *)(param_1 + 0x3c4)) - iVar6) goto LAB_007b48e4;
    FUN_007b438c(param_1 + 0x3b8);
    lVar12 = *(long *)(param_1 + 0x3b8);
    if (*(int *)(param_1 + 0x3c8) == 0) goto LAB_007b49c8;
    uVar4 = *(int *)(param_1 + 0x3c8) - 1;
    uVar14 = (ulong)(uVar2 & uVar4);
    puVar15 = (ulong *)(lVar12 + uVar14 * 0x10);
    uVar13 = *(ulong *)(lVar12 + uVar14 * 0x10);
    if ((uVar16 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar7 = puVar15;
        }
        uVar17 = (int)uVar14 + iVar6;
        iVar6 = iVar6 + 1;
        uVar14 = (ulong)(uVar17 & uVar4);
        puVar15 = (ulong *)(lVar12 + uVar14 * 0x10);
        uVar13 = *(ulong *)(lVar12 + uVar14 * 0x10);
        if (uVar16 == uVar13) goto LAB_007b48dc;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        iVar6 = *(int *)(param_1 + 0x3c0) + 1;
        goto LAB_007b48e4;
      }
    }
  }
  else {
LAB_007b48a4:
    FUN_007b438c(param_1 + 0x3b8,uVar4 * 2);
    lVar12 = *(long *)(param_1 + 0x3b8);
    if (*(int *)(param_1 + 0x3c8) == 0) {
LAB_007b49c8:
      *(int *)(param_1 + 0x3c0) = *(int *)(param_1 + 0x3c0) + 1;
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1000,0x7b49e0);
      (*pcVar10)();
    }
    uVar4 = *(int *)(param_1 + 0x3c8) - 1;
    uVar13 = (ulong)((uVar17 >> 4 ^ uVar17 >> 9) & uVar4);
    puVar15 = (ulong *)(lVar12 + uVar13 * 0x10);
    uVar14 = *(ulong *)(lVar12 + uVar13 * 0x10);
    if ((uVar16 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar7 = puVar15;
        }
        uVar17 = (int)uVar13 + iVar6;
        iVar6 = iVar6 + 1;
        uVar13 = (ulong)(uVar17 & uVar4);
        puVar15 = (ulong *)(lVar12 + uVar13 * 0x10);
        uVar14 = *(ulong *)(lVar12 + uVar13 * 0x10);
        if (uVar16 == uVar14) goto LAB_007b48dc;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        iVar6 = *(int *)(param_1 + 0x3c0) + 1;
        goto LAB_007b48e4;
      }
    }
  }
LAB_007b48dc:
  puVar7 = puVar15;
  iVar6 = *(int *)(param_1 + 0x3c0) + 1;
LAB_007b48e4:
  *(int *)(param_1 + 0x3c0) = iVar6;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
  }
  *puVar7 = uVar16;
  puVar7[1] = 0;
LAB_007b484c:
  puVar7[1] = (ulong)param_2;
  *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x304) + 1;
  *(ulong *)(*(long *)(param_1 + 0x308) + (ulong)uVar3 * 8) = uVar16;
  *(long **)(*(long *)(param_1 + 0x310) + (ulong)uVar3 * 8) = param_2;
  return;
}


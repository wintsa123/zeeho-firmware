// 功能：功能未能确认；通过 lVar10 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a8721c
// address: 0xa8721c
// body: available
// range: 0xa8721c-0xa8767b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8721c(long *param_1,long param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  ushort *puVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  undefined2 *puVar16;
  uint *puVar17;
  long lVar18;
  uint *puVar19;
  
  plVar8 = (long *)param_1[0xd];
  if ((int)plVar8[1] != 0) {
    if (((int)param_1[3] == 1) || ((*(byte *)(param_2 + 0xfc) >> 1 & 1) == 0)) {
LAB_00a87254:
      lVar10 = *plVar8;
    }
    else {
      lVar10 = *plVar8;
      if (*(code **)(lVar10 + 0x20) != (code *)&LAB_007acde0) {
        (**(code **)(lVar10 + 0x20))();
        plVar8 = (long *)param_1[0xd];
        goto LAB_00a87254;
      }
    }
    if (*(code **)(lVar10 + 0x28) != (code *)&LAB_007acde4) {
      (**(code **)(lVar10 + 0x28))(plVar8,param_2);
    }
  }
  lVar18 = *(long *)(param_2 + 0x18);
  lVar10 = *param_1;
  if (lVar18 == 0) {
    cVar4 = FUN_00b37fec(lVar10 + 0x2a8);
    if (cVar4 == '\0') {
      lVar18 = *(long *)(param_2 + 0x18);
    }
    else {
      lVar18 = FUN_00b385b0(lVar10 + 0x2a8,*(undefined8 *)(param_2 + 8));
      *(long *)(param_2 + 0x18) = lVar18;
    }
  }
  iVar5 = FUN_00b383f0(param_1[1],*(undefined8 *)(param_2 + 8),0);
  uVar14 = *(uint *)((long)param_1 + 0x74);
  uVar6 = *(uint *)(param_2 + 0x114);
  if ((int)param_1[3] == 1) {
    uVar6 = *(uint *)(param_2 + 0x110);
  }
  if (*(int *)(param_1[1] + 4) != 0) {
    if (*(int *)(param_1[1] + 4) == 1) {
      if (uVar14 < uVar6) {
        uVar14 = uVar6;
      }
    }
    else if ((uVar14 < uVar6) && ((*(byte *)(param_2 + 0xfd) >> 6 & 1) != 0)) {
      uVar14 = uVar6;
    }
  }
  *(int *)(param_1 + 0x11) = (int)param_1[0x11] + iVar5;
  cVar4 = FUN_00b37fec();
  if (cVar4 != '\0') {
    *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) - iVar5 * *(int *)(param_1[1] + 0x110);
    lVar10 = param_1[1];
    if ((*(uint *)((long)param_1 + 0xe4) != 0) &&
       (*(int *)(lVar10 + 0x114) <=
        *(int *)(lVar10 + 0x110) * (int)param_1[0x11] -
        *(int *)(param_1[0x12] + (ulong)*(uint *)((long)param_1 + 0xe4) * 4))) {
      *(undefined4 *)((long)param_1 + 0xe4) = 0;
    }
    uVar2 = *(ushort *)(lVar18 + 4);
    lVar15 = (ulong)*(ushort *)(lVar18 + 2) * 4;
    lVar10 = *(long *)(*(long *)(lVar10 + 0xb0) + 0x58);
    puVar3 = (undefined2 *)(lVar10 + lVar15);
    while (puVar3 != (undefined2 *)(lVar10 + lVar15 + (ulong)uVar2 * 4)) {
      puVar16 = puVar3 + 2;
      uVar6 = FUN_00a87168(param_1,*puVar3,puVar3[1],uVar14);
      puVar3 = puVar16;
      if (uVar14 < uVar6) {
        uVar14 = uVar6;
      }
    }
    if (*(char *)(param_2 + 0xfd) < '\0') {
      lVar15 = param_1[1];
      lVar10 = (ulong)*(ushort *)(lVar18 + 2) * 4;
      lVar13 = *(long *)(*(long *)(lVar15 + 0xb0) + 0x58);
      puVar9 = (ushort *)(lVar13 + lVar10);
      puVar1 = (ushort *)(lVar13 + lVar10 + (ulong)*(ushort *)(lVar18 + 4) * 4);
      if (puVar9 != puVar1) {
        while( true ) {
          uVar11 = (ulong)*puVar9;
          if (*(int *)(*(long *)(lVar15 + 0x20) + uVar11 * 0x20 + 0x10) == 0) {
            if ((int)param_1[3] == 1) {
              uVar6 = *(uint *)(param_1[0x1e] + uVar11 * 4);
              if (uVar6 == 0xffffffff) {
                uVar6 = 0;
              }
              if (uVar6 < puVar9[1] + uVar14) {
                uVar6 = puVar9[1] + uVar14;
              }
              *(uint *)(param_1[0x1e] + uVar11 * 4) = uVar6;
            }
            else {
              *(uint *)(param_1[0x1e] + uVar11 * 4) = uVar14;
            }
          }
          if (puVar9 + 2 == puVar1) break;
          puVar9 = puVar9 + 2;
          lVar15 = param_1[1];
        }
      }
    }
  }
  if ((int)param_1[3] == 1) {
    puVar19 = (uint *)(param_1 + 0x10);
    puVar17 = (uint *)((long)param_1 + 0x84);
  }
  else {
    puVar19 = (uint *)((long)param_1 + 0x84);
    puVar17 = (uint *)(param_1 + 0x10);
  }
  uVar6 = (uint)*(byte *)(param_2 + 0x104);
  if ((*(byte *)(param_2 + 0x104) & 1) == 0) {
    FUN_00ae18d8(param_2);
    uVar7 = *(uint *)(param_2 + 0x108);
    uVar6 = (uint)*(byte *)(param_2 + 0x104);
    if (*puVar19 < uVar7) {
      if ((*(byte *)(param_2 + 0x104) & 1) == 0) {
        FUN_00ae18d8(param_2);
        uVar7 = *(uint *)(param_2 + 0x108);
      }
      goto LAB_00a875e4;
    }
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x108);
    if (*puVar19 < uVar7) {
LAB_00a875e4:
      *puVar19 = uVar7;
      uVar6 = (uint)*(byte *)(param_2 + 0x104);
    }
  }
  if ((uVar6 >> 1 & 1) == 0) {
    FUN_00ae1a9c(param_2);
    uVar6 = *(uint *)(param_2 + 0x10c);
    if (uVar6 <= *puVar17) goto LAB_00a87464;
    if ((*(byte *)(param_2 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(param_2);
      uVar6 = *(uint *)(param_2 + 0x10c);
    }
LAB_00a87558:
    *puVar17 = uVar6;
    uVar6 = *(uint *)((long)param_1 + 0x74);
    if (uVar14 <= uVar6) goto LAB_00a87470;
LAB_00a87568:
    FUN_00a8700c(param_1,uVar14);
    *(int *)(param_1 + 0xf) = (int)param_1[0xf] + iVar5;
    lVar10 = param_1[1];
    if ((int)param_1[3] == 1) goto LAB_00a87590;
LAB_00a874bc:
    cVar4 = FUN_00b381f8(lVar10,*(undefined8 *)(param_2 + 8),0);
    if (cVar4 == '\0') goto LAB_00a874e0;
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x10c);
    if (*puVar17 < uVar6) goto LAB_00a87558;
LAB_00a87464:
    uVar6 = *(uint *)((long)param_1 + 0x74);
    if (uVar6 < uVar14) goto LAB_00a87568;
LAB_00a87470:
    lVar10 = param_1[1];
    if (*(uint *)((long)param_1 + 0xe4) == 0) {
      iVar12 = *(int *)(lVar10 + 0x110) * (int)param_1[0x11];
    }
    else {
      iVar12 = *(int *)(param_1[0x12] + (ulong)*(uint *)((long)param_1 + 0xe4) * 4);
    }
    uVar7 = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0x10) < uVar6) {
      uVar7 = uVar6;
    }
    *(bool *)(param_1 + 0x1d) =
         *(int *)(lVar10 + 0x114) < (int)(iVar12 - uVar7 * *(int *)(lVar10 + 0x114));
    *(int *)(param_1 + 0xf) = (int)param_1[0xf] + iVar5;
    if ((int)param_1[3] != 1) goto LAB_00a874bc;
LAB_00a87590:
    cVar4 = FUN_00b382f4(lVar10,*(undefined8 *)(param_2 + 8),0);
    if (cVar4 == '\0') {
      if ((int)param_1[3] == 1) goto LAB_00a874e0;
      lVar10 = param_1[1];
      goto LAB_00a874bc;
    }
  }
  uVar14 = uVar14 + 1;
  FUN_00a8700c(param_1,uVar14);
LAB_00a874e0:
  if (*(uint *)param_1[1] <= *(uint *)(param_1 + 0xf)) {
    do {
      uVar14 = uVar14 + 1;
      FUN_00a8700c(param_1,uVar14);
    } while (*(uint *)param_1[1] <= *(uint *)(param_1 + 0xf));
  }
  return;
}


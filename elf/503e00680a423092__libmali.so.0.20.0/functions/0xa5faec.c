// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00a5faec
// address: 0xa5faec
// body: available
// range: 0xa5faec-0xa5ff9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00a5faec(long param_1,uint param_2,long param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  code *pcVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  short *psVar13;
  long lVar14;
  short *psVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  byte bVar21;
  undefined1 *local_40;
  uint local_38;
  uint local_34;
  undefined1 auStack_30 [16];
  int local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (0 < (int)param_2) {
    if (param_3 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xa5fbc0);
      (*pcVar8)();
    }
    lVar17 = *(long *)(param_3 + 0x38);
    uVar2 = *(uint *)(*(long *)(param_3 + 8) + (ulong)param_2 * 0x18 + 0x10);
    lVar19 = (ulong)(uVar2 >> 4) * 2;
    uVar16 = (ulong)(ushort)(*(short *)(lVar17 + lVar19) + (short)param_2 * ((ushort)uVar2 & 0xf));
    psVar15 = (short *)(lVar17 + lVar19 + 2);
    while (psVar15 != (short *)0x0) {
      uVar5 = *(ushort *)(*(long *)(param_3 + 0x30) + uVar16 * 4);
      uVar12 = (ulong)uVar5;
      uVar18 = (ulong)*(ushort *)(*(long *)(param_3 + 0x30) + uVar16 * 4 + 2);
      if (uVar5 != 0) {
        do {
          psVar13 = (short *)(lVar17 + (ulong)*(uint *)(*(long *)(param_3 + 8) + uVar12 * 0x18 + 8)
                                       * 2);
          do {
            if (psVar13 == (short *)0x0) break;
            if (param_2 != (uint)uVar12) {
              bVar6 = true;
              goto LAB_00a5fbc4;
            }
            sVar4 = *psVar13;
            uVar12 = (ulong)(ushort)(sVar4 + (short)param_2);
            psVar13 = psVar13 + 1;
          } while (sVar4 != 0);
          if ((int)uVar18 == 0) break;
          uVar12 = uVar18;
          uVar18 = 0;
        } while( true );
      }
      sVar4 = *psVar15;
      uVar16 = (ulong)(ushort)(sVar4 + (short)uVar16);
      psVar15 = psVar15 + 1;
      if (sVar4 == 0) {
        psVar15 = (short *)0x0;
      }
    }
  }
  bVar6 = false;
LAB_00a5fbc4:
  local_38 = 0;
  local_34 = 4;
  local_20 = 0;
  local_40 = auStack_30;
  if (*(int *)(param_1 + 0x30) == 0) {
    bVar21 = 0;
LAB_00a5fd88:
    if (bVar21 < param_4) {
      bVar21 = 1;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x6000000;
      local_1c = param_2;
      FUN_00a5f49c(param_1,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38),&local_20);
    }
LAB_00a5fd90:
    if (local_40 != auStack_30) {
      free(local_40);
    }
    return bVar21;
  }
  iVar1 = *(int *)(param_1 + 0x30) + 1;
  lVar19 = 0;
  bVar21 = 0;
  iVar7 = 1;
  do {
    while ((((iVar20 = iVar7, lVar17 = *(long *)(param_1 + 0x28) + lVar19,
             *(char *)(*(long *)(param_1 + 0x28) + lVar19) != '\0' ||
             (bVar3 = *(byte *)(lVar17 + 3), (bVar3 & 0x11) != 0)) || ((char)bVar3 < '\0')) ||
           (uVar2 = *(uint *)(lVar17 + 4), uVar2 == 0))) {
LAB_00a5fd04:
      lVar19 = lVar19 + 0x20;
      iVar7 = iVar20 + 1;
      local_20 = iVar20;
      if (iVar20 + 1 == iVar1) goto joined_r0x00a5fd1c;
    }
    if (param_2 != uVar2) {
      if (((bVar6) && (((bVar3 & 1 ^ 1) & bVar3 >> 2 & 1) != 0)) && (0 < (int)uVar2)) {
        lVar14 = *(long *)(param_3 + 0x38);
        lVar17 = (ulong)*(uint *)(*(long *)(param_3 + 8) + (ulong)param_2 * 0x18 + 8) * 2;
        puVar9 = (ushort *)(lVar14 + lVar17 + 2);
        uVar10 = (uint)*(ushort *)(lVar14 + lVar17);
        uVar11 = uVar10 + param_2;
        if (uVar10 == 0) {
          puVar9 = (ushort *)0x0;
        }
        do {
          if (puVar9 == (ushort *)0x0) break;
          if (uVar2 == (uVar11 & 0xffff)) goto LAB_00a5ff30;
          uVar5 = *puVar9;
          uVar11 = (uint)uVar5 + (uVar11 & 0xffff);
          puVar9 = puVar9 + 1;
        } while (uVar5 != 0);
        lVar17 = (ulong)*(uint *)(*(long *)(param_3 + 8) + (ulong)uVar2 * 0x18 + 8) * 2;
        puVar9 = (ushort *)(lVar14 + lVar17 + 2);
        uVar11 = (uint)*(ushort *)(lVar14 + lVar17);
        uVar2 = uVar11 + uVar2;
        if (uVar11 == 0) {
          puVar9 = (ushort *)0x0;
        }
        do {
          if (puVar9 == (ushort *)0x0) break;
          if (param_2 == (uVar2 & 0xffff)) {
            if (local_34 <= local_38) {
              FUN_00ffe354(&local_40,auStack_30,0,4);
            }
            *(int *)(local_40 + (ulong)local_38 * 4) = local_20;
            local_38 = local_38 + 1;
            goto joined_r0x00a5fec0;
          }
          uVar5 = *puVar9;
          uVar2 = (uint)uVar5 + (uVar2 & 0xffff);
          puVar9 = puVar9 + 1;
        } while (uVar5 != 0);
      }
      goto LAB_00a5fd04;
    }
    if (bVar21 != 0) goto LAB_00a5fd04;
    if ((((bVar3 & 1 ^ 1) & bVar3 >> 2 & 1) != 0) ||
       (((0 < (int)param_2 && ((bVar3 & 1) == 0)) && ((*(byte *)(lVar17 + 2) & 0xf0) != 0)))) {
LAB_00a5ff30:
      bVar21 = 1;
      goto LAB_00a5fd90;
    }
    bVar21 = 1;
    *(byte *)(lVar17 + 3) = *(byte *)(lVar17 + 3) | 4;
joined_r0x00a5fec0:
    lVar19 = lVar19 + 0x20;
    iVar7 = iVar20 + 1;
    local_20 = iVar20;
  } while (iVar20 + 1 != iVar1);
joined_r0x00a5fd1c:
  if (local_38 != 0) {
    do {
      lVar17 = *(long *)(param_1 + 0x28);
      uVar2 = *(uint *)(local_40 + (ulong)local_38 * 4 + -4);
      lVar19 = lVar17 + (ulong)uVar2 * 0x20;
      if ((*(byte *)(lVar19 + 3) >> 1 & 1) == 0) {
LAB_00a5fd6c:
        *(byte *)(lVar19 + 3) = *(byte *)(lVar19 + 3) & 0xfb;
      }
      else {
        if ((((**(short **)(param_1 + 0x18) != 1) || (uVar2 < 2)) || (*(uint *)(param_1 + 0x30) < 3)
            ) || (*(char *)(lVar17 + 0x40) != '\x01')) goto LAB_00a5fd34;
        uVar11 = (*(ushort *)(lVar17 + 0x50) >> 3) + 3;
        if (uVar2 < uVar11) goto LAB_00a5fd6c;
        do {
          uVar10 = uVar11;
          if ((*(uint *)(param_1 + 0x30) <= uVar10) ||
             (*(char *)(lVar17 + (ulong)uVar10 * 0x20) != '\x01')) goto LAB_00a5fd34;
          uVar11 = (*(ushort *)(lVar17 + (ulong)uVar10 * 0x20 + 0x10) >> 3) + 1 + uVar10;
        } while (uVar11 <= uVar2);
        if ((int)uVar10 < 0) goto LAB_00a5fd34;
        *(byte *)(lVar19 + 3) = *(byte *)(lVar19 + 3) & 0xfb;
      }
      local_38 = local_38 - 1;
      if (local_38 == 0) break;
    } while( true );
  }
  goto LAB_00a5fd88;
LAB_00a5fd34:
  FUN_00a5ab64(param_1);
  local_38 = local_38 - 1;
  goto joined_r0x00a5fd1c;
}


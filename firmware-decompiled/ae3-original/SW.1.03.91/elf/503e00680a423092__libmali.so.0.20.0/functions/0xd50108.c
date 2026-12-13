// 功能：功能未能确认；检查 local_48 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d50108
// address: 0xd50108
// body: available
// range: 0xd50108-0xd50587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d501b4) */

void FUN_00d50108(long param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 ****ppppuVar9;
  uint uVar10;
  undefined8 ****ppppuVar11;
  uint *puVar12;
  undefined8 ****ppppuVar13;
  int iVar14;
  long lVar15;
  void *pvVar16;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long *plVar21;
  void *pvVar22;
  undefined1 auVar23 [16];
  undefined1 uStack0000000000000000;
  uint local_80;
  undefined4 uStack_7c;
  long local_78;
  int local_70 [2];
  undefined8 ***local_68;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  uint local_48;
  int local_44;
  undefined8 ****local_40;
  uint local_38;
  
  lVar15 = param_1 + 0x50;
  lVar18 = *(long *)(param_1 + 0x50);
  if (lVar18 != lVar15) {
    do {
      while (cVar5 = FUN_00d4ddc8(param_1,*(long *)(lVar15 + 8) + 0x10), cVar5 == '\0') {
        plVar17 = *(long **)(lVar15 + 8);
        local_48 = (uint)((byte)local_48 | 1);
        plVar2 = plVar17 + 2;
        local_70[0] = -1;
        local_48 = local_48 & 1;
        local_68 = (undefined8 ***)0x0;
        local_60 = (void *)0x0;
        local_58 = (void *)0x0;
        local_50 = 0;
        local_44 = 0;
        for (ppppuVar9 = &local_40; (undefined8 ****)&uStack0000000000000000 != ppppuVar9;
            ppppuVar9 = ppppuVar9 + 2) {
          if (ppppuVar9 != (undefined8 ****)0x0) {
            *(undefined4 *)ppppuVar9 = 0xffffffff;
          }
        }
        local_78 = param_1;
        if (plVar2 == (long *)0x0) {
          FUN_00d55f64(&local_78);
          uVar10 = 0;
          if ((*(long *)(local_78 + 0x40) - *(long *)(local_78 + 0x38) >> 3) * -0x5555555555555555
              != 0) {
            do {
              uVar1 = uVar10 + 1;
              local_80 = uVar10;
              FUN_00d4da9c(&local_78,&local_80,0,param_1);
              uVar10 = uVar1;
            } while ((ulong)uVar1 <
                     (ulong)((*(long *)(local_78 + 0x40) - *(long *)(local_78 + 0x38) >> 3) *
                            -0x5555555555555555));
          }
        }
        else {
          FUN_00d56334(&local_78,plVar2);
          puVar12 = (uint *)plVar17[0xe];
          puVar4 = puVar12 + *(uint *)(plVar17 + 0xf);
          for (; puVar12 != puVar4; puVar12 = puVar12 + 1) {
            local_80 = *puVar12;
            FUN_00d4da9c(&local_78,&local_80,plVar2,param_1);
          }
        }
        if ((local_48 & 1) == 0) {
          if (local_38 != 0) {
            uVar10 = local_38 - 1;
            ppppuVar9 = local_40;
            goto LAB_00d503bc;
          }
          ppppuVar11 = (undefined8 ****)0x0;
          iVar6 = (local_48 >> 1) + 1;
          uVar10 = 0;
LAB_00d50258:
          if ((uint)(iVar6 * 4) < uVar10 * 3) {
LAB_00d5026c:
            if ((uVar10 - local_44) - iVar6 <= uVar10 >> 3) goto LAB_00d50508;
          }
          else {
LAB_00d50500:
            uVar10 = uVar10 * 2;
LAB_00d50508:
            FUN_00a32440(&local_48,uVar10);
            FUN_00a32380(&local_48,local_70,&local_80);
            ppppuVar11 = (undefined8 ****)CONCAT44(uStack_7c,local_80);
            iVar6 = (local_48 >> 1) + 1;
          }
          local_48 = local_48 & 1 | iVar6 << 1;
          if (*(int *)ppppuVar11 != -1) {
            local_44 = local_44 + -1;
          }
          local_68 = (undefined8 ***)0x0;
          *(int *)ppppuVar11 = local_70[0];
          ppppuVar11[1] = (undefined8 ***)0x0;
        }
        else {
          uVar10 = 3;
          ppppuVar9 = &local_40;
LAB_00d503bc:
          uVar8 = (ulong)(uVar10 & local_70[0] * 0x25);
          ppppuVar13 = ppppuVar9 + uVar8 * 2;
          iVar6 = *(int *)(ppppuVar9 + uVar8 * 2);
          if (local_70[0] != iVar6) {
            if (iVar6 == -1) {
LAB_00d504dc:
              ppppuVar11 = ppppuVar13;
            }
            else {
              iVar14 = 1;
              ppppuVar11 = (undefined8 ****)0x0;
              do {
                uVar8 = (ulong)((int)uVar8 + iVar14 & uVar10);
                if ((ppppuVar11 == (undefined8 ****)0x0) && (iVar6 == -2)) {
                  ppppuVar11 = ppppuVar13;
                }
                iVar14 = iVar14 + 1;
                ppppuVar13 = ppppuVar9 + uVar8 * 2;
                iVar6 = *(int *)(ppppuVar9 + uVar8 * 2);
                if (local_70[0] == iVar6) goto LAB_00d503e0;
              } while (iVar6 != -1);
              if (ppppuVar11 == (undefined8 ****)0x0) goto LAB_00d504dc;
            }
            iVar6 = (local_48 >> 1) + 1;
            if ((local_48 & 1) == 0) {
              uVar10 = local_38;
              goto LAB_00d50258;
            }
            uVar10 = 4;
            if (0xb < (uint)(iVar6 * 4)) goto LAB_00d50500;
            goto LAB_00d5026c;
          }
LAB_00d503e0:
          local_68 = ppppuVar13[1];
        }
        auVar23 = FUN_00d57d40(param_1,&local_78,plVar2,lVar15);
        for (plVar21 = auVar23._0_8_; plVar21 != (long *)auVar23._8_8_; plVar21 = (long *)*plVar21)
        {
          FUN_00d4ddc8(param_1,plVar21 + 2);
        }
        if (plVar2 == (long *)0x0) {
          if ((local_48 & 1) == 0) {
            operator_delete(local_40);
          }
          pvVar22 = local_58;
          pvVar16 = local_60;
          if (local_60 != local_58) {
            do {
              pvVar7 = *(void **)((long)pvVar16 + 8);
              if (pvVar7 != (void *)0x0) {
                puVar3 = (undefined8 *)(*(long *)((long)pvVar16 + 0x50) + 8);
                puVar20 = *(undefined8 **)((long)pvVar16 + 0x30);
                if (*(undefined8 **)((long)pvVar16 + 0x30) < puVar3) {
                  do {
                    puVar19 = puVar20 + 1;
                    operator_delete((void *)*puVar20);
                    puVar20 = puVar19;
                  } while (puVar19 < puVar3);
                  pvVar7 = *(void **)((long)pvVar16 + 8);
                }
                operator_delete(pvVar7);
              }
              pvVar16 = (void *)((long)pvVar16 + 0x58);
            } while (pvVar22 != pvVar16);
            pvVar22 = local_60;
          }
        }
        else {
          FUN_00d53e5c(param_1,plVar2);
          if ((local_48 & 1) == 0) {
            operator_delete(local_40);
          }
          pvVar22 = local_58;
          pvVar16 = local_60;
          if (local_60 != local_58) {
            do {
              pvVar7 = *(void **)((long)pvVar16 + 8);
              if (pvVar7 != (void *)0x0) {
                puVar3 = (undefined8 *)(*(long *)((long)pvVar16 + 0x50) + 8);
                puVar20 = *(undefined8 **)((long)pvVar16 + 0x30);
                if (*(undefined8 **)((long)pvVar16 + 0x30) < puVar3) {
                  do {
                    puVar19 = puVar20 + 1;
                    operator_delete((void *)*puVar20);
                    puVar20 = puVar19;
                  } while (puVar19 < puVar3);
                  pvVar7 = *(void **)((long)pvVar16 + 8);
                }
                operator_delete(pvVar7);
              }
              pvVar16 = (void *)((long)pvVar16 + 0x58);
            } while (pvVar22 != pvVar16);
            pvVar22 = local_60;
          }
        }
        if (pvVar22 != (void *)0x0) {
          operator_delete(pvVar22);
        }
        lVar15 = *plVar17;
        FUN_00d4ddc8(param_1,*(long *)(lVar15 + 8) + 0x10);
        lVar15 = *(long *)(lVar15 + 8);
        if (lVar18 == lVar15) {
          return;
        }
      }
      lVar15 = *(long *)(lVar15 + 8);
    } while (lVar18 != lVar15);
  }
  return;
}


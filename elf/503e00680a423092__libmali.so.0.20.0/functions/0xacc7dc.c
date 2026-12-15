// 功能：功能未能确认；检查 *local_90 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00acc7dc
// address: 0xacc7dc
// body: available
// range: 0xacc7dc-0xaccdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00acc7dc(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  ulong *puVar8;
  ulong *puVar9;
  code *pcVar10;
  long lVar11;
  ulong *puVar12;
  long *plVar13;
  ulong uVar14;
  size_t __size;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  undefined8 *puVar27;
  undefined8 uVar28;
  ulong uVar29;
  ulong uVar30;
  uint local_a8;
  ulong *local_90;
  uint local_88;
  uint local_84;
  ulong local_80 [16];
  
  iVar3 = *(int *)(*param_1 + 0x48);
  if (iVar3 == 0) {
    return 1;
  }
  lVar22 = 0;
  lVar24 = 0;
LAB_00acc848:
  puVar1 = (undefined4 *)(param_1[0xe] + lVar24);
  if (*(int *)(param_1[0xe] + lVar24) == 4) {
    if (*(char *)((long)param_1 + 0x14) == '\0') {
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(0x13bb378,0x10);
        if (bVar7) {
          cVar6 = ExclusiveMonitorsStatus();
          DAT_013bb378 = DAT_013bb378 + 1;
        }
      } while (cVar6 != '\0');
      if (DAT_013bb37c == '\0') {
        FUN_01002ae4(&PTR_s_regalloc_013bb360);
      }
      lVar17 = *(long *)(*(long *)(*param_1 + 0x40) + lVar22);
      lVar20 = param_1[6];
      uVar28 = *(undefined8 *)(lVar17 + 8);
      uVar23 = *(uint *)(param_2[0xe] + (ulong)**(uint **)(puVar1 + 6) * 0x28 + 8) & puVar1[1];
      local_84 = 8;
      local_88 = 0;
      lVar11 = FUN_009ece00(lVar20,uVar28);
      uVar29 = *(ulong *)(*(long *)(lVar20 + 0x108) + (ulong)*(uint *)(lVar11 + 0x30) * 0x10 + 8);
      puVar12 = (ulong *)FUN_009f8ac0(*param_2,uVar28);
      uVar16 = 0;
      uVar26 = uVar29 & 0xfffffffffffffff8;
      uVar25 = (uint)(uVar29 >> 1) & 3;
      uVar30 = puVar12[1];
      uVar29 = uVar30 >> 1 & 3;
      uVar19 = uVar23;
      local_90 = local_80;
      if ((*(uint *)((uVar30 & 0xfffffffffffffff8) + 0x18) | (uint)uVar29) <
          (*(uint *)(uVar26 + 0x18) | uVar25)) {
        while (uVar29 != 3) {
          if ((uint)uVar16 < local_84) {
            uVar16 = uVar16 & 0xffffffff;
            lVar11 = uVar16 << 4;
          }
          else {
            uVar29 = (ulong)local_84 + 2;
            uVar14 = uVar29 | uVar29 >> 1;
            uVar14 = uVar14 | uVar14 >> 2;
            uVar14 = uVar14 | uVar14 >> 4;
            uVar14 = uVar14 | uVar14 >> 8;
            uVar29 = (uVar14 | uVar14 >> 0x10 | uVar29 >> 0x20) + 1;
            if (uVar29 < 0x100000000) {
              __size = uVar29 * 0x10;
              local_a8 = (uint)uVar29;
            }
            else {
              local_a8 = 0xffffffff;
              __size = 0xffffffff0;
            }
            puVar15 = malloc(__size);
            if (puVar15 == (ulong *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
            }
            uVar16 = uVar16 & 0xffffffff;
            lVar11 = uVar16 * 0x10;
            puVar8 = puVar15;
            for (puVar9 = local_90; puVar9 != local_90 + uVar16 * 2; puVar9 = puVar9 + 2) {
              if (puVar8 != (ulong *)0x0) {
                uVar29 = puVar9[1];
                *puVar8 = *puVar9;
                puVar8[1] = uVar29;
              }
              puVar8 = puVar8 + 2;
            }
            if (local_90 != local_80) {
              free(local_90);
              uVar16 = (ulong)local_88;
              lVar11 = uVar16 << 4;
            }
            local_84 = local_a8;
            local_90 = puVar15;
          }
          if ((long)local_90 + lVar11 != 0) {
            *(ulong *)((long)local_90 + lVar11) = uVar30;
            *(uint *)((long)local_90 + lVar11 + 8) = uVar19;
            uVar16 = (ulong)local_88;
          }
          puVar15 = puVar12 + 3;
          uVar16 = uVar16 + 1;
          local_88 = (uint)uVar16;
          if ((puVar15 ==
               (ulong *)(*(long *)*param_2 + (ulong)*(uint *)((long *)*param_2 + 1) * 0x18)) ||
             (uVar5 = *(uint *)(uVar26 + 0x18) | uVar25,
             uVar5 <= (*(uint *)((*puVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar15 >> 1) & 3
                      ))) break;
          lVar11 = param_2[0xe] + (ulong)*(uint *)puVar12[5] * 0x28;
          uVar19 = uVar19 & (*(uint *)(lVar11 + 4) ^ 0xffffffff);
          if ((uVar19 == 0) || (*(long *)(lVar11 + 0x10) == 0)) break;
          uVar30 = puVar12[4];
          uVar29 = uVar30 >> 1 & 3;
          puVar12 = puVar15;
          if (uVar5 <= (*(uint *)((uVar30 & 0xfffffffffffffff8) + 0x18) | (uint)uVar29))
          goto LAB_00accad8;
        }
        uVar16 = *(ulong *)(lVar17 + 8);
        lVar11 = FUN_009ece00(param_1[6],uVar16);
        puVar27 = *(undefined8 **)(lVar11 + 0x20);
        if ((uVar16 >> 1 & 3) != 0) {
          if (((uVar16 & 0xfffffffffffffff8) == 0) ||
             (puVar27 = *(undefined8 **)((uVar16 & 0xfffffffffffffff8) + 0x10),
             puVar27 == (undefined8 *)0x0)) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0xaccd58);
            (*pcVar10)();
          }
          if (((uint)*puVar27 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar27 + 0x36) >> 3 & 1) != 0) {
              puVar27 = (undefined8 *)puVar27[1];
            }
            puVar27 = (undefined8 *)puVar27[1];
          }
          else {
            puVar27 = (undefined8 *)puVar27[1];
          }
        }
        if ((*local_90 & 0xfffffffffffffff8) == 0) {
          puVar18 = (undefined8 *)0x0;
        }
        else {
          puVar18 = *(undefined8 **)((*local_90 & 0xfffffffffffffff8) + 0x10);
        }
        uVar16 = 0;
        do {
          uVar19 = *(uint *)(param_2 + 1);
          uVar25 = *(uint *)((long)param_2 + 0xc);
          if (1 < (ushort)(*(short *)puVar27[3] - 0xcU)) {
            puVar21 = (uint *)puVar27[5];
            puVar2 = puVar21 + (ulong)*(uint *)(puVar27 + 6) * 8;
            if (puVar21 != puVar2) {
              if (uVar25 == 0) {
                do {
                  while (((char)*puVar21 != '\0' || ((*puVar21 & 0x1000000) != 0))) {
LAB_00accb30:
                    puVar21 = puVar21 + 8;
                    if (puVar2 == puVar21) goto LAB_00accb64;
                  }
                  if (uVar19 == puVar21[1]) {
                    if (((*puVar21 & 0x30000000) != 0) ||
                       ((uVar23 & *(uint *)(*(long *)(param_1[7] + 0xe8) +
                                           ((ulong)(*puVar21 >> 8) & 0xfff) * 4)) == 0))
                    goto LAB_00accb30;
                    goto LAB_00accad8;
                  }
                  puVar21 = puVar21 + 8;
                } while (puVar2 != puVar21);
              }
              else {
                do {
                  if (((((char)*puVar21 == '\0') && ((*puVar21 & 0x1000000) == 0)) &&
                      (uVar19 == puVar21[1])) && ((*puVar21 & 0x30000000) == 0)) {
                    plVar13 = (long *)param_1[7];
                    if ((*puVar21 >> 8 & 0xfff) == 0) {
                      uVar29 = (ulong)uVar25;
                    }
                    else {
                      uVar29 = (**(code **)(*plVar13 + 0x80))(plVar13,uVar25);
                      plVar13 = (long *)param_1[7];
                    }
                    if ((uVar23 & *(uint *)(plVar13[0x1d] + (uVar29 & 0xffffffff) * 4)) != 0)
                    goto LAB_00accad8;
                  }
                  puVar21 = puVar21 + 8;
                } while (puVar2 != puVar21);
              }
            }
          }
LAB_00accb64:
          if (puVar18 == puVar27) {
            uVar23 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar23;
            if (uVar23 == local_88) goto LAB_00accd58;
            if ((local_90[uVar16 * 2] & 0xfffffffffffffff8) == 0) {
              puVar18 = (undefined8 *)0x0;
              uVar23 = (uint)local_90[uVar16 * 2 + 1];
            }
            else {
              puVar18 = *(undefined8 **)((local_90[uVar16 * 2] & 0xfffffffffffffff8) + 0x10);
              uVar23 = (uint)local_90[uVar16 * 2 + 1];
            }
          }
          if (((uint)*puVar27 >> 2 & 1) == 0) {
            uVar4 = *(ushort *)((long)puVar27 + 0x36);
            while ((uVar4 >> 3 & 1) != 0) {
              puVar27 = (undefined8 *)puVar27[1];
              uVar4 = *(ushort *)((long)puVar27 + 0x36);
            }
          }
          puVar27 = (undefined8 *)puVar27[1];
        } while( true );
      }
LAB_00accad8:
      if (local_90 != local_80) {
        free(local_90);
      }
    }
    return 0;
  }
  goto LAB_00acc85c;
LAB_00accd58:
  *puVar1 = 3;
  FUN_007a21bc(&PTR_s_regalloc_013bb3c0);
  if (local_90 != local_80) {
    free(local_90);
  }
LAB_00acc85c:
  lVar24 = lVar24 + 0x28;
  lVar22 = lVar22 + 8;
  if (lVar24 == (ulong)(iVar3 - 1) * 0x28 + 0x28) {
    return 1;
  }
  goto LAB_00acc848;
}


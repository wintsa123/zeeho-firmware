// 功能：功能未能确认；可见将 0 写入 param_4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_005e54ec
// address: 0x5e54ec
// body: available
// range: 0x5e54ec-0x5e5cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e54ec(long param_1,long param_2,uint param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  uint uVar16;
  short *psVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  ushort *puVar21;
  ushort *puVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  ulong *puVar26;
  ulong *puVar27;
  long lVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  uint uVar35;
  long local_88;
  ulong *local_40;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_4 + 8) = 0;
  local_88 = 0;
  do {
    uVar32 = *(ulong *)(param_2 + local_88 * 8);
    if (uVar32 != 0) {
      lVar28 = *(long *)(uVar32 + 8);
      psVar17 = *(short **)(lVar28 + 0x18);
      sVar4 = *psVar17;
      if ((((sVar4 == 0x2a4) || (sVar4 == 0x2d0)) || (sVar4 == 0x387 || sVar4 == 0x22c)) ||
         (sVar4 == 0xff)) {
        uVar30 = (ulong)*(byte *)(psVar17 + 2);
        lVar34 = *(long *)(lVar28 + 0x28);
        iVar2 = *(int *)(lVar34 + 4);
        iVar3 = *(int *)(lVar34 + uVar30 * 0x20 + 4);
        if (*(char *)(lVar34 + uVar30 * 0x20) == '\0') {
          iVar10 = FUN_00a5a250(lVar28);
          local_18 = *(ulong *)(*(long *)(lVar28 + 0x28) + (ulong)(iVar10 - 1) * 0x20 + 0x10);
          if (((iVar2 == iVar3) && ((local_18 & 0xf) != 0)) ||
             ((iVar2 == 4 || iVar2 == 1 || (iVar2 == 0x109)))) goto LAB_005e56f8;
          uVar30 = (ulong)*(byte *)(*(long *)(lVar28 + 0x18) + 4);
        }
      }
      else {
        uVar30 = (ulong)*(byte *)(psVar17 + 2);
      }
      uVar29 = (uint)uVar30;
      if (uVar29 != 0) {
        lVar34 = 0;
        uVar1 = (param_3 & 0xfffffffe) + (int)local_88;
        uVar35 = 0;
        do {
          while( true ) {
            lVar31 = *(long *)(lVar28 + 0x28);
            lVar19 = *(long *)(*(long *)(param_1 + 0xa50) + 0x898);
            if ((ulong)*(uint *)(uVar32 + 0xd8) <
                (ulong)((*(long *)(*(long *)(param_1 + 0xa50) + 0x8a0) - lVar19 >> 3) *
                       -0x7b425ed097b425ed)) {
              uVar30 = (ulong)*(ushort *)(lVar19 + (ulong)*(uint *)(uVar32 + 0xd8) * 0xd8);
            }
            else {
              uVar30 = FUN_005dfe88(uVar32);
            }
            lVar19 = *(long *)(uVar32 + 8);
            if ((((*(byte *)(lVar19 + 0x12) & 7) != 2) || (0xf < ((uint)uVar30 & 0x1f))) ||
               ((uVar30 >> 7 & 1) == 0)) break;
            if (uVar35 != ((uint)(uVar30 >> 8) & 3)) {
              if ((uVar30 >> 10 & 1) != 0) {
                uVar9 = FUN_00a5a980(lVar19);
                if (uVar35 == uVar9) goto LAB_005e56e4;
                lVar19 = *(long *)(uVar32 + 8);
              }
              break;
            }
LAB_005e56e4:
            uVar35 = uVar35 + 1;
            lVar34 = lVar34 + 0x20;
            if (uVar29 == uVar35) goto LAB_005e56f8;
          }
          uVar9 = *(uint *)(*(long *)(lVar19 + 0x28) + lVar34 + 4);
          if ((uVar9 == 1 || uVar9 == 4) || (uVar9 == 0x109)) goto LAB_005e56e4;
          lVar33 = *(long *)(param_1 + 0xa50);
          plVar24 = *(long **)(lVar33 + 0xa08);
          if (plVar24 == *(long **)(lVar33 + 0xa10)) {
            plVar20 = plVar24 + *(uint *)(lVar33 + 0xa1c);
            plVar14 = plVar24;
            if (plVar24 == plVar20) {
              plVar20 = plVar24;
            }
            else {
              lVar23 = *plVar24;
              while (lVar23 != lVar19) {
                plVar14 = plVar14 + 1;
                if (plVar20 == plVar14) {
                  plVar14 = plVar20;
                  goto LAB_005e5824;
                }
                lVar23 = *plVar14;
              }
            }
LAB_005e5824:
            if (plVar14 == plVar20) goto LAB_005e56b0;
            plVar25 = plVar24;
            plVar13 = plVar14;
            if (*plVar14 + 2U < 2) goto LAB_005e5bf4;
LAB_005e583c:
            plVar13 = plVar14;
            if (plVar25 == plVar24) goto LAB_005e5c1c;
LAB_005e5844:
            if (plVar24 + *(uint *)(lVar33 + 0xa18) == plVar13) goto LAB_005e5854;
LAB_005e56bc:
            local_c = *(undefined4 *)(lVar31 + lVar34 + 4);
            local_8 = 0;
            local_18 = uVar32;
            local_10 = uVar1;
            FUN_005db4f0(param_4,&local_18);
            goto LAB_005e56e4;
          }
          plVar13 = (long *)FUN_00ffdd34(lVar33 + 0xa08,lVar19);
          plVar25 = *(long **)(lVar33 + 0xa08);
          if (*plVar13 == lVar19) {
            plVar24 = *(long **)(lVar33 + 0xa10);
            if (plVar25 == plVar24) {
              plVar14 = plVar13;
              plVar20 = plVar25 + *(uint *)(lVar33 + 0xa1c);
              plVar24 = plVar25;
              goto LAB_005e5824;
            }
            plVar14 = plVar24 + *(uint *)(lVar33 + 0xa18);
            plVar20 = plVar14;
            if (plVar13 == plVar14) goto LAB_005e56b0;
            if (1 < lVar19 + 2U) goto LAB_005e5844;
LAB_005e5bf4:
            do {
              plVar14 = plVar13 + 1;
              if (plVar14 == plVar20) goto LAB_005e583c;
              plVar13 = plVar14;
            } while (*plVar14 + 2U < 2);
            if (plVar25 != plVar24) goto LAB_005e5844;
LAB_005e5c1c:
            plVar20 = plVar25 + *(uint *)(lVar33 + 0xa1c);
          }
          else {
            if (plVar25 == *(long **)(lVar33 + 0xa10)) {
              plVar14 = plVar25 + *(uint *)(lVar33 + 0xa1c);
              plVar20 = plVar25 + *(uint *)(lVar33 + 0xa1c);
              plVar24 = plVar25;
              goto LAB_005e5824;
            }
            plVar14 = *(long **)(lVar33 + 0xa10) + *(uint *)(lVar33 + 0xa18);
            plVar20 = plVar14;
          }
LAB_005e56b0:
          if (plVar20 != plVar14) goto LAB_005e56bc;
LAB_005e5854:
          uVar30 = (ulong)*(uint *)(uVar32 + 0x78);
          puVar26 = *(ulong **)(uVar32 + 0x70);
          if (uVar30 == 0) goto LAB_005e56bc;
          bVar6 = false;
          puVar27 = puVar26;
          do {
            while (((*puVar27 >> 1 & 3) != 0 || ((int)puVar27[1] == 0))) {
LAB_005e5980:
              puVar27 = puVar27 + 2;
              if (puVar27 == puVar26 + uVar30 * 2) goto LAB_005e5990;
            }
            uVar30 = *puVar27 & 0xfffffffffffffff8;
            lVar19 = *(long *)(uVar30 + 8);
            if (((*(ushort *)(lVar19 + 0x36) & 0xc) != 0) && ((*(ushort *)(lVar19 + 0x36) & 4) == 0)
               ) {
              cVar8 = FUN_00a59d64(lVar19,8,1);
              if (cVar8 != '\0') goto LAB_005e58c8;
LAB_005e59fc:
              if ((*(byte *)(lVar19 + 0x12) >> 3 & 1) == 0) {
                uVar5 = **(ushort **)(lVar19 + 0x18);
                if (uVar5 != 0x1f0) {
                  if (uVar5 < 0x1f1) {
                    if (uVar5 == 0x135) goto LAB_005e5978;
                    if (uVar5 != 0x1e4) goto LAB_005e5b30;
                  }
                  else if ((uVar5 != 0x3bd) && (uVar5 != 0x3f3)) {
LAB_005e5b30:
                    if ((*(ulong *)(*(ushort **)(lVar19 + 0x18) + 8) >> 1 & 7) != 0)
                    goto LAB_005e5a0c;
                    goto LAB_005e5978;
                  }
                }
                goto LAB_005e58c8;
              }
              if ((*(byte *)(lVar19 + 0x12) & 7) != 0) {
LAB_005e5a0c:
                uVar18 = (uint)puVar27[1];
                lVar19 = *(long *)(*(long *)(param_1 + 0xa50) + 0x18);
                goto joined_r0x005e58d8;
              }
LAB_005e5978:
              puVar26 = *(ulong **)(uVar32 + 0x70);
              uVar30 = (ulong)*(uint *)(uVar32 + 0x78);
              goto LAB_005e5980;
            }
            if ((*(ulong *)(*(long *)(lVar19 + 0x18) + 8) >> 3 & 1) == 0) goto LAB_005e59fc;
LAB_005e58c8:
            uVar18 = (uint)puVar27[1];
            lVar19 = *(long *)(*(long *)(param_1 + 0xa50) + 0x18);
joined_r0x005e58d8:
            if (uVar9 != uVar18) {
              if ((-1 < (int)uVar18) && (-1 < (int)uVar9)) {
                lVar23 = *(long *)(lVar19 + 0x38);
                uVar12 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)uVar18 * 0x18 + 0x10);
                uVar16 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)uVar9 * 0x18 + 0x10);
                lVar19 = (ulong)(uVar12 >> 4) * 2;
                lVar33 = (ulong)(uVar16 >> 4) * 2;
                puVar22 = (ushort *)(lVar23 + lVar19 + 2);
                uVar18 = (uint)*(ushort *)(lVar23 + lVar19) + uVar18 * (uVar12 & 0xf);
                puVar21 = (ushort *)(lVar23 + lVar33 + 2);
                uVar11 = uVar18 & 0xffff;
                uVar12 = (uint)*(ushort *)(lVar23 + lVar33) + uVar9 * (uVar16 & 0xf);
                uVar16 = uVar12 & 0xffff;
                bVar7 = (uVar18 & 0xffff) == (uVar12 & 0xffff);
                do {
                  if (bVar7) goto LAB_005e56bc;
                  if (uVar11 < uVar16) {
                    uVar5 = *puVar22;
                    puVar22 = puVar22 + 1;
                    if (uVar5 == 0) break;
                    uVar11 = uVar5 + uVar11 & 0xffff;
                  }
                  else {
                    uVar5 = *puVar21;
                    puVar21 = puVar21 + 1;
                    if (uVar5 == 0) break;
                    uVar16 = uVar5 + uVar16 & 0xffff;
                  }
                  bVar7 = uVar11 == uVar16;
                  if ((puVar22 == (ushort *)0x0) || (puVar21 == (ushort *)0x0)) break;
                } while( true );
              }
              goto LAB_005e5978;
            }
            local_40 = &local_18;
            if ((*(byte *)(uVar30 + 0xfd) >> 2 & 1) == 0) {
              local_20 = uVar30;
              lVar19 = FUN_005e53b0(param_2,param_2 + 0x10,&local_20,0);
              if (param_2 + 0x10 == lVar19) {
                if (param_5 == 0) goto LAB_005e56bc;
                local_28 = uVar30;
                lVar19 = FUN_005e53b0(param_5,param_5 + 0x10,&local_28,0);
                if (param_5 + 0x10 == lVar19) goto LAB_005e56bc;
              }
            }
            else {
              local_18 = local_18 & 0xffffffff00000000;
              lVar19 = FUN_005e0c5c(*(undefined8 *)(param_1 + 8),uVar30,local_40);
              if (param_1 != lVar19) goto LAB_005e56bc;
              uVar18 = (uint)local_18 >> 1;
              uVar12 = FUN_006cdbac();
              if (uVar12 < uVar18 - (uVar1 >> 1)) goto LAB_005e56bc;
            }
            lVar19 = *(long *)(uVar30 + 8);
            lVar33 = *(long *)(lVar19 + 0x28);
            uVar15 = FUN_00a5a2a0(lVar19);
            lVar19 = *(long *)(lVar19 + 0x28) + (ulong)*(uint *)(lVar19 + 0x30) * 0x20;
            lVar33 = FUN_005dad30(lVar33 + (uVar15 & 0xffffffff) * 0x20,lVar19,uVar9);
            if (lVar33 == lVar19) {
              uVar15 = *(ulong *)(uVar30 + 0xc0);
              if (uVar15 != 0) {
                lVar33 = *(long *)(uVar15 + 8);
                lVar19 = *(long *)(lVar33 + 0x28);
                uVar30 = FUN_00a5a2a0(lVar33);
                lVar33 = FUN_005dad30(lVar19 + (uVar30 & 0xffffffff) * 0x20,
                                      *(long *)(lVar33 + 0x28) +
                                      (ulong)*(uint *)(lVar33 + 0x30) * 0x20,uVar9);
                uVar30 = uVar15;
              }
            }
            lVar19 = *(long *)(*(long *)(uVar30 + 8) + 0x28);
            uVar15 = lVar33 - lVar19 >> 5;
            if ((*(byte *)(lVar19 + (uVar15 & 0xffffffff) * 0x20 + 3) >> 1 & 1) != 0)
            goto LAB_005e56bc;
            lVar19 = *(long *)(*(long *)(param_1 + 0xa50) + 0x898);
            if ((ulong)*(uint *)(uVar30 + 0xd8) <
                (ulong)((*(long *)(*(long *)(param_1 + 0xa50) + 0x8a0) - lVar19 >> 3) *
                       -0x7b425ed097b425ed)) {
              uVar18 = (uint)*(ushort *)(lVar19 + (ulong)*(uint *)(uVar30 + 0xd8) * 0xd8);
            }
            else {
              uVar18 = FUN_005dfe88(uVar30);
            }
            cVar8 = FUN_005e0858(uVar30,uVar15 & 0xffffffff,uVar18);
            if (cVar8 != '\0') goto LAB_005e56bc;
            uVar30 = (ulong)*(uint *)(uVar32 + 0x78);
            puVar27 = puVar27 + 2;
            puVar26 = *(ulong **)(uVar32 + 0x70);
            bVar6 = true;
          } while (puVar27 != puVar26 + uVar30 * 2);
LAB_005e5990:
          if (!bVar6) goto LAB_005e56bc;
          uVar35 = uVar35 + 1;
          lVar34 = lVar34 + 0x20;
        } while (uVar29 != uVar35);
      }
    }
LAB_005e56f8:
    if (local_88 != 0) {
      return;
    }
    local_88 = 1;
  } while( true );
}


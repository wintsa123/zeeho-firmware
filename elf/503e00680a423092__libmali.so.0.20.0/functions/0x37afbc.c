// 功能：功能未能确认；可见对 LZCOUNT、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_0037afbc
// address: 0x37afbc
// body: available
// range: 0x37afbc-0x37afbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0037afbc(long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  void *pvVar17;
  int iVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  long *plVar24;
  long *plVar25;
  undefined **ppuVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  uint uStack_68;
  uint uStack_54;
  undefined8 uStack_50;
  undefined *apuStack_48 [4];
  undefined *puStack_28;
  undefined8 uStack_20;
  undefined *puStack_18;
  undefined8 uStack_10;
  undefined *puStack_8;
  
  param_1 = param_1 + 0x84f90;
  puVar13 = (undefined8 *)FUN_003a45c0(param_1,0x78);
  if (puVar13 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[2] = 0;
  puVar13[3] = 0;
  puVar13[0xe] = 0;
  *puVar13 = FUN_0037ac00;
  puVar13[2] = param_2;
  *(undefined4 *)(puVar13 + 1) = 1;
  puVar13[4] = 0;
  puVar13[5] = 0;
  puVar13[6] = 0;
  puVar13[7] = 0;
  puVar13[8] = 0;
  puVar13[9] = 0;
  puVar13[10] = 0;
  puVar13[0xb] = 0;
  puVar13[0xc] = 0;
  puVar13[0xd] = 0;
  FUN_00379280(param_2);
  bVar4 = *(byte *)(param_2 + 0x14) | 0x40;
  uVar11 = -(uint)bVar4 & (uint)bVar4;
  if (uVar11 != 0) {
    iVar9 = (int)LZCOUNT(uVar11);
    while( true ) {
      uVar11 = -iVar9 + 0x1f;
      if (5 < uVar11) break;
      lVar29 = *(long *)(param_2 + (ulong)uVar11 * 8 + 0x18);
      puVar14 = (undefined8 *)FUN_003a45c0(param_1,0x78);
      if (puVar14 == (undefined8 *)0x0) goto LAB_0037b3f4;
      puVar14[10] = 0;
      puVar14[0xb] = 0;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      puVar14[3] = 0;
      puVar14[4] = 0;
      puVar14[5] = 0;
      puVar14[6] = 0;
      puVar14[7] = 0;
      puVar14[8] = 0;
      puVar14[9] = 0;
      puVar14[0xc] = 0;
      puVar14[0xd] = 0;
      puVar14[0xe] = 0;
      *(undefined4 *)((long)puVar14 + 0x54) = 0xffffffff;
      bVar6 = true;
      *(undefined4 *)(puVar14 + 0xb) = 0xffffffff;
      *(undefined4 *)puVar14 = *(undefined4 *)(lVar29 + 0x78);
      uVar23 = *(int *)(lVar29 + 0x78) - *(int *)(lVar29 + 0x7c);
      *(uint *)(puVar14 + 2) = uVar23;
      iVar27 = (int)puVar14;
      if (uVar23 != 0) {
        lVar15 = FUN_003a45c0(param_1,(ulong)uVar23 * 0xc);
        puVar14[3] = lVar15;
        if (lVar15 == 0) {
          iVar18 = *(int *)((long)puVar14 + 0x14);
          bVar6 = false;
        }
        else if (*(int *)(puVar14 + 2) == 0) {
          iVar18 = *(int *)((long)puVar14 + 0x14);
        }
        else {
          uVar16 = 0;
          while( true ) {
            uVar19 = *(ulong *)(*(long *)(lVar29 + 0x68) + uVar16 * 8);
            if (uVar19 < 2) {
              uVar23 = 1;
              uVar20 = 0x10;
            }
            else {
              uVar23 = (int)uVar19 + 0xf;
              uVar20 = uVar23 & 0xfffffff0;
              uVar23 = uVar23 >> 4;
            }
            lVar22 = uVar16 * 0xc;
            *(int *)(lVar15 + lVar22) = (int)uVar16;
            uVar21 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar21;
            *(uint *)(puVar14[3] + lVar22 + 4) = uVar23;
            *(undefined4 *)(puVar14[3] + lVar22 + 8) = *(undefined4 *)((long)puVar14 + 0x14);
            iVar18 = uVar20 + *(int *)((long)puVar14 + 0x14);
            *(int *)((long)puVar14 + 0x14) = iVar18;
            if (*(uint *)(puVar14 + 2) <= uVar21) break;
            lVar15 = puVar14[3];
          }
          bVar6 = true;
        }
        if (iVar18 != 0) {
          pvVar17 = (void *)FUN_003a45c0(param_1,iVar18);
          puVar14[1] = pvVar17;
          if (pvVar17 == (void *)0x0) {
            bVar6 = false;
          }
          else {
            memset(pvVar17,0,(ulong)*(uint *)((long)puVar14 + 0x14));
          }
        }
        *(int *)(puVar14 + 4) = iVar27 + -0x97531;
      }
      uVar23 = *(uint *)(lVar29 + 0x98);
      *(uint *)(puVar14 + 6) = uVar23;
      if (uVar23 != 0) {
        pvVar17 = (void *)FUN_003a45c0(param_1,(ulong)uVar23 << 2);
        puVar14[5] = pvVar17;
        if (pvVar17 != (void *)0x0) {
          memset(pvVar17,0,(ulong)uVar23 << 2);
          *(int *)((long)puVar14 + 0x34) = iVar27 + -0x97531;
          goto LAB_0037b100;
        }
        *(int *)((long)puVar14 + 0x34) = iVar27 + -0x97531;
        if (*(long *)(param_2 + 1000) != 0) {
          bVar6 = false;
          goto LAB_0037b108;
        }
        goto LAB_0037b3c4;
      }
LAB_0037b100:
      if (*(long *)(param_2 + 1000) != 0) {
LAB_0037b108:
        uVar23 = *(uint *)(lVar29 + 0x7c);
        *(uint *)(puVar14 + 8) = uVar23;
        if (uVar23 == 0) {
LAB_0037b114:
          if ((uVar11 != 5) && (uVar11 != 0)) goto LAB_0037b120;
        }
        else {
          pvVar17 = (void *)FUN_003a45c0(param_1,(ulong)uVar23 << 3);
          puVar14[7] = pvVar17;
          if (pvVar17 != (void *)0x0) {
            memset(pvVar17,0,(ulong)uVar23 << 3);
            if (*(int *)(puVar14 + 8) != 0) {
              uVar16 = 0;
              do {
                lVar15 = uVar16 * 8;
                uVar23 = (int)uVar16 + 1;
                uVar16 = (ulong)uVar23;
                *(undefined4 *)(puVar14[7] + lVar15) = 0xffffffff;
              } while (uVar23 < *(uint *)(puVar14 + 8));
            }
            goto LAB_0037b114;
          }
          if ((uVar11 != 5) && (uVar11 != 0)) goto LAB_0037b3c4;
          bVar6 = false;
        }
        lVar15 = *(long *)(param_2 + 1000);
        uVar23 = *(uint *)(lVar29 + 0xa0);
        uVar20 = *(uint *)(lVar29 + 0xa8);
        bVar7 = true;
        *(uint *)(puVar14 + 10) = uVar23;
        if (uVar23 == 0) {
LAB_0037b39c:
          *(undefined4 *)((long)puVar14 + 0x54) = 0xffffffff;
LAB_0037b3a4:
          if (!bVar7) {
            bVar6 = false;
          }
        }
        else {
          pvVar17 = (void *)FUN_003a45c0(param_1,(ulong)uVar23 << 4);
          puVar14[9] = pvVar17;
          if (pvVar17 == (void *)0x0) {
            bVar7 = false;
          }
          else {
            memset(pvVar17,0,(ulong)uVar23 << 4);
            uVar23 = *(uint *)(lVar15 + 0x128);
            if (uVar23 != 0) {
              lVar29 = 0;
              uStack_68 = 0;
              uVar3 = 1 << (ulong)(uVar20 & 0x1f);
              uVar21 = 0;
              uVar12 = uVar23;
              while( true ) {
                if (uVar12 <= uVar21) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0x37b680);
                  (*pcVar8)();
                }
                lVar22 = *(long *)(lVar15 + 0x130) + lVar29;
                if ((((*(byte *)(lVar22 + 0x34) & uVar3) != 0) &&
                    (lVar28 = FUN_00373280(lVar22), lVar28 != 0)) &&
                   ((*(byte *)(lVar28 + 0x85) & uVar3) != 0)) {
                  lVar2 = puVar14[9] + (ulong)uStack_68 * 0x10;
                  uStack_68 = uStack_68 + 1;
                  FUN_0037c780(lVar15 + 0x100,uVar21,lVar2);
                  uVar10 = FUN_00373660(lVar22,uVar20);
                  *(undefined4 *)(lVar2 + 4) = uVar10;
                  *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(lVar28 + 0x2c);
                  uVar10 = FUN_00386160(lVar28);
                  *(undefined4 *)(lVar2 + 0xc) = uVar10;
                }
                if (uVar21 + 1 == uVar23) break;
                uVar21 = uVar21 + 1;
                lVar29 = lVar29 + 0x48;
                uVar12 = *(uint *)(lVar15 + 0x128);
              }
            }
            bVar7 = true;
          }
          if (*(int *)(puVar14 + 10) == 0) goto LAB_0037b39c;
          if (uVar20 == 0) {
            lVar29 = FUN_0037c160(lVar15,"gl_mali_SSBOCompute",(long)puVar14 + 0x54);
LAB_0037b778:
            if ((lVar29 == 0) || (*(int *)((long)puVar14 + 0x54) == -1)) {
              bVar6 = false;
              goto LAB_0037b3ac;
            }
            goto LAB_0037b3a4;
          }
          if (uVar20 == 5) {
            lVar29 = FUN_0037c160(lVar15,"gl_mali_SSBOFragment",(long)puVar14 + 0x54);
            goto LAB_0037b778;
          }
          bVar6 = false;
          *(undefined4 *)((long)puVar14 + 0x54) = 0xffffffff;
        }
LAB_0037b3ac:
        if (*(int *)(*(long *)(param_2 + 1000) + 0x180) == 0) {
          *(undefined4 *)(puVar14 + 0xb) = 0xffffffff;
          if (bVar6) goto LAB_0037b124;
        }
        else {
          lVar29 = FUN_0037c160(*(long *)(param_2 + 1000),"gl_mali_AtomicCounters",puVar14 + 0xb);
          if ((lVar29 != 0) && (*(int *)(puVar14 + 0xb) != -1)) goto LAB_0037b120;
        }
LAB_0037b3c4:
        if (*(char *)(puVar14 + 0xe) == '\0') {
          FUN_003a4640(puVar14[1]);
        }
        FUN_003a4640(puVar14[3]);
        FUN_003a4640(puVar14[5]);
        FUN_003a4640(puVar14[7]);
        FUN_003a4640(puVar14[9]);
        FUN_003a4640(puVar14);
LAB_0037b3f4:
        piVar1 = (int *)(puVar13 + 1);
        do {
          iVar9 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar13)(puVar13);
          return (undefined8 *)0x0;
        }
        return (undefined8 *)0x0;
      }
LAB_0037b120:
      if (!bVar6) goto LAB_0037b3c4;
LAB_0037b124:
      uVar23 = (uint)bVar4 & ((uint)bVar4 - (1 << (ulong)(-iVar9 + 0x20U & 0x1f)) ^ 0xffffffff);
      puVar13[(ulong)uVar11 + 3] = puVar14;
      if (uVar23 == 0) break;
      iVar9 = (int)LZCOUNT(uVar23);
    }
  }
  lVar29 = puVar13[2];
  if (*(long *)(param_2 + 1000) != 0) {
    lVar15 = *(long *)(lVar29 + 1000);
    uVar11 = *(uint *)(lVar15 + 0xe8);
    if (uVar11 != 0) {
      uVar23 = 0;
      lVar29 = 0;
      if (uVar11 != 0) {
        do {
          lVar22 = *(long *)(lVar15 + 0xf0) + lVar29;
          for (uVar20 = *(uint *)(lVar22 + 0x38); uVar21 = uVar20 & 7, uVar21 < 6;
              uVar20 = uVar20 >> 3) {
            lVar28 = puVar13[(ulong)uVar21 + 3];
            uVar16 = FUN_00373660(lVar22,uVar21);
            lVar28 = *(long *)(lVar28 + 0x38);
            uVar10 = FUN_003736a0(lVar22,uVar21);
            *(undefined4 *)(lVar28 + (uVar16 & 0xffffffff) * 8) = uVar10;
          }
          uVar23 = uVar23 + 1;
          lVar29 = lVar29 + 0x48;
          if (uVar23 == uVar11) {
            lVar29 = puVar13[2];
            goto LAB_0037b218;
          }
        } while (uVar23 < *(uint *)(lVar15 + 0xe8));
      }
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x37b214);
      (*pcVar8)();
    }
  }
LAB_0037b218:
  *(undefined4 *)(puVar13 + 9) = 0;
  *(undefined4 *)((long)puVar13 + 0x4c) = 0;
  bVar4 = *(byte *)(lVar29 + 0x14) | 0x40;
  uVar11 = -(uint)bVar4 & (uint)bVar4;
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = 0x1f - (int)LZCOUNT(uVar11);
    if (uVar11 == 6) goto LAB_0037b2a0;
  }
  uVar20 = 0;
  uVar23 = 0;
  do {
    while( true ) {
      lVar15 = *(long *)(lVar29 + (ulong)uVar11 * 8 + 0x18);
      uVar11 = (uint)bVar4 & ((uint)bVar4 - (1 << (ulong)(uVar11 + 1 & 0x1f)) ^ 0xffffffff);
      uVar23 = uVar23 | *(uint *)(lVar15 + 0x90);
      *(uint *)(puVar13 + 9) = uVar23;
      uVar20 = uVar20 | *(uint *)(lVar15 + 0x94);
      *(uint *)((long)puVar13 + 0x4c) = uVar20;
      if (uVar11 != 0) break;
      uVar11 = 0xffffffff;
    }
    uVar11 = 0x1f - (int)LZCOUNT(uVar11);
  } while (uVar11 != 6);
LAB_0037b2a0:
  if (*(long *)(param_2 + 1000) != 0) {
    lVar29 = *(long *)(lVar29 + 1000);
    ppuVar26 = apuStack_48;
    apuStack_48[3] = (undefined *)DAT_013b8df0;
    puStack_28 = PTR_s_gl_mali_rmu_data_area_ptr_comp_013b8df8;
    uStack_20 = DAT_013b8e00;
    puStack_18 = PTR_s_gl_mali_tb_icd_013b8e08;
    uStack_50 = DAT_013b8dd0;
    apuStack_48[0] = PTR_s_gl_mali_rmu_data_area_ptr_frag_013b8dd8;
    apuStack_48[1] = (undefined *)DAT_013b8de0;
    apuStack_48[2] = PTR_s_gl_mali_rmu_data_area_ptr_vert_013b8de8;
    uStack_10 = DAT_013b8e10;
    puStack_8 = PTR_s_gl_mali_SampleNumMask_013b8e18;
    plVar24 = puVar13 + 10;
    do {
      uStack_54 = 0xffffffff;
      lVar15 = FUN_0037c160(lVar29,*ppuVar26,&uStack_54);
      if ((lVar15 == 0) || (uStack_54 == 0xffffffff)) {
        lVar15 = 0;
      }
      else {
        lVar15 = 0;
        if (uStack_54 < *(uint *)(lVar29 + 0x28)) {
          lVar15 = *(long *)(lVar29 + 0x30) + (ulong)uStack_54 * 0x48;
        }
      }
      plVar25 = plVar24 + 1;
      *plVar24 = lVar15;
      ppuVar26 = ppuVar26 + 2;
      plVar24 = plVar25;
    } while (plVar25 != puVar13 + 0xf);
  }
  return puVar13;
}


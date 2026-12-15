// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x130 处的操作。
// rea decompile_all
// name: FUN_00ad283c
// address: 0xad283c
// body: available
// range: 0xad283c-0xad503f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00ad283c(long param_1,long param_2,int param_3)

{
  code *pcVar1;
  char *pcVar2;
  ulong *puVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  ushort uVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  byte extraout_var;
  long *plVar19;
  ulong uVar20;
  ulong *puVar21;
  long *plVar22;
  undefined8 uVar23;
  short *psVar24;
  code **ppcVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  code *pcVar29;
  ulong uVar30;
  uint *puVar31;
  ulong uVar32;
  char *pcVar33;
  undefined8 *puVar34;
  ulong *puVar35;
  ulong *puVar36;
  long *plVar37;
  long lVar38;
  ulong uVar39;
  long *plVar40;
  code *pcVar41;
  int iVar42;
  long *plVar43;
  code *pcVar44;
  ulong *puVar45;
  long lVar46;
  undefined8 *puVar47;
  long lVar48;
  long lVar49;
  code **ppcVar50;
  undefined1 *puVar51;
  void *pvVar52;
  undefined8 uVar53;
  long lVar54;
  undefined1 auVar55 [16];
  uint local_160;
  ulong local_130;
  undefined1 uStack_d9;
  uint local_d8;
  uint local_d4;
  long local_d0;
  undefined8 local_c8;
  uint local_c0;
  uint local_bc;
  int local_b8;
  int local_b4;
  char local_b0;
  char local_af;
  byte local_ae;
  long *local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined1 local_90 [64];
  undefined8 local_50;
  code **local_48;
  code *local_40;
  code *local_38;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar13 = 0;
  lVar54 = 0;
LAB_00ad28b8:
  lVar46 = *(long *)(param_2 + lVar54);
  if (lVar46 != 0) {
    plVar37 = *(long **)(param_1 + 0x1d8);
    lVar49 = param_1 + 0x1d8;
    if (plVar37 == *(long **)(param_1 + 0x1e0)) {
      plVar40 = plVar37 + *(uint *)(param_1 + 0x1ec);
      plVar22 = plVar37;
      if (plVar37 == plVar40) {
        plVar40 = plVar37;
      }
      else {
        lVar38 = *plVar37;
        while (lVar46 != lVar38) {
          plVar22 = plVar22 + 1;
          if (plVar40 == plVar22) {
            plVar22 = plVar40;
            goto LAB_00ad2db0;
          }
          lVar38 = *plVar22;
        }
      }
LAB_00ad2db0:
      if (plVar22 != plVar40) {
        plVar43 = plVar37;
        plVar19 = plVar22;
        if (*plVar22 + 2U < 2) goto LAB_00ad2e08;
LAB_00ad2dc8:
        plVar19 = plVar22;
        if (plVar43 == plVar37) goto LAB_00ad2e30;
LAB_00ad2dd0:
        plVar22 = plVar19;
        plVar40 = plVar37 + *(uint *)(param_1 + 0x1e8);
      }
    }
    else {
      plVar19 = (long *)FUN_00ffdd34(lVar49,lVar46);
      plVar43 = *(long **)(param_1 + 0x1d8);
      if (lVar46 == *plVar19) {
        plVar37 = *(long **)(param_1 + 0x1e0);
        if (plVar43 == plVar37) {
          plVar22 = plVar19;
          plVar40 = plVar43 + *(uint *)(param_1 + 0x1ec);
          plVar37 = plVar43;
          goto LAB_00ad2db0;
        }
        plVar22 = plVar37 + *(uint *)(param_1 + 0x1e8);
        plVar40 = plVar22;
        if (plVar19 == plVar22) goto LAB_00ad2908;
        if (1 < lVar46 + 2U) goto LAB_00ad2dd0;
LAB_00ad2e08:
        do {
          plVar22 = plVar19 + 1;
          if (plVar22 == plVar40) goto LAB_00ad2dc8;
          plVar19 = plVar22;
        } while (*plVar22 + 2U < 2);
        if (plVar43 != plVar37) goto LAB_00ad2dd0;
LAB_00ad2e30:
        plVar40 = plVar43 + *(uint *)(param_1 + 0x1ec);
      }
      else {
        if (plVar43 == *(long **)(param_1 + 0x1e0)) {
          plVar22 = plVar43 + *(uint *)(param_1 + 0x1ec);
          plVar40 = plVar43 + *(uint *)(param_1 + 0x1ec);
          plVar37 = plVar43;
          goto LAB_00ad2db0;
        }
        plVar22 = *(long **)(param_1 + 0x1e0) + *(uint *)(param_1 + 0x1e8);
        plVar40 = plVar22;
      }
    }
LAB_00ad2908:
    if (plVar40 == plVar22) {
      lVar46 = *(long *)(param_2 + lVar54);
      local_c8 = *(undefined8 *)(param_1 + 0x88);
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = '\0';
      local_af = '\0';
      local_ae = 0;
      local_a8 = (long *)0x0;
      local_d0 = lVar46;
      bVar11 = FUN_00ace124(&local_c8,lVar46);
      uVar14 = (uint)bVar11;
      if (bVar11 == 0) goto LAB_00ad2910;
      if (local_a8 != (long *)0x0) {
        lVar38 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
        uVar32 = *(ulong *)(lVar38 + ((ulong)local_bc & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
        uVar39 = *(ulong *)(lVar38 + ((ulong)local_c0 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
        uVar20 = uVar32;
        iVar16 = local_b4;
        iVar42 = local_b8;
        if (local_ae != 0) {
          uVar20 = uVar39;
          uVar39 = uVar32;
          iVar16 = local_b8;
          iVar42 = local_b4;
        }
        pcVar44 = *(code **)(**(long **)(param_1 + 0x88) + 0x198);
        if (pcVar44 != (code *)&LAB_005bb2dc) {
          cVar12 = (*pcVar44)(*(long **)(param_1 + 0x88),lVar46,uVar20,iVar16,uVar39,iVar42,local_a8
                              ,*(undefined8 *)(param_1 + 0x98));
          if (cVar12 == '\0') goto LAB_00ad2910;
          if (local_a8 == (long *)0x0) goto LAB_00ad2af0;
        }
        cVar12 = FUN_00a5c31c(lVar46);
        if (cVar12 != '\0') {
          uVar13 = *(uint *)(param_1 + 0x240);
          if (*(uint *)(param_1 + 0x244) <= uVar13) {
            FUN_00ffe354(param_1 + 0x238,param_1 + 0x248,0,8);
            uVar13 = *(uint *)(param_1 + 0x240);
          }
          *(long *)(*(long *)(param_1 + 0x238) + (ulong)uVar13 * 8) = local_d0;
          *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x240) + 1;
          FUN_00acb888(param_1);
          goto LAB_00ad2e88;
        }
        if (local_a8 == (long *)0x0) goto LAB_00ad2af0;
        FUN_00acb620(*(undefined8 *)(param_1 + 0x88),lVar46,&local_d8,&local_d4,&local_a0,&local_50)
        ;
        lVar38 = *(long *)(param_1 + 0x98);
        uVar20 = FUN_009ec9b0(*(undefined8 *)(lVar38 + 0x98),lVar46);
        lVar38 = FUN_009ecf78(lVar38,local_d8);
        if (((int)local_a0 == 0) || (plVar37 = *(long **)(lVar38 + 0x68), plVar37 == (long *)0x0)) {
          cVar12 = FUN_00accdb0(lVar38,uVar20);
          if (cVar12 != '\0') goto LAB_00ad2af0;
        }
        else {
          uVar15 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) +
                            ((ulong)local_a0 & 0xffffffff) * 4);
          do {
            if ((((uVar15 & *(uint *)(plVar37 + 0xe)) != 0) &&
                (puVar21 = (ulong *)FUN_009f8ac0(plVar37,uVar20),
                puVar21 != (ulong *)(*plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18))) &&
               ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3) <=
                ((uint)(uVar20 >> 1) & 3 | *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18))))
            goto LAB_00ad2af0;
            plVar37 = (long *)plVar37[0xd];
          } while (plVar37 != (long *)0x0);
        }
        uVar39 = uVar20 & 0xfffffffffffffff8 | 4;
        plVar37 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_d4);
        lVar49 = FUN_00acce98(plVar37,uVar39);
        if (lVar49 == *plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18) {
          FUN_009ecefc(plVar37,_DAT_00000008);
                    /* WARNING: Does not return */
          pcVar44 = (code *)SoftwareBreakpoint(1000,0xad3080);
          (*pcVar44)();
        }
        lVar49 = FUN_009ecefc(plVar37,*(undefined8 *)(lVar49 + 8));
        if ((lVar49 == 0) || ((*(ulong *)(lVar49 + 8) >> 1 & 3) != 0)) {
          lVar49 = FUN_009ecefc(plVar37,uVar20);
          if (lVar49 == 0) {
            FUN_00a065ac(*(undefined8 *)(param_1 + 0x98),plVar37,uVar39);
          }
          else {
            uVar23 = FUN_009ecefc(plVar37,uVar39);
            FUN_009f98bc(plVar37,uVar23,lVar49);
            uVar14 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) +
                              ((ulong)local_50 & 0xffffffff) * 4);
            for (lVar49 = plVar37[0xd]; lVar49 != 0; lVar49 = *(long *)(lVar49 + 0x68)) {
              while ((uVar14 & *(uint *)(lVar49 + 0x70)) == 0) {
                lVar49 = *(long *)(lVar49 + 0x68);
                if (lVar49 == 0) goto LAB_00ad2fe4;
              }
              uVar23 = FUN_009ecefc(lVar49,uVar39);
              FUN_009f96a8(lVar49,uVar23);
            }
LAB_00ad2fe4:
            FUN_009fb678(plVar37);
          }
          if ((int)local_d4 < 0) {
            puVar31 = *(uint **)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                 ((ulong)local_d4 & 0x7fffffff) * 0x10 + 8);
          }
          else {
            puVar31 = *(uint **)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + (ulong)local_d4 * 8);
          }
          for (; puVar31 != (uint *)0x0; puVar31 = *(uint **)(puVar31 + 6)) {
            bVar11 = *(byte *)((long)puVar31 + 3);
            if (-1 < (char)bVar11) goto LAB_00ad3320;
          }
LAB_00ad3014:
          pcVar33 = *(char **)(lVar46 + 0x28);
          pcVar2 = pcVar33 + (ulong)*(uint *)(lVar46 + 0x30) * 0x20;
          for (; pcVar33 != pcVar2; pcVar33 = pcVar33 + 0x20) {
            if (((*pcVar33 == '\0') && ((pcVar33[3] & 1U) != 0)) &&
               (*(uint *)(pcVar33 + 4) == local_d4)) {
              pcVar33[3] = pcVar33[3] | 0x10;
            }
          }
          FUN_00a091cc(*(undefined8 *)(param_1 + 0x98),plVar37,0);
LAB_00ad2f44:
          psVar24 = *(short **)(lVar46 + 0x18);
        }
        else {
          uVar20 = (ulong)*(uint *)(lVar46 + 0x30);
          psVar24 = (short *)(*(long *)(*(long *)(param_1 + 0x90) + 8) + 0x240);
          *(short **)(lVar46 + 0x18) = psVar24;
          if (*(uint *)(lVar46 + 0x30) != 0) {
            do {
              uVar14 = (int)uVar20 - 1;
              uVar20 = (ulong)uVar14;
              if ((*(char *)(*(long *)(lVar46 + 0x28) + uVar20 * 0x20) == '\0') &&
                 ((*(byte *)(*(long *)(lVar46 + 0x28) + uVar20 * 0x20 + 3) & 1) == 0)) {
                FUN_00a5ab64(lVar46,uVar20);
              }
            } while (uVar14 != 0);
            goto LAB_00ad2f44;
          }
        }
        if (*psVar24 != 9) {
          FUN_00acbf94(param_1,local_d0);
        }
        goto LAB_00ad2910;
      }
LAB_00ad2af0:
      uVar15 = local_bc;
      if (local_bc == local_c0) {
        lVar49 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_bc);
        lVar46 = local_d0;
        uVar23 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),local_d0);
        FUN_00acd3b4(&local_a0,lVar49,uVar23);
        if ((local_a0 != local_98) && (local_98 != (undefined1 *)0x0)) {
          FUN_009f98bc(lVar49);
          lVar49 = *(long *)(lVar49 + 0x68);
          if (lVar49 != 0) {
            do {
              FUN_00acd3b4(&local_50,lVar49,uVar23);
              if ((local_50 != local_48) && (local_48 != (code **)0x0)) {
                FUN_009f98bc(lVar49);
              }
              lVar49 = *(long *)(lVar49 + 0x68);
            } while (lVar49 != 0);
          }
        }
        FUN_00acbf94(param_1,lVar46);
LAB_00ad2e88:
        uVar13 = 1;
        goto LAB_00ad2910;
      }
      if (local_a8 != (long *)0x0) {
        if (local_b0 == '\0') {
          lVar46 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_bc);
          uVar15 = *(uint *)(lVar46 + 8);
          lVar46 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_c0);
          iVar16 = local_b4;
          uVar17 = local_bc;
          if ((*(uint *)(lVar46 + 8) < uVar15) && ((int)local_c0 < 1)) {
            local_ae = local_ae ^ 1;
            local_bc = local_c0;
            local_c0 = uVar17;
            local_b4 = local_b8;
            local_b8 = iVar16;
          }
        }
LAB_00ad2b10:
        uVar17 = local_bc;
        uVar15 = local_c0;
        *(undefined4 *)(param_1 + 0x130) = 0;
        *(undefined1 *)(param_1 + 0x134) = 0;
        if (local_a8 == (long *)0x0) {
          uVar23 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_bc);
          cVar12 = FUN_00a812a8(*(undefined8 *)(param_1 + 0x80),uVar15);
          if (cVar12 == '\0') {
            lVar46 = *(long *)(param_1 + 0x88);
            if (lVar46 == 0) {
                    /* WARNING: Does not return */
              pcVar44 = (code *)SoftwareBreakpoint(1000,0xad3b68);
              (*pcVar44)();
            }
            plVar37 = (long *)(lVar46 + 8);
            uVar8 = *(uint *)(*plVar37 + (ulong)uVar15 * 0x18 + 0x10);
            lVar38 = (ulong)(uVar8 >> 4) * 2;
            psVar24 = (short *)(*(long *)(lVar46 + 0x38) + lVar38 + 2);
            uVar10 = *(short *)(*(long *)(lVar46 + 0x38) + lVar38) +
                     ((ushort)uVar8 & 0xf) * (short)uVar15;
            if (psVar24 != (short *)0x0) {
              while( true ) {
                cVar12 = DAT_013e99b8;
                uVar20 = (ulong)uVar10;
                uVar6 = *(ushort *)(plVar37[5] + uVar20 * 4);
                uVar5 = *(ushort *)(plVar37[5] + uVar20 * 4 + 2);
                if ((uVar6 != 0) &&
                   ((lVar46 = *(long *)(*(long *)(param_1 + 0x80) + 0x118),
                    (1L << (uVar6 & 0x3f) & *(ulong *)(lVar46 + (ulong)(uVar6 >> 6) * 8)) == 0 ||
                    ((uVar5 != 0 &&
                     ((1L << (uVar5 & 0x3f) & *(ulong *)(lVar46 + (ulong)(uVar5 >> 6) * 8)) == 0))))
                   )) goto LAB_00ad3268;
                lVar46 = *(long *)(param_1 + 0x98);
                lVar38 = *(long *)(lVar46 + 0x228);
                plVar37 = *(long **)(lVar38 + uVar20 * 8);
                if (plVar37 == (long *)0x0) {
                  plVar37 = operator_new(0x68);
                  *(undefined4 *)((long)plVar37 + 0xc) = 2;
                  *(undefined4 *)((long)plVar37 + 0x4c) = 2;
                  *plVar37 = (long)(plVar37 + 2);
                  *(undefined4 *)(plVar37 + 1) = 0;
                  plVar37[8] = (long)(plVar37 + 10);
                  *(undefined4 *)(plVar37 + 9) = 0;
                  if (cVar12 == '\0') {
                    plVar37[0xc] = 0;
                  }
                  else {
                    pvVar52 = operator_new(0x30);
                    *(undefined4 *)((long)pvVar52 + 8) = 0;
                    *(undefined8 *)((long)pvVar52 + 0x10) = 0;
                    *(undefined8 *)((long)pvVar52 + 0x28) = 0;
                    *(long *)((long)pvVar52 + 0x18) = (long)pvVar52 + 8;
                    *(long *)((long)pvVar52 + 0x20) = (long)pvVar52 + 8;
                    plVar37[0xc] = (long)pvVar52;
                  }
                  *(long **)(lVar38 + uVar20 * 8) = plVar37;
                  FUN_00a01728(lVar46,plVar37,uVar20);
                }
                if (((int)plVar37[1] != 0) &&
                   (cVar12 = FUN_009f8b64(uVar23,plVar37,*plVar37), cVar12 != '\0'))
                goto LAB_00ad3268;
                uVar10 = *psVar24 + uVar10;
                if ((*psVar24 == 0) || (psVar24 = psVar24 + 1, psVar24 == (short *)0x0)) break;
                if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Does not return */
                  pcVar44 = (code *)SoftwareBreakpoint(1000,0xad3b88);
                  (*pcVar44)();
                }
                plVar37 = (long *)(*(long *)(param_1 + 0x88) + 8);
              }
            }
            local_50 = (code **)0x0;
            local_48 = (code **)0x0;
            local_40 = (code *)((ulong)local_40 & 0xffffffff00000000);
            cVar12 = FUN_00a03f38(*(undefined8 *)(param_1 + 0x98),uVar23,&local_50);
            if ((cVar12 != '\0') && ((1L << (uVar15 & 0x3f) & (ulong)local_50[uVar15 >> 6]) == 0)) {
              free(local_50);
              goto LAB_00ad3268;
            }
            free(local_50);
          }
          uVar20 = (ulong)uVar17;
          if (local_ae == 0) {
            cVar12 = FUN_00a81010(*(undefined8 *)(param_1 + 0x80),uVar20);
            if ((cVar12 == '\0') ||
               (lVar46 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x98),uVar23), lVar46 == 0))
            goto LAB_00ad3268;
            uVar23 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x80),uVar20);
            lVar46 = *(long *)(param_1 + 0x80);
            if ((int)uVar17 < 0) {
              lVar38 = *(long *)(*(long *)(lVar46 + 0x18) + (uVar20 & 0x7fffffff) * 0x10 + 8);
            }
            else {
              lVar38 = *(long *)(*(long *)(lVar46 + 0xf8) + uVar20 * 8);
            }
            if ((lVar38 != 0) && ((*(byte *)(lVar38 + 3) & 0x81) != 0)) {
              lVar38 = *(long *)(lVar38 + 0x18);
              if (lVar38 == 0) {
                lVar38 = 0;
              }
              else {
                do {
                  if ((*(byte *)(lVar38 + 3) & 0x81) == 0) break;
                  lVar38 = *(long *)(lVar38 + 0x18);
                } while (lVar38 != 0);
              }
            }
            local_130 = *(long *)(lVar38 + 8);
            uVar53 = *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98);
            uVar39 = FUN_009ec9b0(uVar53,local_130);
            uVar32 = uVar39 & 0xfffffffffffffff8 | 4;
            uVar39 = FUN_009ec9b0(uVar53,uVar23);
            uVar39 = uVar39 & 0xfffffffffffffff8;
            cVar12 = FUN_00a812a8(lVar46,uVar15);
            if (cVar12 == '\0') {
              lVar46 = *(long *)(param_1 + 0x98);
              lVar38 = *(long *)(lVar46 + 0x98);
              uVar30 = uVar39;
              do {
                uVar30 = *(ulong *)(uVar30 + 8);
                if (lVar38 + 0xd8U == uVar30) {
                  uVar30 = *(ulong *)(lVar38 + 0xd8) & 0xfffffffffffffff9;
                  goto LAB_00ad3da0;
                }
              } while (*(long *)(uVar30 + 0x10) == 0);
              uVar30 = uVar30 & 0xfffffffffffffff9 | 4;
LAB_00ad3da0:
              if (uVar32 != uVar30) {
                do {
                  uVar26 = uVar30 & 0xfffffffffffffff8;
                  if (uVar26 == 0) {
                    uVar23 = 0;
                  }
                  else {
                    uVar23 = *(undefined8 *)(uVar26 + 0x10);
                  }
                  iVar16 = FUN_00a5a418(uVar23,uVar15,0,*(undefined8 *)(param_1 + 0x88));
                  if (iVar16 != -1) goto LAB_00ad3268;
                  do {
                    uVar26 = *(ulong *)(uVar26 + 8);
                    if (lVar38 + 0xd8U == uVar26) {
                      uVar30 = *(ulong *)(lVar38 + 0xd8) & 0xfffffffffffffff9;
                      goto LAB_00ad3e0c;
                    }
                  } while (*(long *)(uVar26 + 0x10) == 0);
                  uVar30 = uVar26 & 0xfffffffffffffff9 | uVar30 & 6;
LAB_00ad3e0c:
                } while (uVar32 != uVar30);
                goto LAB_00ad3e28;
              }
            }
            else {
LAB_00ad3e28:
              lVar46 = *(long *)(param_1 + 0x98);
            }
            FUN_00a064a4(lVar46,uVar15,uVar32);
            if ((int)uVar17 < 0) {
              lVar46 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                 (uVar20 & 0x7fffffff) * 0x10 + 8);
            }
            else {
              lVar46 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + uVar20 * 8);
            }
            if (lVar46 != 0) {
              bVar4 = *(byte *)(lVar46 + 3);
              if ((bVar4 & 1) != 0) goto LAB_00ad3f04;
              do {
                lVar46 = *(long *)(lVar46 + 0x18);
                if (lVar46 == 0) break;
                bVar4 = *(byte *)(lVar46 + 3);
                if ((bVar4 & 1) == 0) {
                  lVar46 = 0;
                  break;
                }
LAB_00ad3f04:
              } while ((bVar4 >> 6 & 1) == 0);
            }
            lVar38 = *(long *)(param_1 + 0x88);
            if (lVar38 == 0) {
                    /* WARNING: Does not return */
              pcVar44 = (code *)SoftwareBreakpoint(1000,0xad4008);
              (*pcVar44)();
            }
            uVar13 = *(uint *)(*(long *)(lVar38 + 8) + (ulong)uVar15 * 0x18 + 0x10);
            lVar27 = (ulong)(uVar13 >> 4) * 2;
            psVar24 = (short *)(*(long *)(lVar38 + 0x38) + lVar27 + 2);
            uVar20 = (ulong)(ushort)(*(short *)(*(long *)(lVar38 + 0x38) + lVar27) +
                                    ((ushort)uVar13 & 0xf) * (short)uVar15);
            if (psVar24 != (short *)0x0) {
              if (lVar46 == 0) {
                do {
                  cVar12 = DAT_013e99b8;
                  lVar46 = *(long *)(param_1 + 0x98);
                  lVar38 = *(long *)(lVar46 + 0x228);
                  plVar37 = *(long **)(lVar38 + uVar20 * 8);
                  if (plVar37 == (long *)0x0) {
                    plVar37 = operator_new(0x68);
                    *plVar37 = (long)(plVar37 + 2);
                    *(undefined4 *)(plVar37 + 1) = 0;
                    *(undefined4 *)((long)plVar37 + 0xc) = 2;
                    plVar37[8] = (long)(plVar37 + 10);
                    *(undefined4 *)(plVar37 + 9) = 0;
                    *(undefined4 *)((long)plVar37 + 0x4c) = 2;
                    if (cVar12 == '\0') {
                      plVar37[0xc] = 0;
                    }
                    else {
                      pvVar52 = operator_new(0x30);
                      *(undefined4 *)((long)pvVar52 + 8) = 0;
                      *(undefined8 *)((long)pvVar52 + 0x10) = 0;
                      *(undefined8 *)((long)pvVar52 + 0x28) = 0;
                      *(long *)((long)pvVar52 + 0x18) = (long)pvVar52 + 8;
                      *(long *)((long)pvVar52 + 0x20) = (long)pvVar52 + 8;
                      plVar37[0xc] = (long)pvVar52;
                    }
                    *(long **)(lVar38 + uVar20 * 8) = plVar37;
                    FUN_00a01728(lVar46,plVar37,uVar20);
                    lVar46 = *(long *)(param_1 + 0x98);
                  }
                  FUN_009ffc48(plVar37,uVar39 | 4,lVar46 + 0xb0);
                  uVar20 = (ulong)(ushort)(*psVar24 + (short)uVar20);
                } while ((*psVar24 != 0) && (psVar24 = psVar24 + 1, psVar24 != (short *)0x0));
              }
              else {
                do {
                  cVar12 = DAT_013e99b8;
                  lVar46 = *(long *)(param_1 + 0x98);
                  lVar38 = *(long *)(lVar46 + 0x228);
                  plVar37 = *(long **)(lVar38 + uVar20 * 8);
                  if (plVar37 == (long *)0x0) {
                    plVar37 = operator_new(0x68);
                    *plVar37 = (long)(plVar37 + 2);
                    *(undefined4 *)(plVar37 + 1) = 0;
                    *(undefined4 *)((long)plVar37 + 0xc) = 2;
                    plVar37[8] = (long)(plVar37 + 10);
                    *(undefined4 *)(plVar37 + 9) = 0;
                    *(undefined4 *)((long)plVar37 + 0x4c) = 2;
                    if (cVar12 == '\0') {
                      plVar37[0xc] = 0;
                    }
                    else {
                      pvVar52 = operator_new(0x30);
                      *(undefined4 *)((long)pvVar52 + 8) = 0;
                      *(undefined8 *)((long)pvVar52 + 0x10) = 0;
                      *(undefined8 *)((long)pvVar52 + 0x28) = 0;
                      *(long *)((long)pvVar52 + 0x18) = (long)pvVar52 + 8;
                      *(long *)((long)pvVar52 + 0x20) = (long)pvVar52 + 8;
                      plVar37[0xc] = (long)pvVar52;
                    }
                    *(long **)(lVar38 + uVar20 * 8) = plVar37;
                    FUN_00a01728(lVar46,plVar37,uVar20);
                    lVar46 = *(long *)(param_1 + 0x98);
                  }
                  FUN_009ffc48(plVar37,uVar39 | 2,lVar46 + 0xb0);
                  uVar20 = (ulong)(ushort)(*psVar24 + (short)uVar20);
                } while ((*psVar24 != 0) && (psVar24 = psVar24 + 1, psVar24 != (short *)0x0));
              }
            }
          }
          else {
            local_130 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x80),uVar20);
          }
          plVar37 = *(long **)(param_1 + 0x1d8);
          if (plVar37 == *(long **)(param_1 + 0x1e0)) {
            uVar13 = *(uint *)(param_1 + 0x1ec);
            plVar22 = plVar37 + uVar13;
            if (plVar37 == plVar22) {
LAB_00ad4258:
              if (*(uint *)(param_1 + 0x1e8) <= uVar13) goto LAB_00ad3a74;
              *(uint *)(param_1 + 0x1ec) = uVar13 + 1;
              *plVar22 = local_130;
              lVar46 = *(long *)(param_1 + 0x1d8);
              plVar40 = (long *)(lVar46 + (ulong)(*(int *)(param_1 + 0x1ec) - 1) * 8);
              goto LAB_00ad3a84;
            }
            lVar46 = *plVar37;
            if (local_130 != lVar46) {
              plVar40 = (long *)0x0;
              do {
                if (lVar46 == -2) {
                  plVar40 = plVar37;
                }
                plVar37 = plVar37 + 1;
                if (plVar22 == plVar37) {
                  if (plVar40 == (long *)0x0) goto LAB_00ad4258;
                  *plVar40 = local_130;
                  *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + -1;
                  lVar46 = *(long *)(param_1 + 0x1d8);
                  goto LAB_00ad3a84;
                }
                lVar46 = *plVar37;
              } while (local_130 != lVar46);
            }
          }
          else {
LAB_00ad3a74:
            plVar40 = (long *)FUN_00ffdf30(lVar49,local_130);
            lVar46 = *(long *)(param_1 + 0x1d8);
LAB_00ad3a84:
            plVar37 = plVar40;
            if (*(long *)(param_1 + 0x1e0) == lVar46) {
              plVar22 = (long *)(lVar46 + (ulong)*(uint *)(param_1 + 0x1ec) * 8);
            }
            else {
              plVar22 = (long *)(*(long *)(param_1 + 0x1e0) + (ulong)*(uint *)(param_1 + 0x1e8) * 8)
              ;
            }
          }
          if (plVar22 != plVar37) {
            lVar46 = *plVar37;
            while ((lVar46 + 2U < 2 && (plVar37 = plVar37 + 1, plVar37 != plVar22))) {
              lVar46 = *plVar37;
            }
          }
          FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),local_130);
          FUN_00a5a078(local_130);
          FUN_00a810d0(*(undefined8 *)(param_1 + 0x80),local_bc);
LAB_00ad2b30:
          if (local_af != '\0') {
            do {
              cVar12 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(0x13bb398,0x10);
              if (bVar9) {
                cVar12 = ExclusiveMonitorsStatus();
                DAT_013bb398 = DAT_013bb398 + 1;
              }
            } while (cVar12 != '\0');
            if (DAT_013bb39c == '\0') {
              FUN_01002ae4();
            }
            FUN_00a80714(*(undefined8 *)(param_1 + 0x80),local_c0,local_a8);
          }
          if (local_a8 != (long *)0x0) {
            lVar38 = *(long *)(param_1 + 0xb0);
            lVar46 = (ulong)*(ushort *)(*local_a8 + 0x18) * 0x18;
            if (*(int *)(param_1 + 0xb8) != *(int *)(lVar38 + lVar46)) {
              FUN_00aca92c();
            }
            if (*(char *)(lVar38 + lVar46 + 8) != '\0') {
              uVar13 = *(uint *)(param_1 + 0x290);
              local_50 = (code **)CONCAT44(local_50._4_4_,local_c0);
              if (*(uint *)(param_1 + 0x294) <= uVar13) {
                FUN_00ffe354(param_1 + 0x288,param_1 + 0x298,0,4);
                uVar13 = *(uint *)(param_1 + 0x290);
              }
              *(undefined4 *)(*(long *)(param_1 + 0x288) + (ulong)uVar13 * 4) = (undefined4)local_50
              ;
              *(int *)(param_1 + 0x290) = *(int *)(param_1 + 0x290) + 1;
            }
          }
          plVar37 = *(long **)(param_1 + 0x188);
          if (plVar37 == plVar37 + *(uint *)(param_1 + 400)) {
            plVar22 = *(long **)(param_1 + 0x138);
            plVar37 = plVar22 + *(uint *)(param_1 + 0x140);
            if (plVar22 != plVar37) goto LAB_00ad2bf8;
LAB_00ad34bc:
            FUN_009b661c(lVar49);
          }
          else {
            uVar13 = 0;
            plVar22 = plVar37;
            do {
              plVar40 = plVar22 + 1;
              if (local_d0 == *plVar22) {
                uVar13 = uVar13 + 1;
              }
              plVar22 = plVar40;
            } while (plVar37 + *(uint *)(param_1 + 400) != plVar40);
            plVar22 = *(long **)(param_1 + 0x138);
            bVar11 = uVar13 < 2;
            plVar37 = plVar22 + *(uint *)(param_1 + 0x140);
            if (plVar22 != plVar37) {
LAB_00ad2bf8:
              uVar13 = 0;
              do {
                plVar40 = plVar22 + 1;
                if (*plVar22 == local_d0) {
                  uVar13 = uVar13 + 1;
                }
                plVar22 = plVar40;
              } while (plVar37 != plVar40);
              uVar14 = (uint)(uVar13 < 2);
            }
            if ((uVar14 != 0) && (bVar11 != 0)) goto LAB_00ad34bc;
          }
          if (local_b8 != 0) {
            FUN_00ad0c28(param_1,local_c0);
          }
          FUN_00ad0c28(param_1,local_bc,local_c0,local_b4);
          if (*(int *)(param_1 + 0x130) != 0) {
            lVar49 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_c0);
            for (lVar46 = *(long *)(lVar49 + 0x68); lVar46 != 0; lVar46 = *(long *)(lVar46 + 0x68))
            {
              if ((*(uint *)(param_1 + 0x130) & *(uint *)(lVar46 + 0x70)) != 0) {
                FUN_00a08b70(*(undefined8 *)(param_1 + 0x98),lVar46,*(undefined4 *)(lVar49 + 0x70));
              }
            }
            FUN_009fb678(lVar49);
          }
          local_a0 = (undefined1 *)CONCAT44(local_a0._4_4_,local_bc);
          cVar12 = FUN_008c11a4(param_1 + 0x2b8,&local_a0,&local_50);
          if (cVar12 == '\0') {
            if (*(char *)(param_1 + 0x134) != '\0') goto LAB_00ad2c74;
          }
          else {
            *(undefined1 *)(param_1 + 0x134) = 1;
LAB_00ad2c74:
            uVar23 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_c0);
            FUN_00acb570((undefined8 *)(param_1 + 0x98),uVar23,0);
          }
          lVar49 = *(long *)(param_1 + 0x98);
          lVar46 = *(long *)(lVar49 + 0x118);
          uVar13 = local_bc & 0x7fffffff;
          puVar47 = *(undefined8 **)(lVar46 + (ulong)uVar13 * 8);
          if (puVar47 != (undefined8 *)0x0) {
            FUN_009fb5fc(puVar47);
            pvVar52 = (void *)puVar47[0xc];
            if (pvVar52 != (void *)0x0) {
              FUN_009fb3a8(pvVar52,*(undefined8 *)((long)pvVar52 + 0x10));
              operator_delete(pvVar52);
            }
            if ((undefined8 *)puVar47[8] != puVar47 + 10) {
              free((undefined8 *)puVar47[8]);
            }
            if ((undefined8 *)*puVar47 != puVar47 + 2) {
              free((undefined8 *)*puVar47);
            }
            operator_delete(puVar47);
            lVar46 = *(long *)(lVar49 + 0x118);
          }
          *(undefined8 *)(lVar46 + (ulong)uVar13 * 8) = 0;
          pcVar44 = *(code **)(**(long **)(param_1 + 0x88) + 0x100);
          if (pcVar44 != (code *)&LAB_005bb278) {
            (*pcVar44)(*(long **)(param_1 + 0x88),local_bc,local_c0,*(undefined8 *)(param_1 + 0x78))
            ;
          }
          do {
            cVar12 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(0x13bb2d8,0x10);
            if (bVar9) {
              cVar12 = ExclusiveMonitorsStatus();
              DAT_013bb2d8 = DAT_013bb2d8 + 1;
            }
          } while (cVar12 != '\0');
          if (DAT_013bb2dc == '\0') {
            FUN_01002ae4();
          }
          goto LAB_00ad2e88;
        }
        cVar12 = FUN_00ad02d8(param_1,&local_c8);
        if (cVar12 != '\0') goto LAB_00ad2b30;
LAB_00ad3268:
        lVar46 = local_d0;
        uVar15 = FUN_00ad1a08(param_1,&local_c8,local_d0,&uStack_d9);
        if ((uVar15 & 0xff) != 0) goto LAB_00ad3958;
        if ((local_b0 != '\0') || (local_a8 == (long *)0x0)) goto LAB_00ad396c;
        cVar12 = FUN_00acf314(param_1,&local_c8,lVar46);
        if (cVar12 == '\0') {
          if (local_ae == 0) {
            uVar17 = local_bc;
          }
          else {
            uVar17 = local_c0;
          }
          plVar37 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar17);
          if (local_ae == 0) {
            uVar17 = local_c0;
          }
          else {
            uVar17 = local_bc;
          }
          plVar22 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar17);
          uVar20 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar46);
          uVar20 = uVar20 & 0xfffffffffffffff8;
          pcVar44 = (code *)(uVar20 | 4);
          puVar21 = (ulong *)FUN_009f8ac0(plVar22,pcVar44);
          if ((puVar21 == (ulong *)(*plVar22 + (ulong)*(uint *)(plVar22 + 1) * 0x18)) ||
             ((*(uint *)(uVar20 + 0x18) | 2) <
              (*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3))) {
            local_130 = 0;
          }
          else {
            local_130 = puVar21[2];
          }
          puVar21 = (ulong *)FUN_009f8ac0(plVar37,uVar20 | 2);
          if ((puVar21 == (ulong *)(*plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18)) ||
             ((*(uint *)(uVar20 + 0x18) | 1) <
              (*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3)))
          goto LAB_00ad4394;
          uVar39 = puVar21[2];
          if (((*(ulong *)(uVar39 + 8) >> 1 & 3) != 0) &&
             (((uVar32 = *(ulong *)(uVar39 + 8) & 0xfffffffffffffff8, uVar32 != 0 &&
               (puVar21 = *(ulong **)(uVar32 + 0x10), puVar21 != (ulong *)0x0)) &&
              (((uint)*(undefined8 *)(puVar21[3] + 8) >> 0x16 & 1) != 0)))) {
            uVar17 = FUN_00a5a740(puVar21,(int)plVar37[0xe],0,0,0);
            lVar38 = puVar21[5] + (ulong)uVar17 * 0x20;
            if (((*(char *)(puVar21[5] + (ulong)uVar17 * 0x20) == '\0') &&
                ((*(byte *)(lVar38 + 3) & 1) != 0)) && ((*(byte *)(lVar38 + 2) & 0xf0) != 0)) {
              local_d4 = FUN_00a5a980(puVar21,uVar17);
              local_a0 = (undefined1 *)CONCAT44(local_a0._4_4_,0xffffffff);
              cVar12 = (**(code **)(**(long **)(param_1 + 0x90) + 0xc0))
                                 (*(long **)(param_1 + 0x90),puVar21,&local_d4,&local_a0);
              if ((cVar12 != '\0') &&
                 (iVar16 = *(int *)(puVar21[5] + ((ulong)local_a0 & 0xffffffff) * 0x20 + 4),
                 iVar16 == (int)plVar22[0xe])) {
                FUN_00acd3b4(&local_50,plVar22,*(undefined8 *)(uVar39 + 8));
                if (((char)local_38 != '\0') &&
                   (cVar12 = FUN_00a03c48(*(undefined8 *)(param_1 + 0x98),plVar37,uVar39),
                   cVar12 == '\0')) {
                  puVar36 = (ulong *)*plVar37;
                  puVar3 = puVar36 + (ulong)*(uint *)(plVar37 + 1) * 3;
                  for (; puVar36 != puVar3; puVar36 = puVar36 + 3) {
                    if (uVar39 == puVar36[2]) {
                      puVar45 = (ulong *)*plVar22;
                      puVar35 = puVar45;
                      for (lVar38 = ((long)((ulong)*(uint *)(plVar22 + 1) * 0x18) >> 3) *
                                    -0x5555555555555555; 0 < lVar38; lVar38 = (lVar38 - lVar27) + -1
                          ) {
                        while (lVar27 = lVar38 >> 1,
                              (*(uint *)((*puVar36 & 0xfffffffffffffff8) + 0x18) |
                              (uint)(*puVar36 >> 1) & 3) <
                              (*(uint *)((puVar35[lVar27 * 3] & 0xfffffffffffffff8) + 0x18) |
                              (uint)(puVar35[lVar27 * 3] >> 1) & 3)) {
                          lVar38 = lVar27;
                          if (lVar27 == 0) goto LAB_00ad4c00;
                        }
                        puVar35 = puVar35 + lVar27 * 3 + 3;
                      }
LAB_00ad4c00:
                      if (puVar45 != puVar35) {
                        puVar35 = puVar35 + -3;
                      }
                      if (puVar45 + (ulong)*(uint *)(plVar22 + 1) * 3 != puVar35) {
                        uVar17 = *(uint *)((*puVar35 & 0xfffffffffffffff8) + 0x18);
                        uVar8 = *(uint *)((puVar36[1] & 0xfffffffffffffff8) + 0x18) |
                                (uint)(puVar36[1] >> 1) & 3;
                        uVar7 = uVar17 | (uint)(*puVar35 >> 1) & 3;
                        while (uVar7 <= uVar8) {
                          if (local_130 != puVar35[2]) {
                            uVar17 = uVar17 | (uint)(*puVar35 >> 1) & 3;
                            uVar7 = *(uint *)((*puVar36 & 0xfffffffffffffff8) + 0x18) |
                                    (uint)(*puVar36 >> 1) & 3;
                            if (uVar7 < uVar17) {
                              if (uVar17 < uVar8) goto LAB_00ad43d4;
                            }
                            else if (uVar7 < (*(uint *)((puVar35[1] & 0xfffffffffffffff8) + 0x18) |
                                             (uint)(puVar35[1] >> 1) & 3)) goto LAB_00ad43d4;
                          }
                          puVar35 = puVar35 + 3;
                          if (puVar45 + (ulong)*(uint *)(plVar22 + 1) * 3 == puVar35) break;
                          uVar17 = *(uint *)((*puVar35 & 0xfffffffffffffff8) + 0x18);
                          uVar7 = uVar17 | (uint)(*puVar35 >> 1) & 3;
                        }
                      }
                    }
                  }
                  auVar55 = FUN_00ace024(*(undefined8 *)(param_1 + 0x80),(int)plVar37[0xe]);
                  lVar38 = auVar55._0_8_;
LAB_00ad4838:
                  if (auVar55._8_8_ != lVar38) {
                    lVar28 = *(long *)(lVar38 + 8);
                    lVar48 = *(long *)(lVar28 + 0x28);
                    uVar23 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar28);
                    lVar27 = FUN_00acce98(plVar37,uVar23);
                    if ((((lVar27 != *plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18) &&
                         (*(ulong *)(lVar27 + 0x10) == uVar39)) &&
                        (lVar48 = (lVar38 - lVar48 >> 5 & 0xffffffffU) * 0x20,
                        lVar27 = *(long *)(lVar28 + 0x28) + lVar48,
                        *(char *)(*(long *)(lVar28 + 0x28) + lVar48) == '\0')) &&
                       (((*(byte *)(lVar27 + 3) & 1) == 0 && ((*(byte *)(lVar27 + 2) & 0xf0) != 0)))
                       ) goto LAB_00ad43d4;
                    do {
                      lVar38 = *(long *)(lVar38 + 0x18);
                      if (lVar38 == 0) break;
                    } while ((*(byte *)(lVar38 + 3) & 0x81) != 0);
                    goto LAB_00ad4838;
                  }
                  uVar32 = puVar21[4];
                  puVar36 = (ulong *)FUN_00b2583c(*(undefined8 *)(param_1 + 0x90),puVar21,0,local_d4
                                                  ,(ulong)local_a0 & 0xffffffff);
                  if ((puVar36 != (ulong *)0x0) &&
                     (((-1 < (int)*(uint *)(plVar37 + 0xe) || (-1 < (int)plVar22[0xe])) ||
                      (lVar38 = FUN_00a80724(*(long *)(param_1 + 0x80),(int)plVar22[0xe],
                                             *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18)
                                                       + ((ulong)*(uint *)(plVar37 + 0xe) &
                                                         0x7fffffff) * 0x10) & 0xfffffffffffffff8,0)
                      , lVar38 != 0)))) {
                    if (puVar21 != puVar36) {
                      FUN_00ad16a8(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),puVar21,puVar36
                                  );
                      FUN_00a240d8(uVar32 + 0x10,puVar36);
                      uVar30 = *puVar21;
                      puVar36[1] = (ulong)puVar21;
                      *puVar36 = *puVar36 & 7 | uVar30 & 0xfffffffffffffff8;
                      *(ulong **)((uVar30 & 0xfffffffffffffff8) + 8) = puVar36;
                      *puVar21 = (ulong)puVar36 | *puVar21 & 7;
                      FUN_00acc650(uVar32,puVar21);
                    }
                    lVar49 = FUN_00acdfc4(*(undefined8 *)(param_1 + 0x80),(int)plVar37[0xe]);
                    if (lVar49 != 0) {
                      while( true ) {
                        for (lVar38 = *(long *)(lVar49 + 0x18);
                            (lVar38 != 0 && ((*(byte *)(lVar38 + 3) & 1) != 0));
                            lVar38 = *(long *)(lVar38 + 0x18)) {
                        }
                        if ((*(byte *)(lVar49 + 3) >> 4 & 1) == 0) {
                          lVar27 = *(long *)(lVar49 + 8);
                          if (**(short **)(lVar27 + 0x18) == 0xc) {
                            FUN_00a78440(lVar49,iVar16);
                          }
                          else {
                            uVar32 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),
                                                  lVar27);
                            lVar48 = FUN_00acce98(plVar37,uVar32 & 0xfffffffffffffff8 | 2);
                            if (*(ulong *)(lVar48 + 0x10) == uVar39) {
                              *(byte *)(lVar49 + 3) = *(byte *)(lVar49 + 3) & 0xfb;
                              if (iVar16 < 1) {
                                FUN_00a78440(lVar49,iVar16);
                              }
                              else {
                                FUN_00a785a0(lVar49,iVar16,*(undefined8 *)(param_1 + 0x88));
                              }
                              if ((((lVar46 != lVar27) && (**(short **)(lVar27 + 0x18) == 0xf)) &&
                                  ((*(uint **)(lVar27 + 0x28))[1] == *(uint *)(plVar22 + 0xe))) &&
                                 ((**(uint **)(lVar27 + 0x28) >> 8 & 0xfff) == 0)) {
                                uVar32 = uVar32 & 0xfffffffffffffff8 | 4;
                                lVar49 = FUN_009ecefc(plVar22,uVar32);
                                if (lVar49 != 0) {
                                  local_130 = FUN_009f98bc(plVar22,lVar49,local_130);
                                  for (lVar49 = plVar22[0xd]; lVar49 != 0;
                                      lVar49 = *(long *)(lVar49 + 0x68)) {
                                    lVar48 = FUN_009ecefc(lVar49,uVar32);
                                    if (lVar48 != 0) {
                                      uVar23 = FUN_009ecefc(lVar49,pcVar44);
                                      FUN_009f98bc(lVar49,lVar48,uVar23);
                                    }
                                  }
                                  FUN_00acbf94(param_1,lVar27);
                                }
                              }
                            }
                          }
                        }
                        if (lVar38 == 0) break;
                        lVar49 = lVar38;
                      }
                    }
                    local_d8 = local_d8 & 0xffffff00;
                    pcVar41 = (code *)plVar37[0xd];
                    pcVar1 = (code *)(*(long *)(param_1 + 0x98) + 0xb0);
                    if (pcVar41 == (code *)0x0) {
                      if (plVar22[0xd] != 0) {
                        uVar18 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x80),(int)plVar37[0xe]);
                        FUN_00ad0168(plVar37,pcVar1,uVar18,plVar37);
                        pcVar41 = (code *)plVar37[0xd];
                        goto LAB_00ad4e7c;
                      }
                    }
                    else {
                      if (plVar22[0xd] == 0) {
                        uVar18 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x80),(int)plVar22[0xe]);
                        FUN_00ad0168(plVar22,pcVar1,uVar18,plVar22);
                        pcVar41 = (code *)plVar37[0xd];
LAB_00ad4e7c:
                        if (pcVar41 != (code *)0x0) goto LAB_00ad4cf4;
                        uVar13 = 0;
                      }
                      else {
LAB_00ad4cf4:
                        uVar13 = 0;
                        do {
                          pcVar29 = (code *)FUN_009ecefc(pcVar41,uVar20 | 2);
                          local_40 = (code *)0x0;
                          uVar13 = uVar13 | *(uint *)(pcVar41 + 0x70);
                          local_50 = operator_new(0x28);
                          local_50[2] = pcVar44;
                          local_50[3] = pcVar29;
                          *local_50 = pcVar1;
                          local_50[1] = pcVar41;
                          local_50[4] = (code *)&local_d8;
                          local_38 = FUN_00ad10a8;
                          local_40 = FUN_00acb2d8;
                          FUN_009fadec(plVar22,pcVar1,*(undefined4 *)(pcVar41 + 0x70),&local_50);
                          if (local_40 != (code *)0x0) {
                            (*local_40)(&local_50,&local_50,3);
                          }
                          pcVar41 = *(code **)(pcVar41 + 0x68);
                        } while (pcVar41 != (code *)0x0);
                      }
                      for (lVar46 = plVar22[0xd]; lVar46 != 0; lVar46 = *(long *)(lVar46 + 0x68)) {
                        if ((((uVar13 & *(uint *)(lVar46 + 0x70)) == 0) &&
                            (puVar21 = (ulong *)FUN_00acce28(lVar46,pcVar44),
                            puVar21 != (ulong *)0x0)) && (uVar20 == (*puVar21 & 0xfffffffffffffff8))
                           ) {
                          FUN_009f93d0(lVar46,*puVar21,puVar21[1],1);
                        }
                      }
                    }
                    *(undefined8 *)(local_130 + 8) = *(undefined8 *)(uVar39 + 8);
                    FUN_00acb420(plVar22,local_130,plVar37,uVar39);
                    local_d8 = CONCAT31(local_d8._1_3_,extraout_var | (byte)local_d8._0_1_);
                    FUN_00a065ac(*(undefined8 *)(param_1 + 0x98),plVar37,*(undefined8 *)(uVar39 + 8)
                                );
                    FUN_007a21bc(&PTR_s_regalloc_013bb2e0);
                    uVar13 = local_d8;
                    uVar15 = local_d8 & 0xff;
                    FUN_00acbf94(param_1,local_d0);
                    if (uVar15 == 0) goto LAB_00ad3958;
                    if (local_ae == 0) {
                      uVar14 = local_c0;
                    }
                    else {
                      uVar14 = local_bc;
                    }
                    uVar13 = uVar13 & 0xff;
                    uVar23 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar14);
                    FUN_00acb570((undefined8 *)(param_1 + 0x98),uVar23,0);
                    uVar17 = 0;
                    goto LAB_00ad32c8;
                  }
                }
              }
            }
          }
LAB_00ad43d4:
          lVar46 = local_d0;
          if (((local_b0 == '\0') && (local_a8 != (long *)0x0)) &&
             (((**(short **)(local_d0 + 0x18) == 0xf &&
               ((((**(uint **)(local_d0 + 0x28) >> 8 & 0xfff) == 0 &&
                 (((*(uint **)(local_d0 + 0x28))[8] >> 8 & 0xfff) == 0)) &&
                (lVar38 = *(long *)(local_d0 + 0x20), *(char *)(lVar38 + 0xb4) == '\0')))) &&
              ((int)(*(long *)(lVar38 + 0x48) - *(long *)(lVar38 + 0x40) >> 3) == 2)))) {
            if (local_ae == 0) {
              uVar17 = local_bc;
            }
            else {
              uVar17 = local_c0;
            }
            plVar37 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar17);
            if (local_ae == 0) {
              uVar17 = local_c0;
            }
            else {
              uVar17 = local_bc;
            }
            lVar27 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar17);
            uVar20 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar46);
            uVar20 = uVar20 & 0xfffffffffffffff8;
            uVar39 = uVar20 | 2;
            puVar21 = (ulong *)FUN_009f8ac0(plVar37,uVar39);
            if ((puVar21 == (ulong *)(*plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18)) ||
               ((*(uint *)(uVar20 + 0x18) | 1) <
                (*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3))) {
LAB_00ad4394:
                    /* WARNING: Does not return */
              pcVar44 = (code *)SoftwareBreakpoint(1000,0xad43a0);
              (*pcVar44)();
            }
            if (((*(ulong *)(puVar21[2] + 8) >> 1 & 3) == 0) &&
               (cVar12 = FUN_009f8f58(lVar27,*(undefined8 *)
                                              (*(long *)(*(long *)(*(long *)(param_1 + 0x98) + 0x98)
                                                        + 0x108) +
                                              (ulong)*(uint *)(lVar38 + 0x30) * 0x10),uVar39),
               cVar12 == '\0')) {
              plVar22 = *(long **)(lVar38 + 0x40);
              plVar40 = *(long **)(lVar38 + 0x48);
              if (plVar22 != plVar40) {
                bVar9 = false;
                lVar38 = 0;
                do {
                  lVar48 = *plVar22;
                  uVar32 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x98) + 0x98) + 0x108)
                                      + (ulong)*(uint *)(lVar48 + 0x30) * 0x10 + 8);
                  uVar30 = uVar32 >> 1 & 3;
                  if (uVar30 == 0) {
                    uVar32 = *(ulong *)(uVar32 & 0xfffffffffffffff8) | 6;
                  }
                  else {
                    uVar17 = (int)uVar30 - 1;
                    uVar32 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar17 << 1 |
                             uVar32 & 0xfffffffffffffff8;
                  }
                  puVar21 = (ulong *)FUN_009f8ac0(plVar37,uVar32);
                  if ((puVar21 == (ulong *)(*plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18)) ||
                     ((*(uint *)((uVar32 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar32 >> 1) & 3) <
                      (*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3
                      ))) goto LAB_00ad4394;
                  uVar32 = *(ulong *)(puVar21[2] + 8) & 0xfffffffffffffff8;
                  if (uVar32 != 0) {
                    lVar28 = *(long *)(uVar32 + 0x10);
                    if ((lVar28 != 0) && (**(short **)(lVar28 + 0x18) == 0xf)) {
                      puVar31 = *(uint **)(lVar28 + 0x28);
                      if (((*puVar31 >> 8 & 0xfff) == 0) &&
                         (((((puVar31[8] >> 8 & 0xfff) == 0 &&
                            (puVar31[1] == *(uint *)(plVar37 + 0xe))) &&
                           (puVar31[9] == *(uint *)(lVar27 + 0x70))) &&
                          (lVar48 == *(long *)(lVar28 + 0x20))))) {
                        plVar19 = *(long **)(lVar27 + 0x40);
                        plVar43 = plVar19 + *(uint *)(lVar27 + 0x48);
                        if (plVar19 != plVar43) {
                          do {
                            uVar30 = *(ulong *)(*plVar19 + 8) & 0xfffffffffffffff8;
                            if (((uVar30 != 0) &&
                                (uVar17 = *(uint *)(uVar30 + 0x18) |
                                          (uint)(*(ulong *)(*plVar19 + 8) >> 1) & 3,
                                ((uint)(*(ulong *)(puVar21[2] + 8) >> 1) & 3 |
                                *(uint *)(uVar32 + 0x18)) < uVar17)) &&
                               (uVar30 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x98) +
                                                                       0x98) + 0x108) +
                                                    (ulong)*(uint *)(lVar48 + 0x30) * 0x10 + 8),
                               uVar17 < (*(uint *)((uVar30 & 0xfffffffffffffff8) + 0x18) |
                                        (uint)(uVar30 >> 1) & 3))) goto LAB_00ad4630;
                            plVar19 = plVar19 + 1;
                          } while (plVar43 != plVar19);
                        }
                        bVar9 = true;
                        lVar48 = lVar38;
                      }
                    }
                  }
LAB_00ad4630:
                  plVar22 = plVar22 + 1;
                  if (plVar40 == plVar22) goto LAB_00ad3540;
                  lVar38 = lVar48;
                } while( true );
              }
            }
          }
          goto LAB_00ad396c;
        }
        FUN_00acbf94(param_1,local_d0);
        uVar17 = 0;
        uVar15 = uVar14;
        uVar13 = uVar14;
        goto LAB_00ad32c8;
      }
      if ((1L << (local_c0 & 0x3f) &
          *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x118) + (ulong)(local_c0 >> 6) * 8)) !=
          0) {
        lVar46 = *(long *)(param_1 + 0x98);
        uVar17 = local_bc & 0x7fffffff;
        uVar8 = *(uint *)(lVar46 + 0x120);
        if ((uVar8 <= uVar17) ||
           (lVar38 = *(long *)(*(long *)(lVar46 + 0x118) + (ulong)uVar17 * 8), lVar38 == 0)) {
          uVar7 = uVar17 + 1;
          if (uVar8 < uVar7) {
            uVar39 = (ulong)uVar7;
            uVar20 = (ulong)uVar8;
            if (uVar39 < uVar20) {
              *(uint *)(lVar46 + 0x120) = uVar7;
              lVar38 = *(long *)(lVar46 + 0x118);
            }
            else {
              if (uVar39 <= uVar20) goto LAB_00ad3cc0;
              if (*(uint *)(lVar46 + 0x124) < uVar39) {
                FUN_00ffe354(lVar46 + 0x118,lVar46 + 0x128,uVar39,8);
                uVar20 = (ulong)*(uint *)(lVar46 + 0x120);
              }
              lVar38 = *(long *)(lVar46 + 0x118);
              uVar23 = *(undefined8 *)(lVar46 + 0x128);
              puVar34 = (undefined8 *)(lVar38 + uVar20 * 8);
              puVar47 = (undefined8 *)(lVar38 + uVar39 * 8);
              if (puVar34 != puVar47) {
                uVar30 = (ulong)puVar34 >> 3 & 1;
                uVar26 = (ulong)((long)puVar47 - (long)(puVar34 + 1)) >> 3;
                uVar39 = uVar26 + 1;
                uVar32 = uVar39;
                if (uVar30 < uVar39) {
                  uVar32 = uVar30;
                }
                if (uVar39 < 7) {
                  uVar32 = uVar39;
LAB_00ad418c:
                  *puVar34 = uVar23;
                  puVar47 = puVar34 + 1;
                  if (uVar32 != 1) {
                    puVar34[1] = uVar23;
                    puVar47 = puVar34 + 2;
                    if (uVar32 != 2) {
                      puVar34[2] = uVar23;
                      puVar47 = puVar34 + 3;
                      if (uVar32 != 3) {
                        puVar34[3] = uVar23;
                        puVar47 = puVar34 + 4;
                        if (uVar32 != 4) {
                          puVar34[4] = uVar23;
                          puVar47 = puVar34 + 5;
                          if (uVar32 == 6) {
                            puVar34[5] = uVar23;
                            puVar47 = puVar34 + 6;
                          }
                        }
                      }
                    }
                  }
                  puVar34 = puVar47;
                  if (uVar39 != uVar32) goto LAB_00ad41ec;
                }
                else {
                  if (uVar32 != 0) goto LAB_00ad418c;
LAB_00ad41ec:
                  uVar30 = ((uVar39 - uVar32) - 2 >> 1) + 1;
                  if (uVar32 != uVar26) {
                    uVar26 = 0;
                    puVar47 = (undefined8 *)(lVar38 + (uVar32 + uVar20) * 8);
                    do {
                      puVar47[1] = uVar23;
                      *puVar47 = uVar23;
                      uVar26 = uVar26 + 1;
                      puVar47 = puVar47 + 2;
                    } while (uVar26 < uVar30);
                    puVar34 = puVar34 + uVar30 * 2;
                    if (uVar39 - uVar32 == uVar30 * 2) goto LAB_00ad4238;
                  }
                  *puVar34 = uVar23;
                }
LAB_00ad4238:
                lVar38 = *(long *)(lVar46 + 0x118);
              }
              *(uint *)(lVar46 + 0x120) = uVar7;
            }
          }
          else {
LAB_00ad3cc0:
            lVar38 = *(long *)(lVar46 + 0x118);
          }
          uVar23 = FUN_00a016b8(uVar15);
          *(undefined8 *)(lVar38 + (ulong)uVar17 * 8) = uVar23;
          lVar38 = *(long *)(*(long *)(lVar46 + 0x118) + (ulong)uVar17 * 8);
          FUN_00a01eb0(lVar46,lVar38);
        }
        if (*(int *)(lVar38 + 0x48) == 1) goto LAB_00ad2b10;
      }
      uVar15 = FUN_00ad1a08(param_1,&local_c8,local_d0,&local_50);
      uVar15 = uVar15 & 0xff;
      if (uVar15 == 0) {
        uVar17 = (uint)(byte)local_50;
      }
      else {
        uVar17 = 0;
        uVar13 = uVar15;
      }
      goto LAB_00ad32cc;
    }
    goto LAB_00ad2910;
  }
  goto LAB_00ad2914;
LAB_00ad3320:
  if ((bVar11 & 1) == 0) {
    uVar20 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),
                          *(undefined8 *)(puVar31 + 2));
    uVar14 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) +
                      ((ulong)(*puVar31 >> 8) & 0xfff) * 4);
    if ((uVar14 == 0xffffffff) || (plVar22 = (long *)plVar37[0xd], plVar22 == (long *)0x0)) {
      cVar12 = FUN_00accdb0(plVar37,uVar20);
      if (cVar12 != '\0') goto LAB_00ad3324;
    }
    else {
      local_160 = (uint)(uVar20 >> 1) & 3;
      do {
        while (((uVar14 & *(uint *)(plVar22 + 0xe)) != 0 &&
               (puVar21 = (ulong *)FUN_009f8ac0(plVar22,uVar20),
               puVar21 != (ulong *)(*plVar22 + (ulong)*(uint *)(plVar22 + 1) * 0x18)))) {
          if ((*(uint *)((*puVar21 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar21 >> 1) & 3) <=
              (local_160 | *(uint *)((uVar20 & 0xfffffffffffffff8) + 0x18))) goto LAB_00ad3324;
          plVar22 = (long *)plVar22[0xd];
          if (plVar22 == (long *)0x0) goto LAB_00ad3400;
        }
        plVar22 = (long *)plVar22[0xd];
      } while (plVar22 != (long *)0x0);
    }
LAB_00ad3400:
    *(byte *)((long)puVar31 + 3) = *(byte *)((long)puVar31 + 3) | 0x10;
  }
LAB_00ad3324:
  puVar31 = *(uint **)(puVar31 + 6);
  while( true ) {
    if (puVar31 == (uint *)0x0) goto LAB_00ad3014;
    bVar11 = *(byte *)((long)puVar31 + 3);
    if (-1 < (char)bVar11) break;
    puVar31 = *(uint **)(puVar31 + 6);
  }
  goto LAB_00ad3320;
LAB_00ad3540:
  if (bVar9) {
    if (lVar48 != 0) {
      if (1 < (uint)(*(long *)(lVar48 + 0x60) - *(long *)(lVar48 + 0x58) >> 3)) goto LAB_00ad396c;
      pcVar44 = (code *)FUN_00a243c4(lVar48);
      if (pcVar44 != (code *)(lVar48 + 0x18)) {
        lVar38 = *(long *)(*(long *)(param_1 + 0x98) + 0x98);
        uVar32 = FUN_009ec9b0(lVar38,pcVar44);
        cVar12 = FUN_009f8f58(lVar27,uVar32 & 0xfffffffffffffff8 | 2,
                              *(undefined8 *)
                               (*(long *)(lVar38 + 0x108) + (ulong)*(uint *)(lVar48 + 0x30) * 0x10 +
                               8));
        if (cVar12 != '\0') goto LAB_00ad396c;
      }
      ppcVar50 = *(code ***)(lVar48 + 0x38);
      uVar18 = *(undefined4 *)(lVar27 + 0x70);
      ppcVar25 = (code **)FUN_00a510d4(ppcVar50,*(long *)(*(long *)(param_1 + 0x90) + 8) + 0x3c0,
                                       lVar46 + 0x48,0);
      FUN_00a240d8(lVar48 + 0x10,ppcVar25);
      uVar32 = *(ulong *)pcVar44;
      ppcVar25[1] = pcVar44;
      *ppcVar25 = (code *)((ulong)*ppcVar25 & 7 | uVar32 & 0xfffffffffffffff8);
      *(code ***)((uVar32 & 0xfffffffffffffff8) + 8) = ppcVar25;
      *(ulong *)pcVar44 = (ulong)ppcVar25 | *(ulong *)pcVar44 & 7;
      local_48 = (code **)0x0;
      local_50 = (code **)CONCAT44(uVar18,0x1000000);
      local_40 = (code *)0x0;
      local_38 = (code *)0x0;
      FUN_00a5f49c(ppcVar25,ppcVar50,&local_50);
      local_50 = ppcVar50;
      local_48 = ppcVar25;
      lVar38 = FUN_008c08b0(&local_50,(int)plVar37[0xe],0,0);
      puVar51 = *(undefined1 **)(lVar38 + 8);
      lVar48 = *(long *)(*(long *)(param_1 + 0x98) + 0x98);
      uVar32 = FUN_00acc708(lVar48,puVar51);
      plVar40 = *(long **)((uVar32 & 0xfffffffffffffff8) + 8);
      iVar16 = *(int *)((uVar32 & 0xfffffffffffffff8) + 0x18);
      uVar13 = (uint)((int)plVar40[3] - iVar16) >> 1;
      plVar22 = (long *)FUN_005c90c4(lVar48 + 0x70,0x20,8);
      plVar22[1] = 0;
      *plVar22 = 0;
      plVar22[2] = (long)puVar51;
      *(uint *)(plVar22 + 3) = (uVar13 & 0xfffffffc) + iVar16;
      lVar38 = *plVar40;
      *plVar22 = lVar38;
      plVar22[1] = (long)plVar40;
      *(long **)(lVar38 + 8) = plVar22;
      *plVar40 = (long)plVar22;
      if ((uVar13 & 0xfffffffc) == 0) {
        FUN_00af11e0(lVar48,plVar22);
      }
      local_98 = (undefined1 *)((ulong)plVar22 & 0xfffffffffffffff9);
      local_a0 = puVar51;
      FUN_00ad1408(&local_50,lVar48 + 0xf0,&local_a0,&local_98);
      uVar32 = (ulong)plVar22 & 0xfffffffffffffff8 | 4;
      FUN_009ffc48(lVar27,uVar32,*(long *)(param_1 + 0x98) + 0xb0);
      for (lVar38 = *(long *)(lVar27 + 0x68); lVar38 != 0; lVar38 = *(long *)(lVar38 + 0x68)) {
        FUN_009ffc48(lVar38,uVar32,*(long *)(param_1 + 0x98) + 0xb0);
      }
      FUN_009b661c(lVar49,puVar51);
    }
    FUN_00acbf94(param_1,lVar46);
    local_a0 = local_90;
    local_98 = &DAT_800000000;
    FUN_00acd3b4(&local_50,lVar27,uVar39);
    ppcVar25 = local_48;
    FUN_00a0a380(*(undefined8 *)(param_1 + 0x98),lVar27,uVar20 | 4,&local_a0);
    ppcVar25[1] = (code *)0x0;
    FUN_00a02f74(*(undefined8 *)(param_1 + 0x98),lVar27,local_a0,(ulong)local_98 & 0xffffffff,0,0);
    for (lVar46 = *(long *)(lVar27 + 0x68); lVar46 != 0; lVar46 = *(long *)(lVar46 + 0x68)) {
      local_98 = (undefined1 *)((ulong)local_98 & 0xffffffff00000000);
      FUN_00acd3b4(&local_50,lVar46,uVar39);
      ppcVar25 = local_48;
      FUN_00a0a380(*(undefined8 *)(param_1 + 0x98),lVar46,uVar20 | 4,&local_a0);
      ppcVar25[1] = (code *)0x0;
      uVar30 = 0;
      uVar32 = 0;
      uVar13 = (uint)local_98;
      while ((uint)uVar30 != uVar13) {
        if (uVar20 == (*(ulong *)(local_a0 + uVar32 * 8) & 0xfffffffffffffff8)) {
          *(undefined8 *)(local_a0 + uVar32 * 8) =
               *(undefined8 *)(local_a0 + (ulong)uVar13 * 8 + -8);
          uVar13 = (uint)local_98 - 1;
          local_98 = (undefined1 *)CONCAT44(local_98._4_4_,uVar13);
        }
        else {
          uVar30 = (ulong)((uint)uVar30 + 1);
          uVar32 = uVar30;
        }
      }
      FUN_00a02f74(*(undefined8 *)(param_1 + 0x98),lVar46,local_a0,uVar32,0,0);
    }
    if (DAT_013bb35c == '\0') {
      FUN_01002ae4();
    }
    do {
      cVar12 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
      if (bVar9) {
        cVar12 = ExclusiveMonitorsStatus();
        DAT_013bb358 = DAT_013bb358 + 1;
      }
    } while (cVar12 != '\0');
    cVar12 = FUN_00a091cc(*(undefined8 *)(param_1 + 0x98),lVar27,0);
    if (cVar12 != '\0') {
      local_48 = (code **)&DAT_800000000;
      local_50 = &local_40;
      FUN_00a066d0(*(undefined8 *)(param_1 + 0x98),lVar27,&local_50);
      if (local_50 != &local_40) {
        free(local_50);
      }
    }
    if (DAT_013bb35c == '\0') {
      FUN_01002ae4();
    }
    do {
      cVar12 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(0x13bb358,0x10);
      if (bVar9) {
        cVar12 = ExclusiveMonitorsStatus();
        DAT_013bb358 = DAT_013bb358 + 1;
      }
    } while (cVar12 != '\0');
    cVar12 = FUN_00a091cc(*(undefined8 *)(param_1 + 0x98),plVar37,0);
    if (cVar12 != '\0') {
      local_48 = (code **)&DAT_800000000;
      local_50 = &local_40;
      FUN_00a066d0(*(undefined8 *)(param_1 + 0x98),plVar37,&local_50);
      if (local_50 != &local_40) {
        free(local_50);
      }
    }
    if (local_a0 != local_90) {
      free(local_a0);
    }
LAB_00ad3958:
    uVar17 = 0;
    uVar15 = uVar14;
    uVar13 = uVar14;
  }
  else {
LAB_00ad396c:
    uVar15 = uVar15 & 0xff;
    uVar17 = 1;
  }
LAB_00ad32c8:
LAB_00ad32cc:
  if (uVar17 <= uVar15) {
LAB_00ad2910:
    *(undefined8 *)(param_2 + lVar54) = 0;
  }
LAB_00ad2914:
  lVar54 = lVar54 + 8;
  if (lVar54 == ((ulong)(param_3 - 1) + 1) * 8) {
    return uVar13;
  }
  goto LAB_00ad28b8;
}


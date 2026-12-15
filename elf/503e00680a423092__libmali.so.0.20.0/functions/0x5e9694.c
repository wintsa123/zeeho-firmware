// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005e9694
// address: 0x5e9694
// body: available
// range: 0x5e9694-0x5eb0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005e9694(long *param_1,ulong *param_2,long *param_3,long param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  short sVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  char cVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piVar21;
  int *piVar20;
  uint *puVar22;
  short *psVar23;
  uint *puVar24;
  ulong *puVar25;
  ulong uVar26;
  ushort *puVar27;
  long *plVar28;
  undefined8 uVar29;
  ulong *puVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  long lVar34;
  ulong *puVar35;
  uint *puVar36;
  uint *puVar37;
  code *pcVar38;
  ulong *puVar39;
  long lVar40;
  long lVar41;
  ushort *puVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  int *piVar46;
  ulong uVar47;
  bool bVar48;
  undefined2 *puVar49;
  long local_e8;
  long local_78;
  ulong local_70;
  uint **local_68;
  int local_60;
  undefined1 local_5c;
  undefined2 local_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  uint local_50;
  undefined1 auStack_48 [16];
  uint *local_38;
  undefined4 local_30;
  uint uStack_2c;
  uint local_28 [10];
  
  lVar40 = *(long *)(*param_2 + 8);
  if ((*(byte *)(lVar40 + 0x12) & 7) == 0) {
    return 0;
  }
  if (*(int *)(param_4 + 0x48) == 0) {
    uVar9 = (uint)*(undefined8 *)(*(long *)(lVar40 + 0x18) + 0x10) & 1;
    if (*(char *)((long)param_2 + 0x14) == '\0') goto LAB_005e980c;
LAB_005e96ec:
    bVar7 = *(byte *)((long)param_2 + 0x4ac);
    lVar34 = *(long *)(param_4 + 0xa50);
  }
  else {
    if (*(char *)((long)param_2 + 0x14) == '\0') {
      uVar9 = *(uint *)(param_4 + 0x38);
LAB_005e980c:
      uVar15 = (int)param_2[2] - *(int *)(param_4 + 0x10);
      uVar10 = FUN_006cdb94();
      uVar11 = (uVar15 >> 1) + 1;
      if (uVar10 < uVar11) {
        return 3;
      }
      uVar47 = *param_2;
      if (*(int *)(uVar47 + 0xd4) == 0) {
        if (*(int *)(param_4 + 0x48) != 0) {
          return 3;
        }
        psVar23 = *(short **)(*(long *)(uVar47 + 8) + 0x18);
LAB_005e9848:
        if (((*param_3 != 0) && (param_3[1] != 0)) &&
           (((uint)*(undefined8 *)(*(long *)(*(long *)(*param_3 + 8) + 0x18) + 0x10) & 1) !=
            ((uint)*(undefined8 *)(*(long *)(*(long *)(param_3[1] + 8) + 0x18) + 0x10) & 1))) {
          return 3;
        }
      }
      else {
        psVar23 = *(short **)(*(long *)(uVar47 + 8) + 0x18);
        if (*(int *)(param_4 + 0x48) == 0) goto LAB_005e9848;
        if (*(uint *)(param_4 + 0x38) != ((uint)*(undefined8 *)(psVar23 + 8) & 1)) {
          return 3;
        }
      }
      sVar3 = *psVar23;
      iVar14 = (int)param_2[2];
      if (sVar3 == 0x693) {
        if (1 < (uint)(iVar14 - *(int *)(param_4 + 0x10))) {
          return 3;
        }
      }
      else if (((sVar3 == 0x52e) || (sVar3 == 0x697)) && (iVar14 != *(int *)(param_4 + 0x10))) {
        return 3;
      }
      cVar6 = FUN_006ce148();
      if (cVar6 == '\0') {
        uVar31 = *param_2;
        lVar40 = *(long *)(*(long *)(param_4 + 0xa50) + 0x898);
        if ((ulong)*(uint *)(uVar31 + 0xd8) <
            (ulong)((*(long *)(*(long *)(param_4 + 0xa50) + 0x8a0) - lVar40 >> 3) *
                   -0x7b425ed097b425ed)) {
          uVar8 = *(ushort *)(lVar40 + (ulong)*(uint *)(uVar31 + 0xd8) * 0xd8);
        }
        else {
          uVar8 = FUN_005dfe88(uVar31);
        }
      }
      else {
        iVar16 = *(int *)(param_4 + 0x10);
        iVar17 = FUN_006cdb94();
        if ((uint)((iVar17 + 0x7fffffff) * 2) <= (uint)(iVar14 - iVar16)) {
          return 3;
        }
        uVar31 = *param_2;
        lVar40 = *(long *)(*(long *)(param_4 + 0xa50) + 0x898);
        uVar47 = (ulong)*(uint *)(*(long *)(uVar31 + 200) + 0xd8);
        if (uVar47 < (ulong)((*(long *)(*(long *)(param_4 + 0xa50) + 0x8a0) - lVar40 >> 3) *
                            -0x7b425ed097b425ed)) {
          uVar8 = *(ushort *)(lVar40 + uVar47 * 0xd8);
        }
        else {
          uVar8 = FUN_005dfe88();
        }
      }
      cVar6 = *(char *)(param_4 + 0xa58);
      if ((uVar8 & 0x1f) < 0x10) {
        if (cVar6 != '\0') {
          return 3;
        }
        if (*(char *)(param_4 + 0xa59) != '\0') {
          return 3;
        }
      }
      else if (((cVar6 != '\0') && (*(long *)(uVar31 + 8) != 0)) &&
              (**(short **)(*(long *)(uVar31 + 8) + 0x18) == 0x172)) {
        return 3;
      }
      if ((*(char *)(param_4 + 0xa5a) == '\0') || (*(char *)(param_4 + 0xa5b) == '\0')) {
        lVar40 = *(long *)(**(long **)(param_4 + 8) + 0x38);
        if (*(long *)(lVar40 + 0x30) == 0) {
          uVar29 = FUN_005beb5c(lVar40 + 0x78,lVar40);
          *(undefined8 *)(lVar40 + 0x30) = uVar29;
          cVar6 = *(char *)(param_4 + 0xa58);
        }
      }
      else {
        lVar34 = *(long *)(**(long **)(param_4 + 8) + 0x38);
        lVar40 = *(long *)(lVar34 + 0x30);
        if (lVar40 == 0) {
          lVar40 = FUN_005beb5c(lVar34 + 0x78,lVar34);
          *(long *)(lVar34 + 0x30) = lVar40;
          lVar34 = *(long *)(param_4 + 0xa78);
          cVar6 = *(char *)(lVar34 + 0xb5);
        }
        else {
          lVar34 = *(long *)(param_4 + 0xa78);
          cVar6 = *(char *)(lVar34 + 0xb5);
        }
        if ((cVar6 != '\0') && (*(int *)(lVar40 + 0x10) - 8U < 2)) {
          return 3;
        }
        if ((*(char *)(lVar34 + 0xef) == '\0') && (lVar34 = *(long *)(uVar31 + 8), lVar34 != 0)) {
          local_58 = FUN_006d1cd8(lVar34);
          cVar6 = FUN_005f42bc(lVar40,lVar34,&local_38,&local_58);
          if (cVar6 != '\0') {
            if (*(long *)(uVar31 + 8) == 0) {
              return 3;
            }
            if (**(short **)(*(long *)(uVar31 + 8) + 0x18) != 0x408) {
              return 3;
            }
          }
        }
        cVar6 = *(char *)(param_4 + 0xa58);
      }
      if (cVar6 != '\0') {
        puVar35 = *(ulong **)(uVar31 + 0x20);
        puVar25 = puVar35 + (ulong)*(uint *)(uVar31 + 0x28) * 2;
        puVar30 = (ulong *)((long)puVar35 + ((ulong)*(uint *)(uVar31 + 0x28) * 0x10 & 0xfffffffc0));
        local_78 = param_4;
        for (; puVar35 != puVar30; puVar35 = puVar35 + 8) {
          uVar31 = *puVar35;
          uVar47 = uVar31 & 0xfffffffffffffff8;
          uVar10 = *(uint *)(*(long *)(local_78 + 8) + 0x38);
          lVar40 = *(long *)(*(long *)(local_78 + 8) + 0x28);
          if (uVar10 != 0) {
            uVar33 = (uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar47 >> 9;
            iVar14 = 1;
            while( true ) {
              uVar33 = uVar33 & uVar10 - 1;
              lVar43 = (ulong)uVar33 * 0x18;
              lVar34 = lVar40 + lVar43;
              uVar26 = *(ulong *)(lVar40 + lVar43);
              if (uVar47 == uVar26) break;
              if (uVar26 == 0xfffffffffffffff8) goto LAB_005ea9d8;
              uVar33 = iVar14 + uVar33;
              iVar14 = iVar14 + 1;
            }
            if ((lVar34 != lVar40 + (ulong)uVar10 * 0x18) && (local_78 == *(long *)(lVar34 + 8))) {
              uVar31 = uVar31 >> 1 & 3;
              lVar40 = *(long *)(local_78 + 0xa50);
              lVar34 = *(long *)(lVar40 + 0x18);
              if (((int)uVar31 - 1U < 2) || (uVar31 == 0)) {
                if ((ulong)*(uint *)(uVar47 + 0xd8) <
                    (ulong)((*(long *)(lVar40 + 0x8a0) - *(long *)(lVar40 + 0x898) >> 3) *
                           -0x7b425ed097b425ed)) {
                  uVar31 = (ulong)*(ushort *)
                                   (*(long *)(lVar40 + 0x898) +
                                   (ulong)*(uint *)(uVar47 + 0xd8) * 0xd8);
                }
                else {
                  uVar31 = FUN_005dfe88(uVar47);
                }
                if ((((uint)uVar31 & 0x1f) < 0x10) && ((uVar31 >> 7 & 1) != 0)) {
                  uVar10 = *(uint *)(*(long *)(*(long *)(uVar47 + 8) + 0x28) +
                                     (uVar31 >> 8 & 3) * 0x20 + 4);
                  if (lVar34 == 0) goto LAB_005eae20;
                  uVar33 = uVar10 & 0xffff;
                  puVar27 = (ushort *)
                            (*(long *)(lVar34 + 0x38) +
                            (ulong)*(uint *)(*(long *)(lVar34 + 8) + (ulong)uVar10 * 0x18 + 4) * 2);
                  while (puVar27 != (ushort *)0x0) {
                    if (uVar33 == (uint)puVar35[1]) {
                      goto LAB_005eae5c;
                    }
                    uVar8 = *puVar27;
                    uVar33 = uVar8 + uVar33 & 0xffff;
                    puVar27 = puVar27 + 1;
                    if (uVar8 == 0) {
                      puVar27 = (ushort *)0x0;
                    }
                  }
                }
              }
            }
          }
LAB_005ea9d8:
          uVar31 = puVar35[2];
          uVar10 = *(uint *)(*(long *)(local_78 + 8) + 0x38);
          uVar47 = uVar31 & 0xfffffffffffffff8;
          lVar40 = *(long *)(*(long *)(local_78 + 8) + 0x28);
          if (uVar10 != 0) {
            uVar33 = (uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar47 >> 9;
            iVar14 = 1;
            while( true ) {
              uVar33 = uVar33 & uVar10 - 1;
              lVar43 = (ulong)uVar33 * 0x18;
              lVar34 = lVar40 + lVar43;
              uVar26 = *(ulong *)(lVar40 + lVar43);
              if (uVar47 == uVar26) break;
              if (uVar26 == 0xfffffffffffffff8) goto LAB_005eaa38;
              uVar33 = iVar14 + uVar33;
              iVar14 = iVar14 + 1;
            }
            if ((lVar34 != lVar40 + (ulong)uVar10 * 0x18) && (local_78 == *(long *)(lVar34 + 8))) {
              uVar31 = uVar31 >> 1 & 3;
              lVar40 = *(long *)(local_78 + 0xa50);
              lVar34 = *(long *)(lVar40 + 0x18);
              if (((int)uVar31 - 1U < 2) || (uVar31 == 0)) {
                if ((ulong)*(uint *)(uVar47 + 0xd8) <
                    (ulong)((*(long *)(lVar40 + 0x8a0) - *(long *)(lVar40 + 0x898) >> 3) *
                           -0x7b425ed097b425ed)) {
                  uVar31 = (ulong)*(ushort *)
                                   (*(long *)(lVar40 + 0x898) +
                                   (ulong)*(uint *)(uVar47 + 0xd8) * 0xd8);
                }
                else {
                  uVar31 = FUN_005dfe88(uVar47);
                }
                if ((((uint)uVar31 & 0x1f) < 0x10) && ((uVar31 >> 7 & 1) != 0)) {
                  uVar10 = *(uint *)(*(long *)(*(long *)(uVar47 + 8) + 0x28) +
                                     (uVar31 >> 8 & 3) * 0x20 + 4);
                  if (lVar34 == 0) goto LAB_005eae20;
                  uVar33 = uVar10 & 0xffff;
                  puVar27 = (ushort *)
                            (*(long *)(lVar34 + 0x38) +
                            (ulong)*(uint *)(*(long *)(lVar34 + 8) + (ulong)uVar10 * 0x18 + 4) * 2);
                  while (puVar27 != (ushort *)0x0) {
                    if (uVar33 == (uint)puVar35[3]) {
                      puVar35 = puVar35 + 2;
                      goto LAB_005eae5c;
                    }
                    uVar8 = *puVar27;
                    uVar33 = uVar8 + uVar33 & 0xffff;
                    puVar27 = puVar27 + 1;
                    if (uVar8 == 0) {
                      puVar27 = (ushort *)0x0;
                    }
                  }
                }
              }
            }
          }
LAB_005eaa38:
          uVar31 = puVar35[4];
          uVar10 = *(uint *)(*(long *)(local_78 + 8) + 0x38);
          uVar47 = uVar31 & 0xfffffffffffffff8;
          lVar40 = *(long *)(*(long *)(local_78 + 8) + 0x28);
          if (uVar10 != 0) {
            uVar33 = (uint)(uVar31 >> 4) & 0xfffffff ^ (uint)uVar47 >> 9;
            iVar14 = 1;
            while( true ) {
              uVar33 = uVar33 & uVar10 - 1;
              lVar43 = (ulong)uVar33 * 0x18;
              lVar34 = lVar40 + lVar43;
              uVar26 = *(ulong *)(lVar40 + lVar43);
              if (uVar47 == uVar26) break;
              if (uVar26 == 0xfffffffffffffff8) goto LAB_005eaa98;
              uVar33 = iVar14 + uVar33;
              iVar14 = iVar14 + 1;
            }
            if ((lVar34 != lVar40 + (ulong)uVar10 * 0x18) && (local_78 == *(long *)(lVar34 + 8))) {
              uVar31 = uVar31 >> 1 & 3;
              lVar40 = *(long *)(local_78 + 0xa50);
              lVar34 = *(long *)(lVar40 + 0x18);
              if (((int)uVar31 - 1U < 2) || (uVar31 == 0)) {
                if ((ulong)*(uint *)(uVar47 + 0xd8) <
                    (ulong)((*(long *)(lVar40 + 0x8a0) - *(long *)(lVar40 + 0x898) >> 3) *
                           -0x7b425ed097b425ed)) {
                  uVar31 = (ulong)*(ushort *)
                                   (*(long *)(lVar40 + 0x898) +
                                   (ulong)*(uint *)(uVar47 + 0xd8) * 0xd8);
                }
                else {
                  uVar31 = FUN_005dfe88(uVar47);
                }
                if ((((uint)uVar31 & 0x1f) < 0x10) && ((uVar31 >> 7 & 1) != 0)) {
                  uVar10 = *(uint *)(*(long *)(*(long *)(uVar47 + 8) + 0x28) +
                                     (uVar31 >> 8 & 3) * 0x20 + 4);
                  if (lVar34 == 0) {
LAB_005eae20:
                    /* WARNING: Does not return */
                    pcVar38 = (code *)SoftwareBreakpoint(1000,0x5eae28);
                    (*pcVar38)();
                  }
                  uVar33 = uVar10 & 0xffff;
                  puVar27 = (ushort *)
                            (*(long *)(lVar34 + 0x38) +
                            (ulong)*(uint *)(*(long *)(lVar34 + 8) + (ulong)uVar10 * 0x18 + 4) * 2);
                  while (puVar27 != (ushort *)0x0) {
                    if (uVar33 == (uint)puVar35[5]) {
                      puVar35 = puVar35 + 4;
                      goto LAB_005eae5c;
                    }
                    uVar8 = *puVar27;
                    uVar33 = uVar8 + uVar33 & 0xffff;
                    puVar27 = puVar27 + 1;
                    if (uVar8 == 0) {
                      puVar27 = (ushort *)0x0;
                    }
                  }
                }
              }
            }
          }
LAB_005eaa98:
          cVar6 = FUN_005e0684(&local_78,puVar35 + 6);
          if (cVar6 != '\0') {
            puVar35 = puVar35 + 6;
            goto LAB_005eae5c;
          }
        }
        lVar40 = (long)puVar25 - (long)puVar30 >> 4;
        if (lVar40 == 2) {
LAB_005eb070:
          cVar6 = FUN_005e0684(&local_78,puVar30);
          puVar35 = puVar30;
          if (cVar6 == '\0') {
            puVar30 = puVar30 + 2;
LAB_005eb018:
            cVar6 = FUN_005e0684(&local_78,puVar30);
            puVar35 = puVar30;
            if (cVar6 == '\0') goto LAB_005e9c80;
          }
        }
        else {
          if (lVar40 != 3) {
            if (lVar40 != 1) goto LAB_005e9c80;
            goto LAB_005eb018;
          }
          cVar6 = FUN_005e0684(&local_78,puVar30);
          if (cVar6 == '\0') {
            puVar30 = puVar30 + 2;
            goto LAB_005eb070;
          }
        }
LAB_005eae5c:
        if (puVar25 != puVar35) {
          return 3;
        }
      }
LAB_005e9c80:
      uVar10 = (uVar15 >> 1) + 2;
      uVar12 = FUN_006cc2a0(uVar11);
      uVar33 = FUN_006cdb94();
      if (uVar10 < uVar33) {
        uVar33 = uVar10;
      }
      uVar33 = FUN_006cc2a0(uVar33);
      if (((*param_3 == 0) ||
          (cVar6 = FUN_006ce148(**(undefined2 **)(*(long *)(*param_3 + 8) + 0x18)), cVar6 == '\0'))
         || (uVar13 = FUN_006cdb94(), uVar13 <= uVar11)) {
        if (uVar33 < uVar12) {
          if ((uVar15 & 1) != 0) {
            if (*param_3 != 0) {
              lVar40 = *(long *)(*param_3 + 8);
              if (lVar40 != 0) {
                if (*(char *)(*(long *)(lVar40 + 0x18) + 4) != '\0') {
                  if (*(char *)(*(long *)(*(long *)(param_3[1] + 8) + 0x18) + 4) != '\0')
                  goto LAB_005e9d14;
                }
              }
            }
          }
        }
      }
      else {
LAB_005e9d14:
        uVar15 = uVar15 + 2;
        uVar11 = uVar10;
        uVar12 = uVar33;
      }
      FUN_005dfa40(param_4 + 0xa60,param_3,uVar15,param_4,param_2,0);
      if ((param_2[0x96] != 0) &&
         ((uVar15 = FUN_006c3a8c(), uVar12 < uVar15 ||
          (((iVar14 = FUN_006cc240(uVar11), uVar15 == uVar12 && ((iVar14 == 0xb || (iVar14 == 6))))
           && (cVar6 = FUN_006c3b6c(param_2[0x96]), cVar6 != '\0')))))) {
        return 3;
      }
      goto LAB_005e96ec;
    }
    lVar34 = *(long *)(param_4 + 0xa50);
    bVar7 = *(byte *)((long)param_2 + 0x4ac);
    uVar9 = (uint)*(undefined8 *)(*(long *)(lVar40 + 0x18) + 0x10) & 1;
  }
  if ((bVar7 & 1) == 0) {
    FUN_005df714(param_2 + 0x6b,param_3,lVar34 + 0x850);
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) | 1;
    if (*(char *)(*param_1 + 0x100) != '\0') goto LAB_005e9908;
LAB_005e970c:
    cVar6 = FUN_006c2ffc(param_2 + 0x6b);
    if (cVar6 != '\0') {
      return 0x100000002;
    }
  }
  else {
    if (*(char *)(*param_1 + 0x100) == '\0') goto LAB_005e970c;
LAB_005e9908:
    cVar6 = FUN_006c2fa0(param_2 + 0x6b);
    if (cVar6 != '\0') {
      return 0x100000002;
    }
    if (*(char *)(*param_1 + 0x100) == '\0') goto LAB_005e970c;
  }
  piVar46 = (int *)param_2[0x6b];
  piVar1 = piVar46 + (ulong)(uint)param_2[0x6c] * 0xc;
  if (piVar46 == piVar1) {
    if (uVar9 == 0) {
      uVar15 = 0;
      uVar11 = 0;
      goto LAB_005e99c8;
    }
    FUN_006cdbc4();
  }
  else {
    uVar15 = 0;
    piVar20 = piVar46;
    do {
      piVar21 = piVar20 + 0xc;
      if (*piVar20 != 1) {
        uVar15 = uVar15 + 1;
      }
      piVar20 = piVar21;
    } while (piVar1 != piVar21);
    local_30 = 0;
    uVar11 = 0;
    uStack_2c = 4;
    puVar36 = local_28;
    local_38 = local_28;
    do {
      if (*piVar46 == 1) {
        puVar37 = puVar36 + uVar11;
        if (puVar37 == puVar36) {
LAB_005e97d8:
          if (uStack_2c <= uVar11) {
            FUN_00ffe354(&local_38,local_28,0,4);
            puVar37 = local_38 + local_30;
          }
          *puVar37 = piVar46[10];
          uVar11 = local_30 + 1;
          puVar36 = local_38;
          local_30 = uVar11;
        }
        else {
          puVar22 = puVar36;
          if (piVar46[10] != *puVar36) {
            do {
              puVar22 = puVar22 + 1;
              if (puVar37 == puVar22) goto LAB_005e97d8;
            } while (*puVar22 != piVar46[10]);
          }
        }
      }
      piVar46 = piVar46 + 0xc;
    } while (piVar1 != piVar46);
    if (puVar36 != local_28) {
      free(puVar36);
    }
    if (uVar9 == 0) {
LAB_005e99c8:
      uVar15 = uVar15 + 1 >> 1;
    }
    uVar9 = FUN_006cdbc4();
    if (uVar9 < uVar15 + uVar11) {
      lVar40 = *(long *)(*(long *)(param_4 + 0xa50) + 0xa00);
      if (lVar40 == 0) {
        return 0x100000002;
      }
      FUN_005da764(param_4,(int)param_2[2],&local_38,*(undefined1 *)((long)param_2 + 0x14),*param_2)
      ;
      if (((local_38 == (uint *)0x0) || (CONCAT44(uStack_2c,local_30) == 0)) ||
         (((*(ulong *)(*(long *)(*(long *)(local_38 + 2) + 0x18) + 0x10) & 1) != 0 ||
          (2 < (uint)param_2[0x6c])))) {
LAB_005e9978:
        *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) & 0xef;
        return 0x100000002;
      }
      piVar46 = (int *)param_2[0x6b];
      piVar1 = piVar46 + (ulong)(uint)param_2[0x6c] * 0xc;
      if (piVar46 != piVar1) {
        do {
          if (*piVar46 != 1) goto LAB_005e9978;
          cVar6 = FUN_006cd260(piVar46[10]);
          if (cVar6 == '\0') goto LAB_005e9978;
          piVar46 = piVar46 + 0xc;
        } while (piVar1 != piVar46);
        piVar46 = (int *)param_2[0x6b];
      }
      uVar9 = FUN_006cd268(piVar46[10]);
      if ((1L << (uVar9 & 0x3f) & *(ulong *)(*(long *)(lVar40 + 0x68) + (ulong)(uVar9 >> 6) * 8)) !=
          0) goto LAB_005e9978;
      uVar47 = FUN_006cd268(piVar46[0x16]);
      if ((1L << (ulong)((uint)uVar47 & 0x3f) &
          *(ulong *)(*(long *)(lVar40 + 0x68) + (uVar47 >> 6 & 0x3ffffff) * 8)) != 0)
      goto LAB_005e9978;
      uVar18 = FUN_006cd268(piVar46[10]);
      uVar47 = 0;
      if ((char)piVar46[2] != '\0') {
        uVar47 = (ulong)((uint)piVar46[2] >> 8) & 0xfff;
      }
      uVar19 = FUN_006cd268(piVar46[0x16]);
      uVar31 = 0;
      if ((char)piVar46[0xe] != '\0') {
        uVar31 = (ulong)((uint)piVar46[0xe] >> 8) & 0xfff;
      }
      bVar7 = FUN_00722f8c(lVar40 + 8,uVar18,(uVar47 ^ 2) >> 1 & 1,uVar19,(uVar31 ^ 2) >> 1 & 1,
                           param_2 + 0x85);
      *(byte *)((long)param_2 + 0x4ac) =
           *(byte *)((long)param_2 + 0x4ac) & 0xe0 |
           *(byte *)((long)param_2 + 0x4ac) & 0xf | (bVar7 & 1) << 4;
      if (bVar7 == 0) {
        return 0x100000002;
      }
    }
  }
  uVar9 = (uint)param_2[2];
  uVar47 = *param_2;
  if (((uVar9 & 1) != 0) && (uVar9 - *(int *)(param_4 + 0x10) <= *(uint *)(param_4 + 0x48))) {
    pcVar38 = *(code **)(**(long **)(param_4 + 0xa78) + 0x70);
    uVar31 = *(ulong *)(*(long *)(param_4 + 0x40) + (ulong)*(uint *)(param_4 + 0x48) * 0xa0 + -0xa0)
    ;
    if (pcVar38 == (code *)&LAB_005c41dc) {
      local_e8 = (*(long **)(param_4 + 0xa78))[0x32];
    }
    else {
      local_e8 = (*pcVar38)();
    }
    lVar34 = *(long *)(uVar47 + 8);
    lVar40 = *(long *)(*(long *)(param_4 + 0xa50) + 0x898);
    if ((ulong)*(uint *)(uVar47 + 0xd8) <
        (ulong)((*(long *)(*(long *)(param_4 + 0xa50) + 0x8a0) - lVar40 >> 3) * -0x7b425ed097b425ed)
       ) {
      uVar26 = (ulong)*(ushort *)(lVar40 + (ulong)*(uint *)(uVar47 + 0xd8) * 0xd8);
    }
    else {
      uVar26 = FUN_005dfe88(uVar47);
    }
    iVar14 = 0;
    if ((((uint)uVar26 & 0x1f) < 0x10) && ((uVar26 >> 7 & 1) != 0)) {
      if (*(long *)(uVar47 + 0xc0) == 0) {
        lVar40 = lVar34;
      }
      else {
        lVar40 = *(long *)(*(long *)(uVar47 + 0xc0) + 8);
      }
      lVar40 = *(long *)(lVar40 + 0x28) + (uVar26 >> 8 & 3) * 0x20;
      if (((*(byte *)(lVar40 + 3) & 1) == 0) || ((uVar26 >> 10 & 1) != 0)) {
        iVar14 = *(int *)(lVar40 + 4);
      }
      else {
        iVar14 = 0;
      }
    }
    puVar35 = *(ulong **)(uVar47 + 0x20);
    puVar30 = puVar35 + (ulong)*(uint *)(uVar47 + 0x28) * 2;
    if (puVar35 != puVar30) {
      do {
        uVar26 = *puVar35;
        uVar32 = uVar26 >> 1 & 3;
        if (uVar32 == 0) {
          if (((int)puVar35[1] != 0) && (uVar31 == (uVar26 & 0xfffffffffffffff8))) {
            cVar6 = FUN_006ce0c8(**(undefined2 **)(*(long *)(uVar31 + 8) + 0x18),
                                 **(undefined2 **)(lVar34 + 0x18));
            if (cVar6 == '\0') {
              return 0x100000002;
            }
            goto LAB_005ea284;
          }
        }
        else if ((uVar32 == 2) && (uVar31 == (uVar26 & 0xfffffffffffffff8))) {
          puVar25 = *(ulong **)(uVar31 + 0x70);
          puVar39 = puVar25 + (ulong)*(uint *)(uVar31 + 0x78) * 2;
          while( true ) {
            if (puVar25 == puVar39) {
              return 0x100000002;
            }
            if ((((*puVar25 >> 1 & 3) == 0) && ((int)puVar25[1] != 0)) &&
               (uVar47 == (*puVar25 & 0xfffffffffffffff8))) break;
            puVar25 = puVar25 + 2;
          }
LAB_005ea284:
          uVar9 = (uint)puVar35[1];
          if (iVar14 != 0) {
            cVar6 = FUN_005df318(local_e8,iVar14,uVar9);
            if (cVar6 != '\0') {
              return 0x100000002;
            }
          }
          lVar40 = *(long *)(param_4 + 0xa78);
          if (*(char *)(lVar40 + 0xe7) != '\0') {
            uVar4 = **(undefined2 **)(lVar34 + 0x18);
            FUN_006d54e8(&local_38);
            bVar7 = *(byte *)(*(long *)(lVar34 + 0x18) + 4);
            iVar16 = FUN_00a5a250(lVar34);
            uVar11 = iVar16 - 1;
            if (iVar16 == 0) {
              uVar11 = 0;
            }
            uVar15 = (uint)bVar7;
            if (uVar15 != uVar11) {
              do {
                lVar43 = *(long *)(lVar34 + 0x28);
                if (*(char *)(lVar43 + (ulong)uVar15 * 0x20) == '\0') {
                  uVar10 = *(uint *)(lVar43 + (ulong)uVar15 * 0x20 + 4);
                  if (uVar10 == uVar9) {
LAB_005ea7a0:
                    local_70 = *(ulong *)(lVar43 + (ulong)(uVar15 + 1) * 0x20 + 0x10);
                    if ((local_70 >> 4 & 0xf) == 0) {
                      cVar6 = FUN_005c4608(lVar40,uVar4);
                      if (cVar6 != '\0') goto LAB_005ea314;
                    }
                    local_60 = (uVar15 - *(byte *)(*(long *)(lVar34 + 0x18) + 4) >> 1) + 9;
                    local_5c = 1;
                    local_68 = &local_38;
                    FUN_006d7edc(&local_58,&local_70,&local_68);
                    puVar49 = (undefined2 *)CONCAT44(uStack_54,CONCAT22(uStack_56,local_58));
                    puVar2 = puVar49 + local_50;
                    if (puVar49 != puVar2) {
                      do {
                        cVar6 = FUN_005c466c(lVar40,uVar4,
                                             (uVar15 - *(byte *)(*(long *)(lVar34 + 0x18) + 4) >> 1)
                                             + 3,*puVar49);
                        if (cVar6 == '\0') {
                          puVar5 = (undefined1 *)CONCAT44(uStack_54,CONCAT22(uStack_56,local_58));
                          if (puVar5 == auStack_48) {
                            return 0x100000002;
                          }
                          free(puVar5);
                          return 0x100000002;
                        }
                        puVar49 = puVar49 + 1;
                      } while (puVar2 != puVar49);
                    }
                    puVar5 = (undefined1 *)CONCAT44(uStack_54,CONCAT22(uStack_56,local_58));
                    if (puVar5 != auStack_48) {
                      free(puVar5);
                    }
                  }
                  else if ((-1 < (int)uVar9) && (-1 < (int)uVar10)) {
                    lVar45 = *(long *)(local_e8 + 0x38);
                    uVar33 = *(uint *)(*(long *)(local_e8 + 8) + (ulong)uVar9 * 0x18 + 0x10);
                    uVar12 = *(uint *)(*(long *)(local_e8 + 8) + (ulong)uVar10 * 0x18 + 0x10);
                    lVar41 = (ulong)(uVar12 >> 4) * 2;
                    lVar44 = (ulong)(uVar33 >> 4) * 2;
                    puVar42 = (ushort *)(lVar45 + lVar41 + 2);
                    puVar27 = (ushort *)(lVar45 + lVar44 + 2);
                    uVar10 = (uint)*(ushort *)(lVar45 + lVar41) + uVar10 * (uVar12 & 0xf) & 0xffff;
                    uVar33 = (uint)*(ushort *)(lVar45 + lVar44) + uVar9 * (uVar33 & 0xf) & 0xffff;
                    do {
                      if (uVar33 == uVar10) goto LAB_005ea7a0;
                      if (uVar33 < uVar10) {
                        uVar8 = *puVar27;
                        if (uVar8 == 0) break;
                        puVar27 = puVar27 + 1;
                        uVar33 = uVar8 + uVar33 & 0xffff;
                      }
                      else {
                        uVar8 = *puVar42;
                        if (uVar8 == 0) break;
                        puVar42 = puVar42 + 1;
                        uVar10 = uVar8 + uVar10 & 0xffff;
                      }
                      if ((puVar27 == (ushort *)0x0) || (puVar42 == (ushort *)0x0)) break;
                    } while( true );
                  }
                }
LAB_005ea314:
                uVar15 = uVar15 + 2;
              } while (uVar15 != uVar11);
            }
          }
        }
        puVar35 = puVar35 + 2;
      } while (puVar30 != puVar35);
    }
    uVar9 = (uint)param_2[2];
  }
  puVar35 = param_2 + 0x37;
  if ((*(byte *)((long)param_2 + 0x4ac) >> 1 & 1) == 0) {
    FUN_005e54ec(param_4,param_3,uVar9,puVar35,0);
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) | 2;
  }
  uVar15 = (uint)param_2[0x38];
  uVar10 = FUN_006cdbdc(1);
  uVar11 = FUN_006cdbdc(0);
  uVar9 = uVar11;
  if (uVar10 < uVar11) {
    uVar9 = uVar10;
  }
  if (uVar9 < uVar15) {
    if (uVar11 < uVar10) {
      uVar11 = uVar10;
    }
    if (uVar11 < uVar15) {
      return 0x100000002;
    }
    lVar40 = 0;
    do {
      if (*(long *)((long)param_3 + lVar40) != 0) {
        cVar6 = FUN_006ce118(**(undefined2 **)
                               (*(long *)(*(long *)((long)param_3 + lVar40) + 8) + 0x18));
        if (cVar6 != '\0') goto LAB_005ea65c;
      }
      lVar40 = lVar40 + 8;
    } while (lVar40 != 0x10);
    if ((param_3[1] == 0) || (**(short **)(*(long *)(param_3[1] + 8) + 0x18) != 0x172)) {
      if (*(char *)((long)param_2 + 0x14) == '\0') {
        uVar11 = (int)param_2[2] - *(int *)(param_4 + 0x10);
        uVar9 = uVar11 >> 1;
        if (uVar9 == 7) goto LAB_005ea65c;
        bVar7 = 0;
        if (*param_2 == 0) goto LAB_005e9aec;
        iVar14 = uVar9 + 2;
        uVar10 = FUN_006cc2a0(iVar14);
        uVar9 = FUN_006cc2a0(uVar9 + 1);
        if (uVar10 < uVar9) {
          FUN_005dfa40(param_4 + 0xa60,param_3,uVar11,param_4,param_2,1);
          if (param_2[0x96] == 0) goto LAB_005e9ae4;
          uVar9 = FUN_006c3a8c();
          uVar11 = FUN_006cc2a0(iVar14);
          iVar14 = FUN_006cc240(iVar14);
          if (((iVar14 == 0xb) || (iVar14 == 6)) && (uVar11 == *(uint *)(param_4 + 0xa70))) {
            bVar48 = false;
          }
          else {
            bVar48 = uVar9 <= uVar11;
          }
        }
        else {
LAB_005e9ae4:
          bVar48 = true;
        }
        bVar7 = bVar48 ^ 1;
      }
      else {
        bVar7 = 0;
      }
    }
    else {
LAB_005ea65c:
      bVar7 = 1;
    }
LAB_005e9aec:
    uVar9 = FUN_006cdbdc(bVar7);
    if (uVar9 < uVar15) {
      return 0x100000002;
    }
  }
  if ((*(byte *)((long)param_2 + 0x4ac) >> 1 & 1) == 0) {
    FUN_005e54ec(param_4,param_3,(int)param_2[2],puVar35,0);
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) | 2;
  }
  uVar47 = *puVar35;
  local_30 = 0;
  uVar31 = uVar47 + (ulong)(uint)param_2[0x38] * 0x18;
  uStack_2c = 4;
  puVar36 = local_28;
  for (; local_38 = puVar36, uVar47 != uVar31; uVar47 = uVar47 + 0x18) {
    local_58 = (undefined2)*(undefined4 *)(uVar47 + 0xc);
    uStack_56 = (undefined2)((uint)*(undefined4 *)(uVar47 + 0xc) >> 0x10);
    if (uStack_2c <= local_30) {
      FUN_00ffe354(&local_38,local_28,0,4);
    }
    local_38[local_30] = CONCAT22(uStack_56,local_58);
    local_30 = local_30 + 1;
    puVar36 = local_38;
  }
  uVar47 = (ulong)local_30 * 4;
  puVar37 = puVar36 + local_30;
  if (puVar36 != puVar37) {
    FUN_005e94e0(puVar36,puVar37,(0x3f - LZCOUNT((long)uVar47 >> 2)) * 2);
    if (uVar47 < 0x44) {
      FUN_005db8b8(puVar36,puVar37);
      puVar37 = local_38 + local_30;
    }
    else {
      puVar22 = puVar36 + 0x10;
      FUN_005db8b8(puVar36,puVar22);
      for (; puVar37 != puVar22; puVar22 = puVar22 + 1) {
        uVar9 = puVar22[-1];
        uVar11 = *puVar22;
        puVar36 = puVar22;
        if (uVar11 < uVar9) {
          while( true ) {
            puVar24 = puVar36 + -1;
            *puVar36 = uVar9;
            uVar9 = puVar36[-2];
            if (uVar9 <= uVar11) break;
            puVar36 = puVar24;
          }
        }
        else {
          puVar24 = puVar22;
        }
        *puVar24 = uVar11;
      }
      puVar37 = local_38 + local_30;
    }
    if (local_38 == puVar37) {
      puVar36 = puVar37;
    }
    else {
      puVar22 = local_38;
      while( true ) {
        puVar36 = local_38;
        if (puVar22 + 1 == puVar37) break;
        if (*puVar22 == puVar22[1]) {
          if (local_38 != local_28) goto LAB_005e9f10;
          goto LAB_005e9f18;
        }
        puVar22 = puVar22 + 1;
      }
    }
  }
  puVar22 = puVar37;
  if (puVar36 != local_28) {
LAB_005e9f10:
    free(puVar36);
LAB_005e9f18:
    if (puVar22 != puVar37) {
      return 0x100000002;
    }
  }
  if ((*(byte *)((long)param_2 + 0x4ac) >> 2 & 1) == 0) {
    FUN_005e0f90(param_4,param_3,param_2 + 3,*(undefined1 *)((long)param_2 + 0x14));
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) | 4;
  }
  uVar9 = (uint)param_2[4];
  uVar11 = FUN_006cdbd4();
  if (uVar11 < uVar9) {
LAB_005e9f3c:
    cVar6 = FUN_00210318(param_4,param_2);
    if (cVar6 == '\0') {
      return 0x100000002;
    }
  }
  else {
    uVar11 = FUN_006cdbd4();
    if (uVar11 <= uVar9) {
      if (((*(char *)((long)param_2 + 0x14) == '\0') &&
          (1 < (uint)((int)param_2[2] - *(int *)(param_4 + 0x10)))) &&
         ((*(byte *)((long)param_2 + 0x4ac) >> 3 & 1) == 0)) {
        uVar11 = (int)param_2[2] - 2U & 0xfffffffe;
        FUN_005da764(param_4,uVar11,&local_38,0,0);
        FUN_005e54ec(param_4,&local_38,uVar11,param_2 + 0x51,param_3);
        *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) | 8;
      }
      uVar47 = param_2[0x52];
      uVar11 = FUN_006cdbcc();
      if (uVar11 < uVar9 + (int)uVar47) goto LAB_005e9f3c;
    }
  }
  if (*(char *)((long)param_2 + 0x14) != '\0') {
    return 0;
  }
  lVar40 = *(long *)(param_4 + 0xa50);
  uVar47 = *param_2;
  puVar30 = *(ulong **)(lVar40 + 0xaa8);
  puVar35 = *(ulong **)(lVar40 + 0xab0);
  if (puVar30 == puVar35) {
    puVar25 = puVar30 + *(uint *)(lVar40 + 0xabc);
    if (puVar30 == puVar25) {
      puVar25 = puVar30;
    }
    else {
      uVar31 = *puVar30;
      puVar39 = puVar30;
      while (uVar47 != uVar31) {
        puVar39 = puVar39 + 1;
        if (puVar25 == puVar39) goto LAB_005ea954;
        uVar31 = *puVar39;
      }
      puVar25 = puVar39;
    }
LAB_005ea954:
    puVar39 = puVar30 + *(uint *)(lVar40 + 0xabc);
    if (puVar39 != puVar25) {
      do {
        if (1 < *puVar25 + 2) break;
LAB_005eadc4:
        puVar25 = puVar25 + 1;
      } while (puVar25 != puVar39);
      if (puVar30 != puVar35) goto LAB_005e9fac;
    }
    puVar35 = puVar30 + *(uint *)(lVar40 + 0xabc);
  }
  else {
    puVar25 = (ulong *)FUN_00ffdd34(lVar40 + 0xaa8,uVar47);
    if (uVar47 == *puVar25) {
      puVar30 = *(ulong **)(lVar40 + 0xaa8);
      puVar35 = *(ulong **)(lVar40 + 0xab0);
      if (puVar30 == puVar35) goto LAB_005ea954;
      puVar39 = puVar35 + *(uint *)(lVar40 + 0xab8);
      if ((puVar25 != puVar39) && (uVar47 + 2 < 2)) goto LAB_005eadc4;
    }
    else {
      puVar35 = *(ulong **)(lVar40 + 0xab0);
      puVar30 = *(ulong **)(lVar40 + 0xaa8);
      if (puVar30 == puVar35) {
        puVar25 = puVar30 + *(uint *)(lVar40 + 0xabc);
        goto LAB_005ea954;
      }
      puVar25 = puVar35 + *(uint *)(lVar40 + 0xab8);
    }
LAB_005e9fac:
    puVar35 = puVar35 + *(uint *)(lVar40 + 0xab8);
  }
  if (puVar25 != puVar35) {
    uVar47 = *param_2;
    iVar14 = (int)param_2[2];
    puVar35 = *(ulong **)(uVar47 + 0x20);
    lVar40 = *(long *)(uVar47 + 8);
    puVar30 = puVar35 + (ulong)*(uint *)(uVar47 + 0x28) * 2;
    if (puVar35 != puVar30) {
      uVar9 = 0;
      do {
        uVar47 = *puVar35;
        if ((uVar47 >> 1 & 3) == 0) {
          uVar11 = *(uint *)(*(long *)(param_4 + 8) + 0x38);
          lVar34 = *(long *)(*(long *)(param_4 + 8) + 0x28);
          if (uVar11 != 0) {
            uVar31 = uVar47 & 0xfffffffffffffff8;
            iVar16 = 1;
            uVar15 = (uint)(uVar47 >> 4) & 0xfffffff ^ (uint)uVar31 >> 9;
            while( true ) {
              uVar15 = uVar15 & uVar11 - 1;
              lVar44 = (ulong)uVar15 * 0x18;
              lVar43 = lVar34 + lVar44;
              uVar47 = *(ulong *)(lVar34 + lVar44);
              if (uVar31 == uVar47) break;
              if (uVar47 == 0xfffffffffffffff8) goto LAB_005e9ff4;
              uVar15 = iVar16 + uVar15;
              iVar16 = iVar16 + 1;
            }
            if ((lVar43 != lVar34 + (ulong)uVar11 * 0x18) &&
               (uVar11 = *(uint *)(lVar43 + 0x10), param_4 == *(long *)(lVar43 + 8))) {
              uVar15 = 3;
              if ((uVar11 & 1) == 0) {
                uVar15 = 4;
              }
              sVar3 = **(short **)(*(long *)(uVar31 + 8) + 0x18);
              if ((sVar3 == 0x271) || (sVar3 == 0x3da)) {
                if (iVar14 - uVar11 < uVar15) {
                  uVar15 = (uVar11 - iVar14) + uVar15;
                  if (uVar9 < uVar15) {
                    uVar9 = uVar15;
                  }
                }
              }
              else {
                puVar36 = *(uint **)(lVar40 + 0x18);
                plVar28 = (long *)FUN_005f3fb8(param_4);
                uVar10 = (uVar11 - iVar14) + uVar15;
                uVar29 = (**(code **)(*plVar28 + 0xa8))();
                local_30._0_2_ = 0;
                uStack_2c = 1;
                local_28[0] = 3;
                local_38 = puVar36;
                FUN_005d06a8(&local_38);
                while (local_28[0] != 0x10) {
                  cVar6 = FUN_006ce3d4(*(undefined8 *)(lVar40 + 0x18));
                  if ((((cVar6 == '\0') &&
                       (*(char *)(*(long *)(lVar40 + 0x28) + (ulong)(ushort)local_30 * 0x20) == '\0'
                       )) && (cVar6 = FUN_005df318(uVar29,*(undefined4 *)
                                                           (*(long *)(lVar40 + 0x28) +
                                                            (ulong)(ushort)local_30 * 0x20 + 4),
                                                   (int)puVar35[1]), cVar6 != '\0')) &&
                     ((iVar14 - uVar11 < uVar15 && (uVar9 < uVar10)))) {
                    uVar9 = uVar10;
                  }
                  FUN_005df088(&local_38);
                }
              }
            }
          }
        }
LAB_005e9ff4:
        puVar35 = puVar35 + 2;
      } while (puVar30 != puVar35);
      if (uVar9 != 0) {
        return (ulong)uVar9 << 0x20 | 2;
      }
    }
  }
  return 0;
}


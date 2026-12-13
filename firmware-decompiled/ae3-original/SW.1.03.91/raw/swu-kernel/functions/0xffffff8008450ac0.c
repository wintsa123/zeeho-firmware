// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008450ac0
// address: 0xffffff8008450ac0
// body: available
// range: 0xffffff8008450ac0-0xffffff8008450c3b inclusive
// range: 0xffffff8008450c40-0xffffff8008450d43 inclusive
// range: 0xffffff8008450d48-0xffffff8008450d83 inclusive
// range: 0xffffff8008450d88-0xffffff8008451033 inclusive
// range: 0xffffff8008451038-0xffffff80084510fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_ffffff8008450ac0(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,long *param_5)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  int *piVar16;
  undefined *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 *puVar23;
  uint uVar24;
  uint *puVar25;
  int local_48;
  uint local_44;
  ulong local_10;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff8008273580(0xffffff8008ad2818,0,0,0x24000c0);
  if (iVar4 < 0) {
    return (undefined8 *)(long)iVar4;
  }
  puVar8 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2f0);
  if (puVar8 == (undefined8 *)0x0) {
    puVar19 = (undefined8 *)&DAT_fffffffffffffff4;
    goto LAB_ffffff8008450c0c;
  }
  if ((param_4 == (long *)0x0) || (*(long *)*param_4 == 0)) {
    puVar8[0x52] = param_5;
LAB_ffffff8008450c70:
    puVar19 = puVar8 + 1;
    *puVar8 = param_2;
    puVar8[0x51] = &DAT_ffffff8008a62de0;
    puVar8[1] = param_1;
    if (param_1 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined8 *)(param_1 + 0x230);
    }
    puVar8[0x47] = uVar11;
    puVar8[0x57] = param_4;
    puVar8[0x15] = param_3;
    FUN_ffffff80083701e0(puVar19,s_hwmon_d_ffffff80087d75f0,iVar4);
    iVar6 = FUN_ffffff8008372390(puVar19);
    if (iVar6 == 0) {
      if (((param_4 != (long *)0x0) && (*(long *)*param_4 != 0)) && (((long *)*param_4)[1] != 0)) {
        puVar23 = (undefined8 *)param_4[1];
        if ((*(int *)*puVar23 == 0) && ((**(uint **)((int *)*puVar23 + 2) >> 4 & 1) != 0)) {
          piVar16 = (int *)puVar23[1];
          plVar15 = puVar23 + 1;
          if (piVar16 != (int *)0x0) {
            iVar4 = 1;
            do {
              if ((*piVar16 == 1) && (**(int **)(*plVar15 + 8) != 0)) {
                lVar10 = 0;
                iVar6 = 0;
                do {
                  sVar2 = (**(code **)*param_4)(param_3,1,0,iVar6);
                  lVar13 = *(long *)(*plVar15 + 8);
                  if ((sVar2 != 0) && ((*(uint *)(lVar13 + lVar10) & 1) != 0)) {
                    plVar12 = (long *)FUN_ffffff80083798c8(param_1,0x10,0x24080c0);
                    if (plVar12 != (long *)0x0) {
                      *(int *)(plVar12 + 1) = iVar6;
                      *plVar12 = (long)puVar8;
                      FUN_ffffff8008457a20(puVar19,iVar6,plVar12,&DAT_ffffff8008a62e60);
                    }
                    lVar13 = *(long *)(*plVar15 + 8);
                  }
                  iVar6 = iVar6 + 1;
                  lVar10 = (long)iVar6 << 2;
                } while (*(int *)(lVar13 + (long)iVar6 * 4) != 0);
              }
              iVar4 = iVar4 + 1;
              plVar15 = puVar23 + iVar4;
              piVar16 = (int *)puVar23[iVar4];
            } while (piVar16 != (int *)0x0);
          }
        }
      }
      return puVar19;
    }
LAB_ffffff8008450e50:
    puVar19 = (undefined8 *)(long)iVar6;
  }
  else {
    if ((param_5 == (long *)0x0) || (*param_5 == 0)) {
      uVar9 = 0x10;
    }
    else {
      uVar9 = 2;
      do {
        iVar6 = (int)uVar9;
        uVar7 = iVar6 + 1;
        uVar9 = (ulong)uVar7;
      } while (param_5[iVar6 + -1] != 0);
      uVar9 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
    }
    lVar10 = FUN_ffffff80083798c8(param_1,uVar9,0x24080c0);
    puVar8[0x5d] = lVar10;
    if (lVar10 == 0) {
LAB_ffffff8008450c00:
      puVar19 = (undefined8 *)&DAT_fffffffffffffff4;
    }
    else {
      iVar6 = 0;
      iVar20 = 0;
      plVar15 = (long *)param_4[1];
      lVar10 = *plVar15;
      if (lVar10 != 0) {
        do {
          iVar21 = 0;
          iVar22 = 0;
          if (**(int **)(lVar10 + 8) != 0) {
            do {
              iVar5 = FUN_ffffff800828b410();
              iVar21 = iVar21 + 1;
              iVar22 = iVar22 + iVar5;
            } while (*(int *)(*(long *)(lVar10 + 8) + (long)iVar21 * 4) != 0);
            plVar15 = (long *)param_4[1];
          }
          iVar6 = iVar6 + 1;
          iVar20 = iVar20 + iVar22;
          lVar10 = plVar15[iVar6];
        } while (lVar10 != 0);
        if (iVar20 != 0) {
          if (((ulong)(long)(iVar20 + 1) < 0x2000000000000000) &&
             (uVar9 = FUN_ffffff80083798c8(param_1,(long)(iVar20 + 1) << 3,0x24080c0), uVar9 != 0))
          {
            puVar19 = (undefined8 *)param_4[1];
            puVar25 = (uint *)*puVar19;
            if (puVar25 == (uint *)0x0) {
LAB_ffffff80084510c0:
              uVar18 = uVar9;
LAB_ffffff800845103c:
              iVar6 = (int)uVar18;
              if (uVar18 < 0xfffffffffffff001) {
                puVar8[0x5b] = uVar18;
                *(undefined8 **)puVar8[0x5d] = puVar8 + 0x58;
                if ((param_5 != (long *)0x0) && (lVar10 = *param_5, lVar10 != 0)) {
                  iVar6 = 1;
                  do {
                    lVar13 = (long)iVar6;
                    iVar6 = iVar6 + 1;
                    *(long *)(puVar8[0x5d] + lVar13 * 8) = lVar10;
                    lVar10 = param_5[lVar13];
                  } while (lVar10 != 0);
                }
                puVar8[0x52] = puVar8[0x5d];
                goto LAB_ffffff8008450c70;
              }
            }
            else {
              uVar7 = *puVar25;
              puVar23 = (undefined8 *)*param_4;
              if (uVar7 < 9) {
                local_48 = 0;
                local_44 = 0;
                local_10 = 0;
LAB_ffffff8008450eac:
                uVar24 = **(uint **)(puVar25 + 2);
                puVar17 = (&PTR_DAT_ffffff80086fa5e0)[uVar7];
                uVar7 = *(uint *)(&DAT_ffffff80086fa628 + (ulong)uVar7 * 4);
                if (uVar24 != 0) {
                  iVar20 = 0;
                  iVar6 = 0;
LAB_ffffff8008450ee8:
                  uVar18 = ((ulong)uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                           ((ulong)uVar24 & 0x5555555555555555) << 1;
                  uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
                  uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
                  uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
                  uVar18 = LZCOUNT((uVar18 >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10) << 0x20);
                  uVar24 = uVar24 & ((uint)(1L << (uVar18 & 0x3f)) ^ 0xffffffff);
                  if (uVar7 <= (uint)uVar18) goto LAB_ffffff8008450e4c;
                  lVar10 = *(long *)(puVar17 + uVar18 * 8);
                  if (lVar10 != 0) {
                    uVar1 = *puVar25;
                    uVar3 = (*(code *)*puVar23)(param_3,uVar1,uVar18,iVar20);
                    if (uVar3 != 0) {
                      if ((((uVar3 & 0x124) != 0) && (puVar23[1] == 0)) ||
                         (((uVar3 & 0x92) != 0 && (puVar23[2] == 0)))) {
                        uVar18 = 0xffffffffffffffea;
                        goto LAB_ffffff800845103c;
                      }
                      lVar13 = lVar10;
                      if (uVar1 == 0) {
LAB_ffffff8008450fbc:
                        plVar15 = (long *)FUN_ffffff80083798c8(param_1,0x38,0x24080c0);
                        if (plVar15 != (long *)0x0) {
                          *(ushort *)(plVar15 + 1) = uVar3;
                          plVar15[2] = (long)FUN_ffffff8008450928;
                          *plVar15 = lVar13;
                          plVar15[4] = (long)puVar23;
                          *(uint *)(plVar15 + 5) = uVar1;
                          *(uint *)((long)plVar15 + 0x2c) = (uint)uVar18;
                          *(int *)(plVar15 + 6) = iVar20;
                          plVar15[3] = (long)FUN_ffffff8008450998;
                          if (plVar15 < (long *)0xfffffffffffff001) {
                            lVar10 = (long)iVar6;
                            iVar6 = iVar6 + 1;
                            *(long **)(uVar9 + local_10 + lVar10 * 8) = plVar15;
                            goto LAB_ffffff8008451010;
                          }
                          if (plVar15 != (long *)0xfffffffffffffffe) {
                            iVar6 = (int)plVar15;
                            uVar18 = (ulong)iVar6;
                            if (iVar6 < 0) goto LAB_ffffff800845103c;
                            goto LAB_ffffff8008451028;
                          }
                          goto LAB_ffffff8008451010;
                        }
                      }
                      else {
                        lVar13 = FUN_ffffff8008270990(lVar10);
                        lVar13 = FUN_ffffff80083798c8(param_1,lVar13 + 0x10,0x24080c0);
                        if (lVar13 != 0) {
                          lVar14 = FUN_ffffff8008270990(lVar10);
                          iVar21 = iVar20;
                          if (uVar1 != 2) {
                            iVar21 = iVar20 + 1;
                          }
                          FUN_ffffff800827cb98(lVar13,lVar14 + 0x10,lVar10,iVar21);
                          goto LAB_ffffff8008450fbc;
                        }
                      }
                      uVar18 = 0xfffffffffffffff4;
                      goto LAB_ffffff800845103c;
                    }
                  }
LAB_ffffff8008451010:
                  if (uVar24 != 0) goto LAB_ffffff8008450ee8;
                  iVar20 = iVar20 + 1;
                  uVar24 = *(uint *)(*(long *)(puVar25 + 2) + (long)iVar20 * 4);
                  if (uVar24 == 0) goto LAB_ffffff8008451028;
                  goto LAB_ffffff8008450ee8;
                }
                iVar6 = 0;
                goto LAB_ffffff8008450e14;
              }
LAB_ffffff8008450e4c:
              iVar6 = -0x16;
            }
            goto LAB_ffffff8008450e50;
          }
          goto LAB_ffffff8008450c00;
        }
      }
      puVar19 = (undefined8 *)0xffffffffffffffea;
    }
  }
  FUN_ffffff8008151e68(puVar8);
LAB_ffffff8008450c0c:
  FUN_ffffff80082736a0(0xffffff8008ad2818,iVar4);
  return puVar19;
LAB_ffffff8008451028:
  puVar19 = (undefined8 *)param_4[1];
LAB_ffffff8008450e14:
  local_48 = local_48 + 1;
  local_44 = local_44 + iVar6;
  puVar25 = (uint *)puVar19[local_48];
  if (puVar25 == (uint *)0x0) goto LAB_ffffff80084510c0;
  uVar7 = *puVar25;
  local_10 = -(ulong)(local_44 >> 0x1f) & 0xfffffff800000000 | (ulong)local_44 << 3;
  puVar23 = (undefined8 *)*param_4;
  if (8 < uVar7) goto LAB_ffffff8008450e4c;
  goto LAB_ffffff8008450eac;
}


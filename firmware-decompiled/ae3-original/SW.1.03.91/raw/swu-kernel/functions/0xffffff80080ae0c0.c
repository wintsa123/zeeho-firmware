// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080ae0c0
// address: 0xffffff80080ae0c0
// body: available
// range: 0xffffff80080ae0c0-0xffffff80080ae4a3 inclusive
// range: 0xffffff80080ae4a8-0xffffff80080ae593 inclusive
// range: 0xffffff80080ae598-0xffffff80080ae5ab inclusive
// range: 0xffffff80080ae5b0-0xffffff80080ae74b inclusive
// range: 0xffffff80080ae750-0xffffff80080aef23 inclusive
// range: 0xffffff80080aef28-0xffffff80080af5cb inclusive
// range: 0xffffff80080af5d0-0xffffff80080af9db inclusive
// range: 0xffffff80080af9e0-0xffffff80080b0137 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080ae0c0(long *param_1,undefined8 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  undefined8 uVar16;
  uint *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long *plVar20;
  undefined **ppuVar21;
  undefined8 *puVar22;
  uint *puVar23;
  int *piVar24;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  ulong uVar28;
  char *pcVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  undefined **ppuVar33;
  undefined8 *puVar34;
  undefined4 *puVar35;
  int iVar36;
  ulong *puVar37;
  undefined8 *puVar38;
  ulong uVar39;
  code *pcVar40;
  ulong *puVar41;
  undefined **ppuVar42;
  int iVar43;
  long lVar44;
  undefined8 uVar45;
  undefined **ppuVar46;
  uint local_94;
  long local_78;
  undefined **local_70;
  undefined8 local_60;
  undefined1 local_58;
  undefined1 local_57;
  long local_50;
  long local_40;
  ulong local_38;
  uint local_30;
  ulong local_28;
  undefined4 local_20 [2];
  undefined8 local_18;
  undefined4 local_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  lVar30 = *param_1;
  uVar28 = param_1[1];
  if (((((uVar28 < 0x40) ||
        (iVar7 = FUN_ffffff8008270110(lVar30,&DAT_ffffff8008782f68,4), iVar7 != 0)) ||
       (*(int *)(lVar30 + 0x10) != 0xb70001)) ||
      ((*(short *)(lVar30 + 0x3a) != 0x40 || (uVar12 = *(ulong *)(lVar30 + 0x28), uVar28 <= uVar12))
      )) || (uVar28 - uVar12 < (ulong)*(ushort *)(lVar30 + 0x3c) << 6)) {
    uVar28 = 0xfffffff8;
    goto LAB_ffffff80080ae550;
  }
  lVar44 = lVar30 + uVar12;
  uVar28 = 1;
  param_1[2] = lVar44;
  param_1[3] = lVar30 + *(long *)(lVar44 + (ulong)*(ushort *)(lVar30 + 0x3e) * 0x40 + 0x18);
  *(undefined8 *)(lVar44 + 0x10) = 0;
  lVar30 = *param_1;
  if (1 < *(ushort *)(lVar30 + 0x3c)) {
    do {
      lVar44 = uVar28 * 0x40;
      uVar8 = (int)uVar28 + 1;
      uVar28 = (ulong)uVar8;
      lVar44 = param_1[2] + lVar44;
      if ((*(int *)(lVar44 + 4) != 8) &&
         ((ulong)param_1[1] < (ulong)(*(long *)(lVar44 + 0x18) + *(long *)(lVar44 + 0x20)))) {
        FUN_ffffff80080fcfec(&DAT_ffffff800878d5b0);
        goto LAB_ffffff80080ae544;
      }
      *(long *)(lVar44 + 0x10) = lVar30 + *(long *)(lVar44 + 0x18);
      lVar30 = *param_1;
    } while (uVar8 < *(ushort *)(lVar30 + 0x3c));
  }
  if ((param_3 & 1) == 0) {
    uVar9 = FUN_ffffff80080abac8(param_1,s___versions_ffffff800878d5d0);
    *(undefined4 *)((long)param_1 + 0x5c) = uVar9;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x5c) = 0;
  }
  uVar8 = FUN_ffffff80080abac8(param_1,s__modinfo_ffffff800878d5e0);
  *(uint *)(param_1 + 0xc) = uVar8;
  lVar30 = param_1[2] + (ulong)uVar8 * 0x40;
  *(ulong *)(lVar30 + 8) = *(ulong *)(lVar30 + 8) & 0xfffffffffffffffd;
  lVar30 = param_1[2] + (ulong)*(uint *)((long)param_1 + 0x5c) * 0x40;
  *(ulong *)(lVar30 + 8) = *(ulong *)(lVar30 + 8) & 0xfffffffffffffffd;
  lVar30 = *param_1;
  if (1 < *(ushort *)(lVar30 + 0x3c)) {
    lVar31 = param_1[2];
    lVar44 = lVar31 + 0x40;
    if (*(int *)(lVar31 + 0x44) == 2) {
      uVar8 = 1;
    }
    else {
      uVar8 = 1;
      lVar13 = lVar31 + 0x80;
      do {
        lVar44 = lVar13;
        uVar8 = uVar8 + 1;
        if (uVar8 == *(ushort *)(lVar30 + 0x3c)) goto LAB_ffffff80080ae268;
        lVar13 = lVar44 + 0x40;
      } while (*(int *)(lVar44 + 4) != 2);
    }
    *(uint *)(param_1 + 10) = uVar8;
    uVar8 = *(uint *)(lVar44 + 0x28);
    *(uint *)((long)param_1 + 0x54) = uVar8;
    param_1[4] = lVar30 + *(long *)(lVar31 + (ulong)uVar8 * 0x40 + 0x18);
  }
LAB_ffffff80080ae268:
  uVar8 = FUN_ffffff80080abac8(param_1,s__gnu_linkonce_this_module_ffffff800878d5f0);
  *(uint *)(param_1 + 0xb) = uVar8;
  if (uVar8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878d610);
  }
  else {
    lVar44 = param_1[2];
    uVar28 = *(ulong *)(lVar44 + (ulong)uVar8 * 0x40 + 0x10);
    if ((int)param_1[10] != 0) {
      uVar9 = FUN_ffffff80080abac8(param_1,s__data__percpu_ffffff800878d660);
      *(undefined4 *)((long)param_1 + 100) = uVar9;
      pcVar15 = _DAT_ffffff8008aacc80;
      if (0xfffffffffffff000 < uVar28) {
        uVar28 = uVar28 & 0xffffffff;
        goto LAB_ffffff80080ae550;
      }
      lVar31 = uVar28 + 0x18;
      if ((_DAT_ffffff8008aacc80 != (char *)0x0) && (*_DAT_ffffff8008aacc80 != '\0')) {
        lVar13 = FUN_ffffff8008270990(lVar31);
        do {
          while( true ) {
            lVar14 = FUN_ffffff80082786c8(pcVar15,&DAT_ffffff80087b44e8);
            if ((lVar14 == lVar13) &&
               (iVar7 = FUN_ffffff8008270110(lVar31,pcVar15,lVar13), iVar7 == 0)) {
              uVar28 = 0xffffffff;
              goto LAB_ffffff80080ae550;
            }
            pcVar29 = pcVar15 + lVar14;
            if (*pcVar29 == ',') break;
            pcVar15 = pcVar15 + lVar14;
            if (*pcVar29 == '\0') goto LAB_ffffff80080ae314;
          }
          pcVar29 = pcVar15 + lVar14 + 1;
          pcVar15 = pcVar15 + lVar14 + 1;
        } while (*pcVar29 != '\0');
      }
LAB_ffffff80080ae314:
      uVar9 = (undefined4)param_1[0xc];
      lVar30 = FUN_ffffff80080ad588(lVar44,uVar9,s_vermagic_ffffff800878dad0);
      if (((param_3 >> 1 & 1) == 0) && (lVar30 != 0)) {
        iVar7 = FUN_ffffff8008270830(lVar30,s_4_9_170_SMP_preempt_mod_unload_a_ffffff800869b0e8);
        if (iVar7 == 0) {
          lVar30 = FUN_ffffff80080ad588(lVar44,uVar9,s_intree_ffffff800878d6a0);
          if (lVar30 == 0) {
            iVar7 = FUN_ffffff800801f648(0xc);
            if (iVar7 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff800878d6a8,lVar31);
            }
            FUN_ffffff800801f698(0xc,0);
            *(uint *)(uVar28 + 0x220) = *(uint *)(uVar28 + 0x220) | 0x1000;
            uVar9 = (undefined4)param_1[0xc];
            lVar44 = param_1[2];
          }
          FUN_ffffff80080ad588(lVar44,uVar9,s_retpoline_ffffff800878d6e0);
          lVar30 = FUN_ffffff80080ad588(lVar44,uVar9,s_staging_ffffff800878d6f0);
          if (lVar30 != 0) {
            FUN_ffffff800801f698(10,0);
            *(uint *)(uVar28 + 0x220) = *(uint *)(uVar28 + 0x220) | 0x400;
            FUN_ffffff80080fcfec(&DAT_ffffff800878d6f8,lVar31);
            uVar9 = (undefined4)param_1[0xc];
            lVar44 = param_1[2];
          }
          lVar30 = FUN_ffffff80080ad588(lVar44,uVar9,s_livepatch_ffffff800878d758);
          if (lVar30 == 0) {
            pcVar15 = (char *)FUN_ffffff80080ad588(lVar44,uVar9,s_license_ffffff800878dae0);
            if (pcVar15 == (char *)0x0) {
              pcVar15 = s_unspecified_ffffff800878d5a0;
LAB_ffffff80080ae6f8:
              iVar7 = FUN_ffffff8008270830(pcVar15,s_Dual_MIT_GPL_ffffff800878d7f8);
              if ((iVar7 != 0) &&
                 (iVar7 = FUN_ffffff8008270830(pcVar15,s_Dual_MPL_GPL_ffffff800878d808), iVar7 != 0)
                 ) {
                iVar7 = FUN_ffffff800801f648(0);
                if (iVar7 == 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800878d818,lVar31,pcVar15);
                }
                FUN_ffffff800801f698(0,1);
                *(uint *)(uVar28 + 0x220) = *(uint *)(uVar28 + 0x220) | 1;
                lVar44 = param_1[2];
              }
            }
            else {
              iVar7 = FUN_ffffff8008270830(pcVar15,&DAT_ffffff800878d7b8);
              if ((((iVar7 != 0) &&
                   (iVar7 = FUN_ffffff8008270830(pcVar15,s_GPL_v2_ffffff800878d7c0), iVar7 != 0)) &&
                  (iVar7 = FUN_ffffff8008270830
                                     (pcVar15,s_GPL_and_additional_rights_ffffff800878d7c8),
                  iVar7 != 0)) &&
                 (iVar7 = FUN_ffffff8008270830(pcVar15,s_Dual_BSD_GPL_ffffff800878d7e8), iVar7 != 0)
                 ) goto LAB_ffffff80080ae6f8;
            }
            iVar7 = FUN_ffffff80080ae080(*param_1,lVar44,param_1[3],uVar28);
            if (-1 < iVar7) {
              lVar30 = param_1[2] + (ulong)*(uint *)((long)param_1 + 100) * 0x40;
              *(ulong *)(lVar30 + 8) = *(ulong *)(lVar30 + 8) & 0xfffffffffffffffd;
              uVar8 = FUN_ffffff80080abac8(param_1,s__data__ro_after_init_ffffff800878d848);
              if (uVar8 != 0) {
                lVar30 = param_1[2] + (ulong)uVar8 * 0x40;
                *(ulong *)(lVar30 + 8) = *(ulong *)(lVar30 + 8) | 0x200000;
              }
              lVar30 = *param_1;
              uVar4 = 0;
              if (*(short *)(lVar30 + 0x3c) != 0) {
                uVar12 = 0;
                do {
                  lVar30 = uVar12 * 0x40;
                  uVar8 = (int)uVar12 + 1;
                  uVar12 = (ulong)uVar8;
                  *(undefined8 *)(param_1[2] + lVar30 + 0x38) = 0xffffffffffffffff;
                  lVar30 = *param_1;
                  uVar4 = *(ushort *)(lVar30 + 0x3c);
                } while (uVar8 < uVar4);
              }
              puVar37 = &DAT_ffffff800869b110;
              puVar41 = &DAT_ffffff800869b110;
              iVar7 = 1;
              do {
                if (uVar4 != 0) {
                  uVar12 = 0;
                  uVar39 = *puVar41;
                  do {
                    lVar44 = param_1[2] + uVar12 * 0x40;
                    if ((((uVar39 & (*(ulong *)(lVar44 + 8) ^ 0xffffffffffffffff)) == 0) &&
                        ((*(ulong *)(lVar44 + 8) & puVar41[1]) == 0)) &&
                       ((*(long *)(lVar44 + 0x38) == -1 &&
                        (iVar10 = FUN_ffffff8008270a20
                                            (param_1[3] +
                                             (ulong)*(uint *)(param_1[2] + uVar12 * 0x40),
                                             s__init_ffffff800878d860,5), iVar10 != 0)))) {
                      uVar16 = FUN_ffffff80080adfc8
                                         (uVar28,uVar28 + 0x188,lVar44 + 0x20,lVar44 + 0x30,uVar12);
                      *(undefined8 *)(lVar44 + 0x38) = uVar16;
                      lVar30 = *param_1;
                    }
                    uVar8 = (int)uVar12 + 1;
                    uVar12 = (ulong)uVar8;
                  } while (uVar8 < *(ushort *)(lVar30 + 0x3c));
                }
                if (iVar7 == 2) {
                  *(undefined4 *)(uVar28 + 400) = *(undefined4 *)(uVar28 + 0x188);
                  lVar30 = *param_1;
                }
                else if (iVar7 == 1) {
                  *(undefined4 *)(uVar28 + 0x18c) = *(undefined4 *)(uVar28 + 0x188);
                  lVar30 = *param_1;
                }
                else if (iVar7 == 3) {
                  *(undefined4 *)(uVar28 + 0x194) = *(undefined4 *)(uVar28 + 0x188);
                  lVar30 = *param_1;
                }
                else if (iVar7 == 5) goto code_r0xffffff80080aee74;
                iVar7 = iVar7 + 1;
                puVar41 = puVar41 + 2;
                uVar4 = *(ushort *)(lVar30 + 0x3c);
              } while( true );
            }
            puVar35 = (undefined4 *)(long)iVar7;
            goto LAB_ffffff80080ae600;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff800878d768,lVar31);
        }
        else {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800878d670,lVar31,lVar30,
                     s_4_9_170_SMP_preempt_mod_unload_a_ffffff800869b0e8);
        }
      }
LAB_ffffff80080ae544:
      puVar35 = (undefined4 *)0xfffffffffffffff8;
      goto LAB_ffffff80080ae548;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff800878d630,uVar28 + 0x18);
  }
  uVar28 = 0xfffffff8;
  lVar30 = *param_1;
  goto LAB_ffffff80080ae550;
code_r0xffffff80080aee74:
  lVar44 = uVar28 + 0x1d8;
  iVar7 = 1;
  do {
    if (*(short *)(lVar30 + 0x3c) != 0) {
      uVar12 = 0;
      uVar39 = *puVar37;
      do {
        lVar31 = param_1[2] + uVar12 * 0x40;
        if (((((uVar39 & (*(ulong *)(lVar31 + 8) ^ 0xffffffffffffffff)) == 0) &&
             ((*(ulong *)(lVar31 + 8) & puVar37[1]) == 0)) && (*(long *)(lVar31 + 0x38) == -1)) &&
           (iVar10 = FUN_ffffff8008270a20
                               (param_1[3] + (ulong)*(uint *)(param_1[2] + uVar12 * 0x40),
                                s__init_ffffff800878d860,5), iVar10 == 0)) {
          uVar19 = FUN_ffffff80080adfc8(uVar28,lVar44,lVar31 + 0x20,lVar31 + 0x30,uVar12);
          *(ulong *)(lVar31 + 0x38) = uVar19 | 0x8000000000000000;
          lVar30 = *param_1;
        }
        uVar8 = (int)uVar12 + 1;
        uVar12 = (ulong)uVar8;
      } while (uVar8 < *(ushort *)(lVar30 + 0x3c));
    }
    if (iVar7 == 2) {
      *(undefined4 *)(uVar28 + 0x1e0) = *(undefined4 *)(uVar28 + 0x1d8);
      lVar30 = *param_1;
    }
    else if (iVar7 == 1) {
      *(undefined4 *)(uVar28 + 0x1dc) = *(undefined4 *)(uVar28 + 0x1d8);
      lVar30 = *param_1;
    }
    else if (iVar7 == 3) {
      *(undefined4 *)(uVar28 + 0x1e4) = *(undefined4 *)(uVar28 + 0x1e0);
      lVar30 = *param_1;
    }
    else if (iVar7 == 5) break;
    iVar7 = iVar7 + 1;
    puVar37 = puVar37 + 2;
  } while( true );
  lVar30 = param_1[2] + (ulong)*(uint *)(param_1 + 10) * 0x40;
  lVar31 = param_1[2] + (ulong)*(uint *)((long)param_1 + 0x54) * 0x40;
  *(ulong *)(lVar30 + 8) = *(ulong *)(lVar30 + 8) | 2;
  uVar12 = FUN_ffffff80080adfc8(uVar28,lVar44,lVar30 + 0x20,lVar30 + 0x30,(int)param_1[10]);
  *(ulong *)(lVar30 + 0x38) = uVar12 | 0x8000000000000000;
  lVar13 = *param_1;
  puVar17 = (uint *)(lVar13 + *(long *)(lVar30 + 0x18));
  iVar7 = (int)(*(ulong *)(lVar30 + 0x20) / 0x18);
  if (iVar7 == 0) {
    iVar10 = 0;
    iVar36 = 0;
  }
  else {
    iVar10 = 0;
    iVar36 = 0;
    iVar43 = 0;
    do {
      if (iVar43 == 0) {
        uVar8 = *puVar17;
LAB_ffffff80080af22c:
        iVar10 = iVar10 + 1;
        iVar11 = FUN_ffffff8008270990(param_1[4] + (ulong)uVar8);
        iVar36 = iVar36 + 1 + iVar11;
      }
      else {
        uVar4 = *(ushort *)((long)puVar17 + 6);
        uVar8 = *puVar17;
        if ((((uVar4 < *(ushort *)(lVar13 + 0x3c) && uVar4 != 0) && uVar8 != 0) &&
            (lVar14 = param_1[2] + (ulong)uVar4 * 0x40, (*(ulong *)(lVar14 + 8) & 6) == 6)) &&
           (-1 < *(long *)(lVar14 + 0x38))) goto LAB_ffffff80080af22c;
      }
      iVar43 = iVar43 + 1;
      puVar17 = puVar17 + 6;
    } while (iVar7 != iVar43);
    iVar10 = iVar10 * 0x18;
  }
  uVar32 = 0xffffffff;
  uVar8 = *(uint *)(uVar28 + 0x188);
  if (*(long *)(lVar30 + 0x30) != 0) {
    iVar7 = (int)*(long *)(lVar30 + 0x30);
    uVar32 = -iVar7;
    uVar8 = (uVar8 - 1) + iVar7;
  }
  uVar2 = (uVar8 & uVar32) + iVar10;
  param_1[5] = (ulong)(uVar8 & uVar32);
  *(uint *)(uVar28 + 0x188) = uVar2;
  param_1[6] = (ulong)uVar2;
  *(int *)(uVar28 + 0x188) = *(int *)(uVar28 + 0x188) + iVar36;
  *(ulong *)(lVar31 + 8) = *(ulong *)(lVar31 + 8) | 2;
  uVar12 = FUN_ffffff80080adfc8
                     (uVar28,lVar44,lVar31 + 0x20,lVar31 + 0x30,
                      *(undefined4 *)((long)param_1 + 0x54));
  *(ulong *)(lVar31 + 0x38) = uVar12 | 0x8000000000000000;
  uVar8 = *(int *)(uVar28 + 0x1d8) + 7U & 0xfffffff8;
  *(uint *)(uVar28 + 0x1d8) = uVar8;
  param_1[9] = (ulong)uVar8;
  *(int *)(uVar28 + 0x1d8) = *(int *)(uVar28 + 0x1d8) + 0x18;
  lVar30 = FUN_ffffff8008014368(*(undefined4 *)(uVar28 + 0x188));
  if (lVar30 == 0) {
LAB_ffffff80080af218:
    uVar28 = 0xfffffff4;
    lVar30 = *param_1;
    goto LAB_ffffff80080ae550;
  }
  FUN_ffffff8008270600(lVar30,0,*(undefined4 *)(uVar28 + 0x188));
  *(long *)(uVar28 + 0x180) = lVar30;
  if (*(int *)(uVar28 + 0x1d8) == 0) {
    *(undefined8 *)(uVar28 + 0x1d0) = 0;
  }
  else {
    lVar30 = FUN_ffffff8008014368(*(int *)(uVar28 + 0x1d8));
    if (lVar30 == 0) {
      FUN_ffffff80080ada40(*(undefined8 *)(uVar28 + 0x180));
      goto LAB_ffffff80080af218;
    }
    FUN_ffffff8008270600(lVar30,0,*(undefined4 *)(uVar28 + 0x1d8));
    *(long *)(uVar28 + 0x1d0) = lVar30;
  }
  lVar30 = *param_1;
  if (*(short *)(lVar30 + 0x3c) == 0) {
    lVar44 = param_1[2];
  }
  else {
    uVar12 = 0;
    lVar44 = param_1[2];
    do {
      lVar31 = lVar44 + (-(uVar12 >> 0x1f) & 0xffffffc000000000 | uVar12 << 6);
      if (((uint)*(undefined8 *)(lVar31 + 8) >> 1 & 1) != 0) {
        uVar39 = *(ulong *)(lVar31 + 0x38);
        if ((long)uVar39 < 0) {
          lVar30 = *(long *)(uVar28 + 0x1d0) + (uVar39 & 0x7fffffffffffffff);
        }
        else {
          lVar30 = *(long *)(uVar28 + 0x180) + uVar39;
        }
        if (*(int *)(lVar31 + 4) != 8) {
          FUN_ffffff8008270300(lVar30,*(undefined8 *)(lVar31 + 0x10),*(undefined8 *)(lVar31 + 0x20))
          ;
        }
        *(long *)(lVar31 + 0x10) = lVar30;
        lVar30 = *param_1;
        lVar44 = param_1[2];
      }
      uVar8 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar8;
    } while ((int)uVar8 < (int)(uint)*(ushort *)(lVar30 + 0x3c));
  }
  puVar35 = *(undefined4 **)(lVar44 + (ulong)*(uint *)(param_1 + 0xb) * 0x40 + 0x10);
LAB_ffffff80080ae600:
  if (puVar35 < (undefined4 *)0xfffffffffffff001) {
    pcVar15 = (char *)(puVar35 + 6);
    *puVar35 = 3;
LAB_ffffff80080ae624:
    FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
    uVar16 = FUN_ffffff8008270990(pcVar15);
    puVar17 = (uint *)FUN_ffffff80080abc00(pcVar15,uVar16,1);
    if (puVar17 != (uint *)0x0) {
      if ((*puVar17 & 0xfffffffd) != 1) {
        uVar8 = 0xffffffef;
        goto LAB_ffffff80080aee54;
      }
      FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
      cVar6 = FUN_ffffff80080abd28(pcVar15);
      if (cVar6 == '\0') {
        FUN_ffffff800806dd28(&local_38,0);
        while( true ) {
          lVar30 = FUN_ffffff800806df28(&DAT_ffffff80089d6b18,&local_38,1);
          cVar6 = FUN_ffffff80080abd28(pcVar15);
          if (cVar6 != '\0') break;
          if (lVar30 != 0) {
            uVar8 = (uint)lVar30;
            if (uVar8 != 0) goto LAB_ffffff80080ae758;
            goto LAB_ffffff80080ae624;
          }
          FUN_ffffff800867fc20();
        }
        FUN_ffffff800806dd70(&DAT_ffffff80089d6b18,&local_38);
      }
      goto LAB_ffffff80080ae624;
    }
    uVar28 = *(ulong *)(puVar35 + 0x60);
    if (uVar28 < DAT_ffffff80089b6b98) {
      DAT_ffffff80089b6b98 = uVar28;
    }
    if (DAT_ffffff80089b6ba0 < (uint)puVar35[0x62] + uVar28) {
      DAT_ffffff80089b6ba0 = (uint)puVar35[0x62] + uVar28;
    }
    if (puVar35[0x76] != 0) {
      uVar12 = *(ulong *)(puVar35 + 0x74);
      uVar28 = uVar12 + (uint)puVar35[0x76];
      if (uVar12 < DAT_ffffff80089b6b98) {
        DAT_ffffff80089b6b98 = uVar12;
      }
      if (DAT_ffffff80089b6ba0 < uVar28) {
        DAT_ffffff80089b6ba0 = uVar28;
      }
    }
    *(undefined **)(puVar35 + 2) =
         PTR_s_0xb6___SEND_VOLUME_TAG_______0xe_ffffff8008a560d8_0xa08_ffffff80089d6ae0;
    *(undefined ***)(puVar35 + 4) =
         &PTR_s_0xb6___SEND_VOLUME_TAG_______0xe_ffffff8008a560d8_0xa08_ffffff80089d6ae0;
    puVar22 = (undefined8 *)
              (PTR_s_0xb6___SEND_VOLUME_TAG_______0xe_ffffff8008a560d8_0xa08_ffffff80089d6ae0 + 8);
    PTR_s_0xb6___SEND_VOLUME_TAG_______0xe_ffffff8008a560d8_0xa08_ffffff80089d6ae0 =
         (undefined *)(puVar35 + 2);
    *puVar22 = puVar35 + 2;
    *(undefined4 **)(puVar35 + 0x66) = puVar35;
    uVar8 = 0;
    *(undefined4 **)(puVar35 + 0x7a) = puVar35;
    FUN_ffffff80080ad7f8(puVar35 + 0x66);
    if (puVar35[0x76] != 0) {
      FUN_ffffff80080ad7f8(puVar35 + 0x7a);
    }
LAB_ffffff80080aee54:
    FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
LAB_ffffff80080ae758:
    uVar28 = (ulong)uVar8;
    if (uVar8 == 0) {
      lVar30 = param_1[2] + (ulong)*(uint *)((long)param_1 + 100) * 0x40;
      lVar44 = *(long *)(lVar30 + 0x20);
      if (lVar44 == 0) {
LAB_ffffff80080ae794:
        puVar22 = (undefined8 *)(puVar35 + 0xb8);
        piVar24 = puVar35 + 0xbe;
        puVar35[0xbe] = 1;
        *(undefined4 **)(puVar35 + 0xb4) = puVar35 + 0xb4;
        *(undefined4 **)(puVar35 + 0xb6) = puVar35 + 0xb4;
        *(undefined8 **)(puVar35 + 0xb8) = puVar22;
        *(undefined8 **)(puVar35 + 0xba) = puVar22;
        Hint_Prefetch(piVar24,2,0,1);
        do {
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
          if (bVar5) {
            *piVar24 = *piVar24 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        FUN_ffffff8008071340(puVar35 + 0x3a,s__mod_>param_lock_ffffff800878dae8,0xffffff8008aacc88);
        uVar28 = FUN_ffffff80080abac8(param_1,s___param_ffffff800878db00);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0x46] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) / 0x28);
        *(undefined8 *)(puVar35 + 0x44) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___ksymtab_ffffff800878db08);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0x38] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 4);
        *(undefined8 *)(puVar35 + 0x34) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___kcrctab_ffffff800878db18);
        *(undefined8 *)(puVar35 + 0x36) =
             *(undefined8 *)(param_1[2] + (uVar28 & 0xffffffff) * 0x40 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___ksymtab_gpl_ffffff800878db28);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0x47] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 4);
        *(undefined8 *)(puVar35 + 0x48) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___kcrctab_gpl_ffffff800878db38);
        *(undefined8 *)(puVar35 + 0x4a) =
             *(undefined8 *)(param_1[2] + (uVar28 & 0xffffffff) * 0x40 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___ksymtab_gpl_future_ffffff800878db48);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0x52] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 4);
        *(undefined8 *)(puVar35 + 0x4e) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___kcrctab_gpl_future_ffffff800878db60);
        *(undefined8 *)(puVar35 + 0x50) =
             *(undefined8 *)(param_1[2] + (uVar28 & 0xffffffff) * 0x40 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___tracepoints_ptrs_ffffff800878db78);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0xa1] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 3);
        *(undefined8 *)(puVar35 + 0xa2) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___jump_table_ffffff800878db90);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0xa6] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) / 0x18);
        *(undefined8 *)(puVar35 + 0xa4) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s__ftrace_events_ffffff800878dba0);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0xac] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 3);
        *(undefined8 *)(puVar35 + 0xaa) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s__ftrace_enum_map_ffffff800878dbb0);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0xb0] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 3);
        *(undefined8 *)(puVar35 + 0xae) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___trace_printk_fmt_ffffff800878dbc8);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0xa7] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 3);
        *(undefined8 *)(puVar35 + 0xa8) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___mcount_loc_ffffff800878dbe0);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0xb1] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 3);
        *(undefined8 *)(puVar35 + 0xb2) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___ex_table_ffffff800878dbf0);
        lVar30 = (uVar28 & 0xffffffff) * 0x40;
        puVar35[0x53] = (int)(*(ulong *)(param_1[2] + lVar30 + 0x20) >> 3);
        *(undefined8 *)(puVar35 + 0x54) = *(undefined8 *)(param_1[2] + lVar30 + 0x10);
        uVar28 = FUN_ffffff80080abac8(param_1,s___obsparm_ffffff800878dc00);
        lVar30 = param_1[2];
        if (*(long *)(lVar30 + (uVar28 & 0xffffffff) * 0x40 + 0x10) != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878d8c0,pcVar15);
          lVar30 = param_1[2];
        }
        uVar28 = FUN_ffffff80080abac8(param_1,s___verbose_ffffff800878d8e8);
        lVar30 = lVar30 + (uVar28 & 0xffffffff) * 0x40;
        *(int *)(param_1 + 8) = (int)(*(ulong *)(lVar30 + 0x20) >> 6);
        param_1[7] = *(long *)(lVar30 + 0x10);
        iVar7 = FUN_ffffff800801f648(0);
        uVar16 = FUN_ffffff8008270830(pcVar15,s_ndiswrapper_ffffff800878d8f8);
        if ((int)uVar16 == 0) {
          FUN_ffffff800801f698(uVar16,1);
        }
        uVar16 = FUN_ffffff8008270830(pcVar15,s_driverloader_ffffff800878d908);
        if ((int)uVar16 == 0) {
          FUN_ffffff800801f698(uVar16,1);
          puVar35[0x88] = puVar35[0x88] | 1;
        }
        uVar16 = FUN_ffffff8008270830(pcVar15,&DAT_ffffff800878d918);
        if ((int)uVar16 == 0) {
          FUN_ffffff800801f698(uVar16,1);
          puVar35[0x88] = puVar35[0x88] | 1;
        }
        if ((iVar7 == 0) && (iVar7 = FUN_ffffff800801f648(0), iVar7 != 0)) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878d920,pcVar15);
        }
        local_70 = &PTR_s___u_channel__u_id__u_lun__u_data_ffffff8008a56cb0_8_ffffff800869b170;
        ppuVar21 = &PTR_PTR_ffffff80089d6b68;
        ppuVar33 = &PTR_DAT_ffffff80089d6b30;
        ppuVar42 = &PTR_s___u_channel__u_id__u_lun__u_data_ffffff8008a56cb0_8_ffffff800869b170;
        while( true ) {
          pcVar40 = (code *)ppuVar21[4];
          if (pcVar40 != (code *)0x0) {
            uVar16 = FUN_ffffff80080ad588(param_1[2],(int)param_1[0xc],*ppuVar21);
            (*pcVar40)(puVar35,uVar16);
          }
          if (ppuVar33 == (undefined **)0x0) break;
          ppuVar21 = ppuVar33;
          ppuVar33 = (undefined **)*ppuVar42;
          ppuVar42 = ppuVar42 + 1;
        }
        lVar30 = param_1[2] + (ulong)*(uint *)(param_1 + 10) * 0x40;
        uVar28 = *(ulong *)(lVar30 + 0x20);
        lVar44 = *(long *)(lVar30 + 0x10);
        if (uVar28 < 0x30) {
LAB_ffffff80080af274:
          lVar30 = *param_1;
          uVar12 = 1;
          uVar28 = 0;
          uVar4 = *(ushort *)(lVar30 + 0x3c);
          if (1 < uVar4) {
            do {
              lVar31 = param_1[2];
              lVar44 = lVar31 + uVar12 * 0x40;
              if ((((uint)uVar4 <= *(uint *)(lVar44 + 0x2c)) ||
                  (((uint)*(undefined8 *)(lVar31 + (ulong)*(uint *)(lVar44 + 0x2c) * 0x40 + 8) >> 1
                   & 1) == 0)) || (((uint)*(undefined8 *)(lVar44 + 8) >> 0x14 & 1) != 0))
              goto LAB_ffffff80080af2d0;
              if (*(int *)(lVar44 + 4) == 9) {
                if (puVar35 == (undefined4 *)0x0) {
                  pcVar15 = s_Booting_kernel_ffffff8008781830 + 8;
                }
                uVar28 = 0xfffffff8;
                FUN_ffffff80080fcfec(&DAT_ffffff800878d9d8,pcVar15);
                goto LAB_ffffff80080af4c4;
              }
              if (*(int *)(lVar44 + 4) == 4) {
                uVar39 = FUN_ffffff8008014410(lVar31,param_1[4],(int)param_1[10],uVar12,puVar35);
                uVar28 = uVar39 & 0xffffffff;
                if (-1 < (int)uVar39) {
                  lVar30 = *param_1;
                  goto LAB_ffffff80080af2d0;
                }
                break;
              }
LAB_ffffff80080af2d0:
              uVar4 = *(ushort *)(lVar30 + 0x3c);
              uVar8 = (int)uVar12 + 1;
              uVar12 = (ulong)uVar8;
            } while (uVar8 < uVar4);
            if ((int)uVar28 < 0) goto LAB_ffffff80080af4c4;
          }
          iVar7 = -1;
          FUN_ffffff8008271930
                    (*(long *)(puVar35 + 0x54),
                     *(long *)(puVar35 + 0x54) + (ulong)(uint)puVar35[0x53] * 8);
          lVar30 = param_1[2] + (ulong)*(uint *)((long)param_1 + 100) * 0x40;
          uVar16 = *(undefined8 *)(lVar30 + 0x10);
          uVar45 = *(undefined8 *)(lVar30 + 0x20);
          while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar7 + 1)),
                iVar7 < DAT_ffffff80089bda00) {
            FUN_ffffff8008270300
                      (*(long *)(puVar35 + 0x9e) + (&DAT_ffffff80089be8c8)[iVar7],uVar16,uVar45);
          }
          lVar44 = param_1[9];
          lVar30 = param_1[2] + (ulong)*(uint *)(param_1 + 10) * 0x40;
          *(long *)(puVar35 + 0x90) = *(long *)(puVar35 + 0x74) + lVar44;
          *(undefined8 *)(*(long *)(puVar35 + 0x74) + lVar44) = *(undefined8 *)(lVar30 + 0x10);
          *(int *)(*(long *)(puVar35 + 0x90) + 8) = (int)(*(ulong *)(lVar30 + 0x20) / 0x18);
          *(undefined8 *)(*(long *)(puVar35 + 0x90) + 0x10) =
               *(undefined8 *)(param_1[2] + (ulong)*(uint *)((long)param_1 + 0x54) * 0x40 + 0x10);
          plVar20 = *(long **)(puVar35 + 0x90);
          if ((int)plVar20[1] != 0) {
            uVar8 = 0;
            do {
              lVar30 = *plVar20 + (ulong)uVar8 * 0x18;
              if (*(byte *)(lVar30 + 4) >> 4 == 2) {
                cVar6 = ((*(byte *)(lVar30 + 4) & 0xf) != 1) + 'v';
              }
              else {
                uVar4 = *(ushort *)(lVar30 + 6);
                cVar6 = 'U';
                if (uVar4 != 0) {
                  if ((uVar4 == 0xfff1) || ((uint)uVar4 == *(uint *)((long)param_1 + 100))) {
                    cVar6 = 'a';
                  }
                  else {
                    cVar6 = '?';
                    if (uVar4 < 0xff00) {
                      cVar6 = 't';
                      lVar44 = param_1[2] + (ulong)uVar4 * 0x40;
                      uVar28 = *(ulong *)(lVar44 + 8);
                      uVar32 = (uint)uVar28;
                      if ((uVar32 >> 2 & 1) == 0) {
                        iVar7 = *(int *)(lVar44 + 4);
                        if ((uVar32 >> 1 & 1) == 0) {
                          if (iVar7 == 8) goto LAB_ffffff80080affe4;
                          iVar7 = FUN_ffffff8008270a20
                                            (param_1[3] +
                                             (ulong)*(uint *)(param_1[2] + (ulong)uVar4 * 0x40),
                                             s__debug_ffffff800878da08,6);
                          cVar6 = '?';
                          if (iVar7 == 0) {
                            cVar6 = 'n';
                          }
                        }
                        else if (iVar7 == 8) {
LAB_ffffff80080affe4:
                          cVar6 = 'b';
                        }
                        else {
                          cVar6 = 'd';
                          if ((uVar28 & 1) == 0) {
                            cVar6 = 'r';
                          }
                        }
                      }
                    }
                  }
                }
              }
              *(char *)(lVar30 + 4) = cVar6;
              uVar8 = uVar8 + 1;
              plVar20 = *(long **)(puVar35 + 0x90);
            } while (uVar8 < *(uint *)(plVar20 + 1));
          }
          uVar28 = 0;
          uVar9 = 0;
          lVar30 = *(long *)(puVar35 + 0x60) + param_1[5];
          *(long *)(puVar35 + 0x92) = lVar30;
          lVar44 = *(long *)(puVar35 + 0x60) + param_1[6];
          *(long *)(puVar35 + 0x96) = lVar44;
          puVar17 = (uint *)*plVar20;
          if ((int)plVar20[1] != 0) {
            uVar8 = 0;
            do {
              if (uVar8 == 0) {
                puVar23 = puVar17;
LAB_ffffff80080af714:
                lVar31 = uVar28 * 0x18;
                uVar16 = *(undefined8 *)(puVar23 + 2);
                puVar18 = (undefined8 *)(lVar30 + lVar31);
                uVar28 = (ulong)((int)uVar28 + 1);
                *puVar18 = *(undefined8 *)puVar23;
                puVar18[1] = uVar16;
                puVar18[2] = *(undefined8 *)(puVar23 + 4);
                *(int *)(lVar30 + lVar31) = (int)lVar44 - (int)*(undefined8 *)(puVar35 + 0x96);
                lVar31 = FUN_ffffff8008278a58
                                   (lVar44,*(long *)(*(long *)(puVar35 + 0x90) + 0x10) +
                                           (ulong)*puVar23,0x80);
                lVar44 = lVar44 + lVar31 + 1;
                plVar20 = *(long **)(puVar35 + 0x90);
              }
              else {
                puVar23 = puVar17 + (ulong)uVar8 * 6;
                uVar4 = *(ushort *)((long)puVar23 + 6);
                if ((((uVar4 < *(ushort *)(*param_1 + 0x3c) && uVar4 != 0) &&
                      puVar17[(ulong)uVar8 * 6] != 0) &&
                    (lVar31 = param_1[2] + (ulong)uVar4 * 0x40, (*(ulong *)(lVar31 + 8) & 6) == 6))
                   && (-1 < *(long *)(lVar31 + 0x38))) goto LAB_ffffff80080af714;
              }
              uVar9 = (undefined4)uVar28;
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(plVar20 + 1));
          }
          puVar35[0x94] = uVar9;
          uVar12 = FUN_ffffff8008014918(*param_1,param_1[2],puVar35);
          uVar28 = uVar12 & 0xffffffff;
          if (-1 < (int)uVar12) {
            lVar30 = sp_el0;
            uVar16 = *(undefined8 *)(lVar30 + 8);
            *(undefined8 *)(lVar30 + 8) = 0xffffffffffffffff;
            FUN_ffffff800826f480(4,lVar30);
            DataSynchronizationBarrier(1,3,0);
            InstructionSynchronizationBarrier();
            lVar30 = *(long *)(puVar35 + 0x74);
            if (lVar30 != 0) {
              FUN_ffffff800801a610(lVar30,lVar30 + (ulong)(uint)puVar35[0x76]);
            }
            FUN_ffffff800801a610
                      (*(long *)(puVar35 + 0x60),
                       (ulong)(uint)puVar35[0x62] + *(long *)(puVar35 + 0x60));
            lVar30 = sp_el0;
            *(undefined8 *)(lVar30 + 8) = uVar16;
            FUN_ffffff800826f480(4,lVar30);
            DataSynchronizationBarrier(1,3,0);
            InstructionSynchronizationBarrier();
            uVar12 = FUN_ffffff800811ed08(param_2,0x7fffffffffffffff);
            *(ulong *)(puVar35 + 0x9c) = uVar12;
            uVar28 = uVar12 & 0xffffffff;
            if (uVar12 < 0xfffffffffffff001) {
              FUN_ffffff80080c76f8(puVar35);
              FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
              uVar12 = *(ulong *)(puVar35 + 0x34);
              uVar8 = puVar35[0x38];
              local_28 = *(undefined8 *)(puVar35 + 0x48);
              local_20[0] = puVar35[0x47];
              local_18 = *(undefined8 *)(puVar35 + 0x4e);
              local_10 = puVar35[0x52];
              puVar41 = &local_38;
              local_38 = uVar12;
              local_30 = uVar8;
              while( true ) {
                uVar28 = uVar12 + (ulong)uVar8 * 0x10;
                for (; uVar12 < uVar28; uVar12 = uVar12 + 0x10) {
                  local_60 = *(undefined8 *)(uVar12 + 8);
                  local_58 = 1;
                  local_57 = 0;
                  cVar6 = FUN_ffffff80080ac9e0(FUN_ffffff80080acd78,&local_60);
                  if ((cVar6 != '\0') && (local_40 != 0)) {
                    if (local_50 == 0) {
                      pcVar29 = s_Booting_kernel_ffffff8008781830 + 8;
                    }
                    else {
                      pcVar29 = (char *)(local_50 + 0x18);
                    }
                    uVar28 = 0xfffffff8;
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff800878da10,pcVar15,*(undefined8 *)(uVar12 + 8),pcVar29);
                    FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
                    goto LAB_ffffff80080af9b8;
                  }
                }
                puVar37 = puVar41 + 2;
                if (puVar37 == &uStack_8) break;
                uVar8 = (uint)puVar41[3];
                uVar12 = *puVar37;
                puVar41 = puVar37;
              }
              FUN_ffffff8008270f40(*param_1,param_1[2],puVar35);
              *puVar35 = 1;
              FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
              FUN_ffffff80080c74e8(puVar35);
              FUN_ffffff8008045050(&DAT_ffffff80089d6ab0,1,puVar35);
              uVar28 = FUN_ffffff8008042548
                                 (pcVar15,*(undefined8 *)(puVar35 + 0x9c),
                                  *(undefined8 *)(puVar35 + 0x44),puVar35[0x46],0xffff8000,0x7fff,
                                  puVar35,FUN_ffffff80080ace50);
              if (uVar28 < 0xfffffffffffff001) {
                if (uVar28 != 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800878da48,pcVar15);
                }
                uVar9 = puVar35[0x46];
                uVar16 = *(undefined8 *)(puVar35 + 0x44);
                if (_DAT_ffffff8008aa0870 == 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800878da78,pcVar15);
                }
                else {
                  lVar30 = FUN_ffffff8008273f68(_DAT_ffffff8008aa0868,pcVar15);
                  if (lVar30 == 0) {
                    *(undefined8 *)(puVar35 + 0x14) = 0;
                    *(undefined8 *)(puVar35 + 0x16) = 0;
                    puVar1 = puVar35 + 0x14;
                    *(undefined4 **)(puVar35 + 0x24) = puVar35;
                    uVar45 = _DAT_ffffff8008aa0868;
                    *(undefined8 *)(puVar35 + 0x18) = 0;
                    *(undefined8 *)(puVar35 + 0x1a) = 0;
                    *(undefined8 *)(puVar35 + 0x1c) = 0;
                    *(undefined8 *)(puVar35 + 0x1e) = 0;
                    *(undefined8 *)(puVar35 + 0x20) = 0;
                    *(undefined8 *)(puVar35 + 0x22) = 0;
                    *(undefined8 *)(puVar35 + 0x1c) = uVar45;
                    iVar7 = FUN_ffffff8008274b68
                                      (puVar1,&DAT_ffffff80089cec28,0,
                                       s__02i__02i___s____s_ffffff80087de168 + 0x10,pcVar15);
                    uVar28 = (ulong)iVar7;
                    if (iVar7 == 0) {
                      lVar30 = FUN_ffffff80082749b8(s_holders_ffffff800878dc10,puVar1);
                      *(long *)(puVar35 + 0x32) = lVar30;
                      if (lVar30 == 0) {
                        uVar28 = 0xfffffffffffffff4;
                        goto LAB_ffffff80080afee8;
                      }
                      iVar7 = FUN_ffffff80080429a0(puVar35,uVar16,uVar9);
                      uVar28 = (ulong)iVar7;
                      if (iVar7 != 0) {
LAB_ffffff80080afee0:
                        FUN_ffffff8008273d80(*(undefined8 *)(puVar35 + 0x32));
                        goto LAB_ffffff80080afee8;
                      }
                      puVar18 = (undefined8 *)
                                FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x230);
                      *(undefined8 **)(puVar35 + 0x2c) = puVar18;
                      if (puVar18 == (undefined8 *)0x0) {
                        uVar28 = 0xfffffffffffffff4;
LAB_ffffff80080afed8:
                        FUN_ffffff8008042aa0(puVar35);
                        goto LAB_ffffff80080afee0;
                      }
                      ppuVar21 = &PTR_PTR_ffffff80089d6b68;
                      ppuVar33 = local_70;
                      ppuVar42 = &PTR_DAT_ffffff80089d6b30;
                      while( true ) {
                        if (((code *)ppuVar21[5] == (code *)0x0) ||
                           (iVar7 = (*(code *)ppuVar21[5])(puVar35), iVar7 != 0)) {
                          puVar3 = ppuVar21[1];
                          *puVar18 = *ppuVar21;
                          puVar18[1] = puVar3;
                          puVar3 = ppuVar21[3];
                          puVar18[2] = ppuVar21[2];
                          puVar18[3] = puVar3;
                          puVar3 = ppuVar21[5];
                          puVar18[4] = ppuVar21[4];
                          puVar18[5] = puVar3;
                          puVar38 = puVar18 + 7;
                          puVar18[6] = ppuVar21[6];
                          iVar7 = FUN_ffffff80081d9eb0(puVar1,puVar18,0);
                          if (ppuVar42 == (undefined **)0x0) {
                            uVar28 = (ulong)iVar7;
                            if (iVar7 == 0) break;
                          }
                          else {
                            if (iVar7 == 0) goto LAB_ffffff80080afb6c;
                            uVar28 = (ulong)iVar7;
                          }
                          goto LAB_ffffff80080afed8;
                        }
                        puVar38 = puVar18;
                        if (ppuVar42 == (undefined **)0x0) break;
LAB_ffffff80080afb6c:
                        ppuVar46 = (undefined **)*ppuVar33;
                        ppuVar21 = ppuVar42;
                        ppuVar33 = ppuVar33 + 1;
                        puVar18 = puVar38;
                        ppuVar42 = ppuVar46;
                      }
                      FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
                      for (puVar18 = *(undefined8 **)(puVar35 + 0xb8); puVar22 != puVar18;
                          puVar18 = (undefined8 *)*puVar18) {
                        FUN_ffffff80081da730(*(undefined8 *)(puVar18[3] + 200),puVar1,pcVar15);
                      }
                      FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
                      if (*(ushort *)(*param_1 + 0x3c) == 0) {
                        iVar7 = 0x38;
                        uVar28 = 0x30;
                      }
                      else {
                        iVar7 = 0;
                        puVar22 = (undefined8 *)(param_1[2] + 8);
                        do {
                          if ((((uint)*puVar22 >> 1 & 1) != 0) && (puVar22[3] != 0)) {
                            iVar7 = iVar7 + 1;
                          }
                          puVar22 = puVar22 + 8;
                        } while (puVar22 !=
                                 (undefined8 *)
                                 (param_1[2] +
                                 (ulong)(*(ushort *)(*param_1 + 0x3c) - 1) * 0x40 + 0x48));
                        uVar8 = iVar7 * 0x48 + 0x30;
                        uVar28 = (ulong)uVar8;
                        iVar7 = uVar8 + (iVar7 + 1) * 8;
                      }
                      puVar22 = (undefined8 *)FUN_ffffff8008150d68(iVar7,0x24080c0);
                      if (puVar22 == (undefined8 *)0x0) {
LAB_ffffff80080afd6c:
                        if (*(long *)(puVar35 + 0x98) != 0) goto LAB_ffffff80080afdb4;
                      }
                      else {
                        lVar30 = *param_1;
                        puVar18 = (undefined8 *)((long)puVar22 + uVar28);
                        *puVar22 = s_sections_ffffff800878dac0;
                        puVar38 = puVar22 + 6;
                        puVar22[3] = puVar18;
                        *(undefined4 *)(puVar22 + 5) = 0;
                        if (*(short *)(lVar30 + 0x3c) != 0) {
                          uVar28 = 0;
                          puVar34 = puVar18;
                          while( true ) {
                            lVar31 = param_1[2];
                            lVar44 = lVar31 + uVar28 * 0x40;
                            puVar18 = puVar34;
                            if ((((uint)*(undefined8 *)(lVar44 + 8) >> 1 & 1) != 0) &&
                               (*(long *)(lVar44 + 0x20) != 0)) break;
LAB_ffffff80080afcdc:
                            uVar8 = (int)uVar28 + 1;
                            uVar28 = (ulong)uVar8;
                            puVar34 = puVar18;
                            if (*(ushort *)(lVar30 + 0x3c) <= uVar8) goto LAB_ffffff80080afd9c;
                          }
                          lVar30 = param_1[3];
                          puVar38[8] = *(undefined8 *)(lVar44 + 0x10);
                          lVar30 = FUN_ffffff800811e7f0
                                             (lVar30 + (ulong)*(uint *)(lVar31 + uVar28 * 0x40),
                                              0x24000c0);
                          puVar38[7] = lVar30;
                          if (lVar30 != 0) {
                            puVar18 = puVar34 + 1;
                            *(int *)(puVar22 + 5) = *(int *)(puVar22 + 5) + 1;
                            *(undefined2 *)(puVar38 + 1) = 0x124;
                            puVar38[2] = FUN_ffffff80080ac600;
                            puVar38[3] = 0;
                            *puVar38 = puVar38[7];
                            lVar30 = *param_1;
                            *puVar34 = puVar38;
                            puVar38 = puVar38 + 9;
                            goto LAB_ffffff80080afcdc;
                          }
LAB_ffffff80080afd34:
                          uVar28 = 0;
                          if (*(int *)(puVar22 + 5) != 0) {
                            do {
                              uVar8 = (int)uVar28 + 1;
                              FUN_ffffff8008151e68(puVar22[uVar28 * 9 + 0xd]);
                              uVar28 = (ulong)uVar8;
                            } while (uVar8 < *(uint *)(puVar22 + 5));
                          }
                          FUN_ffffff8008151e68(puVar22);
                          goto LAB_ffffff80080afd6c;
                        }
LAB_ffffff80080afd9c:
                        *puVar18 = 0;
                        iVar7 = FUN_ffffff80081db140(puVar1,puVar22);
                        if (iVar7 != 0) goto LAB_ffffff80080afd34;
                        *(undefined8 **)(puVar35 + 0x98) = puVar22;
LAB_ffffff80080afdb4:
                        if (*(ushort *)(*param_1 + 0x3c) != 0) {
                          uVar8 = 0;
                          piVar24 = (int *)(param_1[2] + 4);
                          do {
                            if (((((uint)*(undefined8 *)(piVar24 + 1) >> 1 & 1) != 0) &&
                                (*(long *)(piVar24 + 7) != 0)) && (*piVar24 == 7)) {
                              uVar8 = uVar8 + 1;
                            }
                            piVar24 = piVar24 + 0x10;
                          } while (piVar24 !=
                                   (int *)(param_1[2] +
                                          (ulong)(*(ushort *)(*param_1 + 0x3c) - 1) * 0x40 + 0x44));
                          if ((uVar8 != 0) &&
                             (plVar20 = (long *)FUN_ffffff8008150d68
                                                          ((ulong)uVar8 * 0x38 + 0x10,0x24080c0),
                             plVar20 != (long *)0x0)) {
                            lVar30 = *param_1;
                            plVar25 = plVar20 + 2;
                            *(uint *)(plVar20 + 1) = uVar8;
                            if (*(short *)(lVar30 + 0x3c) == 0) {
                              uVar28 = 0;
                            }
                            else {
                              lVar44 = param_1[2];
                              uVar12 = 0;
                              uVar28 = 0;
                              plVar26 = plVar25;
                              do {
                                lVar31 = lVar44 + uVar28 * 0x40;
                                plVar27 = plVar26;
                                if ((((uint)*(undefined8 *)(lVar31 + 8) >> 1 & 1) != 0) &&
                                   (*(long *)(lVar31 + 0x20) != 0)) {
                                  if (*(int *)(lVar31 + 4) == 7) {
                                    plVar27 = plVar26 + 7;
                                    lVar13 = *(long *)(*(long *)(puVar35 + 0x98) + uVar12 * 0x48 +
                                                      0x68);
                                    *(undefined2 *)(plVar26 + 1) = 0x124;
                                    *plVar26 = lVar13;
                                    plVar26[2] = *(long *)(lVar31 + 0x20);
                                    plVar26[3] = *(long *)(lVar31 + 0x10);
                                    plVar26[4] = (long)FUN_ffffff80080ac4d8;
                                  }
                                  uVar12 = (ulong)((int)uVar12 + 1);
                                }
                                uVar32 = (int)uVar28 + 1;
                                uVar28 = (ulong)uVar32;
                                plVar26 = plVar27;
                              } while (uVar32 < *(ushort *)(lVar30 + 0x3c));
                            }
                            lVar30 = FUN_ffffff80082749b8(s_notes_ffffff8008788d28,puVar1);
                            *plVar20 = lVar30;
                            if (lVar30 != 0) {
                              uVar28 = 0;
                              while (iVar7 = FUN_ffffff80081da050(lVar30,plVar25), iVar7 == 0) {
                                uVar32 = (int)uVar28 + 1;
                                uVar28 = (ulong)uVar32;
                                if (uVar32 == uVar8) {
                                  *(long **)(puVar35 + 0x9a) = plVar20;
                                  goto LAB_ffffff80080afd74;
                                }
                                lVar30 = *plVar20;
                                plVar25 = plVar20 + uVar28 * 7 + 2;
                              }
                            }
                            FUN_ffffff80080ac340(plVar20,uVar28);
                          }
                        }
                      }
LAB_ffffff80080afd74:
                      FUN_ffffff80082755e0(puVar1,0);
                    }
                    else {
LAB_ffffff80080afee8:
                      FUN_ffffff80080ac3b8(puVar35);
                      if ((long)uVar28 < 0) goto LAB_ffffff80080af98c;
                    }
                    FUN_ffffff8008140e08(*param_1);
                    uVar28 = FUN_ffffff80080fd350(puVar35);
                    uVar28 = uVar28 & 0xffffffff;
                    goto LAB_ffffff80080ae558;
                  }
                  FUN_ffffff80080fcfec(&DAT_ffffff800878daa0,pcVar15);
                  FUN_ffffff8008273d80(lVar30);
                }
                uVar28 = 0xffffffea;
              }
              else {
                uVar28 = uVar28 & 0xffffffff;
              }
LAB_ffffff80080af98c:
              FUN_ffffff8008045050(&DAT_ffffff80089d6ab0,2,puVar35);
              FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
              FUN_ffffff8008271018(puVar35);
              FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
LAB_ffffff80080af9b8:
              FUN_ffffff8008089ed8();
              FUN_ffffff8008151e68(*(undefined8 *)(puVar35 + 0x9c));
            }
            FUN_ffffff80080adaa8(puVar35);
          }
        }
        else {
          uVar12 = 1;
          local_94 = 0;
          do {
            lVar31 = lVar44 + uVar12 * 0x18;
            lVar13 = param_1[4] + (ulong)*(uint *)(lVar44 + uVar12 * 0x18);
            uVar4 = *(ushort *)(lVar31 + 6);
            uVar8 = (uint)uVar4;
            if (uVar8 != 0xff20) {
              if (uVar8 < 0xff21) {
                if (uVar8 == 0) {
                  puVar18 = (undefined8 *)FUN_ffffff80080ad718(puVar35,lVar13,&local_38);
                  if (puVar18 < (undefined8 *)0xfffffffffffff001) {
                    if (puVar18 != (undefined8 *)0x0) {
LAB_ffffff80080aecac:
                      *(undefined8 *)(lVar31 + 8) = *puVar18;
                      uVar28 = *(ulong *)(lVar30 + 0x20);
                      goto LAB_ffffff80080aec40;
                    }
                  }
                  else if (puVar18 == (undefined8 *)0xfffffffffffffff0) {
                    FUN_ffffff800806dd28(&local_60,0);
                    lVar14 = 0x1d4c;
                    while( true ) {
                      local_78 = FUN_ffffff800806df28(&DAT_ffffff80089d6b18,&local_60,1);
                      puVar18 = (undefined8 *)FUN_ffffff80080ad718(puVar35,lVar13,&local_38);
                      if ((puVar18 < (undefined8 *)0xfffffffffffff001) ||
                         (puVar18 != (undefined8 *)0xfffffffffffffff0)) break;
                      if (lVar14 == 0) goto LAB_ffffff80080af630;
                      if (local_78 != 0) goto LAB_ffffff80080af648;
                      lVar14 = FUN_ffffff8008682bc0(lVar14);
                    }
                    if (lVar14 == 0) {
                      lVar14 = 1;
                    }
LAB_ffffff80080af630:
                    FUN_ffffff800806dd70(&DAT_ffffff80089d6b18,&local_60);
                    local_78 = lVar14;
LAB_ffffff80080af648:
                    if (local_78 < 1) {
                      FUN_ffffff80080fcfec(&DAT_ffffff800878d980,pcVar15,&local_38);
                    }
                    if (puVar18 != (undefined8 *)0x0) {
                      if (puVar18 < (undefined8 *)0xfffffffffffff001) goto LAB_ffffff80080aecac;
                      goto LAB_ffffff80080af5a4;
                    }
                  }
                  else if (puVar18 != (undefined8 *)0x0) {
LAB_ffffff80080af5a4:
                    local_94 = (uint)puVar18;
                    FUN_ffffff80080fcfec(&DAT_ffffff800878d9b0,pcVar15,lVar13,puVar18);
                    uVar28 = *(ulong *)(lVar30 + 0x20);
                    goto LAB_ffffff80080aec40;
                  }
                  if (*(byte *)(lVar31 + 4) >> 4 != 2) {
                    FUN_ffffff80080fcfec(&DAT_ffffff800878d9b0,pcVar15,lVar13,0);
                    local_94 = 0xfffffffe;
                    uVar28 = *(ulong *)(lVar30 + 0x20);
                    goto LAB_ffffff80080aec40;
                  }
                }
                else {
LAB_ffffff80080af1b0:
                  if (uVar8 == *(uint *)((long)param_1 + 100)) {
                    lVar13 = *(long *)(puVar35 + 0x9e);
                  }
                  else {
                    lVar13 = *(long *)(param_1[2] + (ulong)uVar4 * 0x40 + 0x10);
                  }
                  *(long *)(lVar31 + 8) = *(long *)(lVar31 + 8) + lVar13;
                }
                uVar28 = *(ulong *)(lVar30 + 0x20);
              }
              else if (uVar4 != 0xfff1) {
                if (uVar4 != 0xfff2) goto LAB_ffffff80080af1b0;
                iVar7 = FUN_ffffff8008270a20(lVar13,s___gnu_lto_ffffff800878d948,9);
                if (iVar7 != 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff800878d958,pcVar15);
                  local_94 = 0xfffffff8;
                  uVar28 = *(ulong *)(lVar30 + 0x20);
                }
              }
            }
LAB_ffffff80080aec40:
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < uVar28 / 0x18);
          uVar28 = (ulong)local_94;
          if (-1 < (int)local_94) goto LAB_ffffff80080af274;
        }
LAB_ffffff80080af4c4:
        ppuVar21 = &PTR_PTR_ffffff80089d6b68;
        ppuVar33 = &PTR_DAT_ffffff80089d6b30;
        while( true ) {
          if ((code *)ppuVar21[6] != (code *)0x0) {
            (*(code *)ppuVar21[6])(puVar35);
          }
          if (ppuVar33 == (undefined **)0x0) break;
          ppuVar21 = ppuVar33;
          ppuVar33 = (undefined **)*local_70;
          local_70 = local_70 + 1;
        }
        FUN_ffffff80080ac280(puVar35);
      }
      else {
        uVar28 = *(ulong *)(lVar30 + 0x30);
        if (0x1000 < uVar28) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878d868,pcVar15,uVar28,0x1000);
          uVar28 = 0x1000;
          lVar44 = *(long *)(lVar30 + 0x20);
        }
        lVar44 = FUN_ffffff8008125aa8(lVar44,uVar28);
        *(long *)(puVar35 + 0x9e) = lVar44;
        if (lVar44 != 0) {
          puVar35[0xa0] = (int)*(undefined8 *)(lVar30 + 0x20);
          goto LAB_ffffff80080ae794;
        }
        uVar28 = 0xfffffff4;
        FUN_ffffff80080fcfec(&DAT_ffffff800878d890,pcVar15,*(undefined8 *)(lVar30 + 0x20));
      }
      FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
      lVar30 = *(long *)(puVar35 + 2);
      plVar20 = *(long **)(puVar35 + 4);
      *(long **)(lVar30 + 8) = plVar20;
      *plVar20 = lVar30;
      *(undefined1 **)(puVar35 + 4) = &DAT_dead000000000200;
      FUN_ffffff80080ac408(puVar35 + 0x66);
      if (puVar35[0x76] != 0) {
        FUN_ffffff80080ac408(puVar35 + 0x7a);
      }
      FUN_ffffff800806db08(&DAT_ffffff80089d6b18,3,0,0);
      FUN_ffffff8008089ed8();
      FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
    }
    FUN_ffffff80080c73a8(puVar35);
    FUN_ffffff8008125298(*(undefined8 *)(puVar35 + 0x9e));
    FUN_ffffff80080adac0(puVar35);
    FUN_ffffff80080ada40(*(undefined8 *)(puVar35 + 0x74));
    FUN_ffffff80080ada40(*(undefined8 *)(puVar35 + 0x60));
    lVar30 = *param_1;
    goto LAB_ffffff80080ae550;
  }
LAB_ffffff80080ae548:
  lVar30 = *param_1;
  uVar28 = (ulong)puVar35 & 0xffffffff;
LAB_ffffff80080ae550:
  FUN_ffffff8008140e08(lVar30);
LAB_ffffff80080ae558:
  return uVar28 & 0xffffffff;
}


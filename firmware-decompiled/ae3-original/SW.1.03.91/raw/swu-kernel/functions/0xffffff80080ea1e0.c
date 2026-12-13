// 功能：功能未能确认；可见对 LZCOUNT、SUB84 的调用。
// rea decompile_all
// name: FUN_ffffff80080ea1e0
// address: 0xffffff80080ea1e0
// body: available
// range: 0xffffff80080ea1e0-0xffffff80080ea237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800816a338) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined **
FUN_ffffff80080ea1e0
          (undefined *param_1,undefined **param_2,undefined **param_3,undefined **param_4,
          code *param_5,uint param_6,ulong param_7,uint *param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  code *pcVar17;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  char cVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined **ppuVar23;
  undefined **ppuVar24;
  ulong uVar25;
  long lVar26;
  uint *puVar27;
  undefined8 uVar28;
  long lVar29;
  ulong uVar30;
  undefined **extraout_x1;
  undefined *puVar31;
  undefined **ppuVar32;
  undefined *puVar33;
  undefined **ppuVar34;
  uint *extraout_x8;
  code *extraout_x9;
  uint *extraout_x10;
  uint *puVar35;
  uint uVar36;
  undefined **ppuVar37;
  undefined **ppuVar38;
  code *pcVar39;
  undefined **ppuVar40;
  undefined **ppuVar41;
  undefined **ppuVar42;
  undefined **unaff_x25;
  undefined **unaff_x26;
  undefined **unaff_x27;
  undefined **unaff_x28;
  undefined1 **ppuVar43;
  undefined1 *puVar44;
  undefined1 **ppuVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  undefined1 *puVar49;
  undefined1 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  undefined1 *puVar57;
  undefined1 *puStack_3a0;
  undefined8 uStack_398;
  undefined **ppuStack_390;
  undefined **ppuStack_388;
  code *pcStack_380;
  undefined8 uStack_378;
  undefined **ppuStack_370;
  undefined8 uStack_368;
  undefined1 *puStack_2f0;
  undefined8 uStack_2e8;
  undefined **ppuStack_2e0;
  undefined **ppuStack_2d8;
  undefined **ppuStack_2d0;
  undefined **ppuStack_2c8;
  undefined **ppuStack_2c0;
  undefined **ppuStack_2b8;
  undefined **ppuStack_2b0;
  undefined8 uStack_2a8;
  undefined *puStack_258;
  undefined *local_250;
  undefined **ppuStack_248;
  ulong uStack_240;
  undefined **ppuStack_238;
  
  ppuVar45 = (undefined1 **)((long)register0x00000008 + -0x2a0);
  ppuVar43 = (undefined1 **)((long)register0x00000008 + -0x2a0);
  ppuVar40 = (undefined **)0xffffff80086a5000;
  ppuVar38 = &switchD_ffffff80080ea234::switchdataD_ffffff80086a5110;
  FUN_ffffff8008014090();
  pcVar39 = FUN_ffffff80080e9998;
  local_250 = param_1;
  ppuVar41 = &puStack_258;
  ppuVar42 = (undefined **)0x0;
  ppuVar23 = (undefined **)
             (&switchD_ffffff80080ea234::switchdataD_ffffff80086a5110)[*(byte *)param_2];
  ppuVar24 = ppuVar23;
  ppuVar34 = extraout_x1;
  ppuVar32 = extraout_x1;
  puVar27 = extraout_x8;
  pcVar17 = extraout_x9;
  puVar35 = extraout_x10;
  ppuVar37 = param_2;
  puVar6 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar52 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar47 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar7 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar49 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar46 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar51 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar55 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar56 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar8 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar57 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar9 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar10 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar48 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar53 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar11 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar12 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar13 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar54 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar50 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar14 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar15 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar16 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  puVar44 = (undefined1 *)((long)register0x00000008 + -0x2a0);
  switch(*(byte *)param_2) {
  default:
    goto switchD_ffffff80080ea234_caseD_0;
  case 4:
    goto LAB_ffffff800816a2bc;
  case 5:
    do {
      ppuVar43 = (undefined1 **)puVar16;
      ppuVar37 = (undefined **)((long)param_2 + 1);
      if (*(char *)param_2 == '/' || *(char *)param_2 == '\0') {
        return (undefined **)0xfffffffffffffff3;
      }
LAB_ffffff800816ad20:
      param_2 = ppuVar37;
      puVar16 = (undefined1 *)ppuVar43;
    } while (ppuVar37 != param_4);
    puVar44 = (undefined1 *)ppuVar43;
    if (((ulong)*(undefined **)pcVar39 & 1) != 0) goto switchD_ffffff80080ea234_caseD_1d;
LAB_ffffff800816ad4c:
    iVar22 = FUN_ffffff8008167998(ppuVar41,ppuVar40,1);
    if (iVar22 == 0) {
      ppuVar23 = (undefined **)FUN_ffffff800816abf0(puVar44 + 0x40,pcVar39,0);
switchD_ffffff80080ea234_caseD_5d:
      return ppuVar23;
    }
    goto LAB_ffffff800816ad60;
  case 7:
    ppuStack_248 = ppuVar23;
LAB_ffffff800816a2bc:
    pcVar39 = (code *)0xfffffffe;
    *param_2 = param_1;
    param_2[1] = (undefined *)ppuStack_248;
LAB_ffffff800816a178:
    return (undefined **)((ulong)pcVar39 & 0xffffffff);
  case 0xc:
    goto switchD_ffffff80080ea234_caseD_c;
  case 0xf:
    uVar20 = *(uint *)(param_2 + 9);
    puVar33 = param_2[10];
    *(uint *)(param_2 + 9) = uVar20 - 1;
    lVar26 = (ulong)(uVar20 - 1) * 0x30;
    if (*(code **)(puVar33 + lVar26 + 0x10) != (code *)0x0) {
      (**(code **)(puVar33 + lVar26 + 0x10))(*(undefined8 *)(puVar33 + lVar26 + 0x18));
    }
    if ((*(uint *)(param_2 + 7) >> 6 & 1) != 0) goto LAB_ffffff800816a178;
    FUN_ffffff8008173cd8(*(undefined8 *)(puVar33 + lVar26 + 8));
    ppuVar23 = *(undefined ***)(puVar33 + lVar26);
    goto switchD_ffffff80080ea234_caseD_c;
  case 0x14:
    do {
      param_5 = (code *)((ulong)param_5 >> 0x34 | (long)param_5 << 0xc);
      param_3 = (undefined **)((ulong)param_8 >> 0x13 | (long)param_8 << 0x2d);
      if ((bool)in_ZR) {
switchD_ffffff80080ea234_caseD_17:
        pcVar17 = (code *)((long)param_8 + (long)param_5);
        puVar27 = (uint *)((long)param_3 * 9);
        param_7 = param_7 + 8;
      }
      else {
        uVar25 = ((long)ppuVar34 - 1U & ((ulong)ppuVar34 ^ 0xffffffffffffffff)) >> 7;
        param_4 = (undefined **)((ulong)param_4 & uVar25 ^ (ulong)pcVar17);
        if (uVar25 != 0) {
          ppuVar23 = (undefined **)(ulong)(uint)(0x40 - (int)LZCOUNT(uVar25) >> 3);
        }
switchD_ffffff80080ea234_caseD_5f:
        uVar25 = param_7 + (long)(int)ppuVar23;
        param_7 = ((long)param_4 * (long)param_2 ^ (ulong)puVar27) * (long)param_2 >> 0x20 |
                  uVar25 << 0x20;
        if (*(char *)ppuVar38 == '.') {
          ppuVar23 = (undefined **)(uVar25 & 0xffffffff);
          in_ZR = (int)uVar25 == 1;
switchD_ffffff80080ea234_caseD_67:
          if ((bool)in_ZR) {
            ppuVar34 = (undefined **)0x2;
          }
          else {
            if (((int)ppuVar23 != 2) || (*(char *)((long)ppuVar38 + 1) != '.'))
            goto LAB_ffffff800816a438;
            ppuVar34 = (undefined **)0x3;
            uRamffffff80086a5038 = uRamffffff80086a5038 | 0x1000;
          }
        }
        else {
LAB_ffffff800816a438:
          uRamffffff80086a5038 = uRamffffff80086a5038 & 0xffffefff;
          if ((*puVar35 & 1) == 0) {
            ppuVar23 = (undefined **)(param_7 >> 0x20);
            ppuVar34 = (undefined **)0x0;
          }
          else {
            uStack_240 = param_7;
            ppuStack_238 = ppuVar38;
            ppuVar23 = (undefined **)
                       (**(code **)(*(long *)(puVar35 + 0x18) + 0x10))(puVar35,&uStack_240);
switchD_ffffff80080ea234_caseD_77:
            if ((int)ppuVar23 < 0) {
              return ppuVar23;
            }
            ppuVar34 = (undefined **)0x0;
            ppuVar23 = (undefined **)(uStack_240 >> 0x20);
            param_7 = uStack_240;
            ppuVar38 = ppuStack_238;
          }
        }
        uRamffffff80086a5010 = param_7;
        ppuRamffffff80086a5018 = ppuVar38;
switchD_ffffff80080ea234_caseD_5c:
        ppuVar38 = (undefined **)((long)ppuVar38 + (long)ppuVar23);
        _DAT_ffffff80086a5044 = SUB84(ppuVar34,0);
        if (*(char *)ppuVar38 == '\0') {
LAB_ffffff800816a578:
          if (uRamffffff80086a5048 == 0) {
            return (undefined **)0x0;
          }
          ppuVar23 = (undefined **)(ulong)(uRamffffff80086a5048 - 1);
          param_3 = (undefined **)0x30;
switchD_ffffff80080ea234_caseD_47:
          ppuVar38 = *(undefined ***)
                      ((long)ppuRamffffff80086a5050 +
                      ((ulong)ppuVar23 & 0xffffffff) * ((ulong)param_3 & 0xffffffff) + 0x20);
          if (ppuVar38 == (undefined **)0x0) {
            return (undefined **)0x0;
          }
          ppuVar42 = (undefined **)FUN_ffffff800816a030(0xffffff80086a5000,3);
        }
        else {
          do {
            ppuVar38 = (undefined **)((long)ppuVar38 + 1);
          } while (*(char *)ppuVar38 == '/');
          if (*(char *)ppuVar38 == '\0') goto LAB_ffffff800816a578;
          ppuVar42 = (undefined **)FUN_ffffff800816a030(0xffffff80086a5000,1);
        }
        if ((int)ppuVar42 < 0) {
          return ppuVar42;
        }
        if ((int)ppuVar42 == 0) {
          ppuVar34 = (undefined **)(ulong)(uRamffffff80086a5038 & 0x40);
LAB_ffffff800816a5b0:
          in_ZR = (*puRamffffff80086a5008 & 0x700000) == 0x200000;
switchD_ffffff80080ea234_caseD_44:
          uVar20 = (uint)ppuVar34;
          if (!(bool)in_ZR) {
            if ((uVar20 == 0) ||
               (iVar22 = FUN_ffffff80081696a8(0xffffff80086a5000,0,0), iVar22 == 0)) {
              return (undefined **)0xffffffec;
            }
            return (undefined **)0xfffffff6;
          }
        }
        else {
          ppuVar42 = (undefined **)(ulong)uRamffffff80086a5048;
          param_4 = (undefined **)0x30;
switchD_ffffff80080ea234_caseD_57:
          unaff_x26 = ppuRamffffff80086a50c8;
          ppuVar42 = (undefined **)
                     ((long)ppuRamffffff80086a5050 +
                     (long)ppuVar42 * ((ulong)param_4 & 0xffffffff) + -0x30);
          unaff_x27 = (undefined **)ppuVar42[1];
          if ((uRamffffff80086a5038 >> 6 & 1) == 0) {
LAB_ffffff800816a610:
            FUN_ffffff800817b120(ppuVar42);
            unaff_x25 = (undefined **)unaff_x26[0x41];
          }
          else {
            cVar18 = FUN_ffffff800817af38(ppuVar42,ppuRamffffff80086a50c8,1);
            in_ZR = cVar18 == '\0';
switchD_ffffff80080ea234_caseD_54:
            if (!(bool)in_ZR) {
              iVar22 = FUN_ffffff80081696a8(0xffffff80086a5000,0,0);
              if (iVar22 != 0) {
                return (undefined **)0xfffffff6;
              }
              goto LAB_ffffff800816a610;
            }
            unaff_x25 = (undefined **)unaff_x26[0x41];
          }
          _DAT_ffffff80086a5044 = 4;
          if (unaff_x25 == (undefined **)0x0) {
            _DAT_ffffff80086a5044 = 4;
            unaff_x28 = *(undefined ***)(*(undefined **)((long)unaff_x26 + 0x20) + 8);
            if ((uRamffffff80086a5038 >> 6 & 1) == 0) {
              unaff_x25 = (undefined **)
                          (*(code *)unaff_x28)
                                    (unaff_x27,unaff_x26,(undefined **)((long)ppuVar42 + 0x10));
            }
            else {
switchD_ffffff80080ea234_caseD_6c:
              ppuVar42 = ppuVar42 + 2;
              unaff_x25 = (undefined **)(*(code *)unaff_x28)(0,unaff_x26,ppuVar42);
              if (unaff_x25 == (undefined **)0xfffffffffffffff6) {
                ppuVar23 = (undefined **)0xffffff80086a5000;
                ppuVar34 = (undefined **)0x0;
switchD_ffffff80080ea234_caseD_74:
                iVar22 = FUN_ffffff80081696a8(ppuVar23,ppuVar34);
                if (iVar22 != 0) {
                  return (undefined **)0xfffffff6;
                }
                unaff_x25 = (undefined **)(*(code *)unaff_x28)(unaff_x27,unaff_x26,ppuVar42);
              }
            }
            if (unaff_x25 != (undefined **)0x0) {
              if ((undefined **)0xfffffffffffff000 < unaff_x25) goto LAB_ffffff800816a664;
              goto LAB_ffffff800816a4e8;
            }
LAB_ffffff800816a6a8:
            ppuVar23 = (undefined **)(ulong)uRamffffff80086a5048;
            ppuVar42 = (undefined **)0x30;
switchD_ffffff80080ea234_caseD_64:
            unaff_x26 = ppuRamffffff80086a5050;
            uRamffffff80086a5048 = (int)ppuVar23 - 1;
            ppuVar42 = (undefined **)((ulong)uRamffffff80086a5048 * (long)ppuVar42);
            if (*(code **)((long)ppuVar42 + (long)(ppuRamffffff80086a5050 + 2)) != (code *)0x0) {
              (**(code **)((long)ppuVar42 + (long)(ppuRamffffff80086a5050 + 2)))
                        (*(undefined **)((long)ppuVar42 + (long)(ppuRamffffff80086a5050 + 3)));
            }
            ppuVar34 = (undefined **)(ulong)(uRamffffff80086a5038 & 0x40);
            if ((uRamffffff80086a5038 >> 6 & 1) == 0) {
              FUN_ffffff8008173cd8(*(undefined **)((long)ppuVar42 + (long)(unaff_x26 + 1)));
switchD_ffffff80080ea234_caseD_7f:
              FUN_ffffff8008180028(*(undefined8 *)((long)unaff_x26 + (long)ppuVar42));
              ppuVar34 = (undefined **)(ulong)(uRamffffff80086a5038 & 0x40);
            }
            goto LAB_ffffff800816a5b0;
          }
LAB_ffffff800816a4e8:
          cVar18 = *(char *)unaff_x25;
          if (cVar18 == '/') {
            if (lRamffffff80086a5020 == 0) {
              FUN_ffffff80081668c8(0xffffff80086a5000);
            }
            iVar22 = FUN_ffffff80081669c8(0xffffff80086a5000);
            if (iVar22 != 0) {
              return (undefined **)0xfffffff6;
            }
            do {
              unaff_x25 = (undefined **)((long)unaff_x25 + 1);
              cVar18 = *(char *)unaff_x25;
            } while (cVar18 == '/');
          }
          if (cVar18 == '\0') goto LAB_ffffff800816a6a8;
          if ((undefined **)0xfffffffffffff000 < unaff_x25) {
LAB_ffffff800816a664:
            return (undefined **)((ulong)unaff_x25 & 0xffffffff);
          }
          if (unaff_x25 == (undefined **)0x0) goto LAB_ffffff800816a6a8;
          ppuVar23 = (undefined **)(ulong)uRamffffff80086a5048;
switchD_ffffff80080ea234_caseD_4f:
          ppuRamffffff80086a5050[(ulong)((int)ppuVar23 - 1) * 6 + 4] = (undefined *)ppuVar38;
          uVar20 = uRamffffff80086a5038 & 0x40;
          ppuVar38 = unaff_x25;
        }
joined_r0xffffff800816a378:
        if (uVar20 == 0) {
LAB_ffffff800816a37c:
          ppuVar23 = (undefined **)FUN_ffffff8008167998(uRamffffff80086a5000,uRamffffff80086a5030,1)
          ;
        }
        else {
          ppuVar23 = (undefined **)
                     FUN_ffffff8008167998(uRamffffff80086a5000,uRamffffff80086a5030,0x81);
          if ((int)ppuVar23 == -10) {
            ppuVar23 = (undefined **)0xffffff80086a5000;
switchD_ffffff80080ea234_caseD_4c:
            iVar22 = FUN_ffffff80081696a8(ppuVar23,0,0);
            if (iVar22 != 0) {
              return (undefined **)0xfffffff6;
            }
            goto LAB_ffffff800816a37c;
          }
        }
        if ((int)ppuVar23 != 0) {
          return ppuVar23;
        }
        param_7 = 0;
        pcVar17 = (code *)0x0;
        puVar27 = puRamffffff80086a5008;
        puVar35 = puRamffffff80086a5008;
      }
      param_4 = *(undefined ***)((long)ppuVar38 + param_7);
      param_5 = (code *)((ulong)pcVar17 ^ (ulong)param_4);
      param_8 = (uint *)((ulong)param_5 ^ (ulong)puVar27);
      ppuVar34 = (undefined **)
                 (((ulong)((long)param_4 + (long)pcVar39) & ((ulong)param_4 ^ 0xffffffffffffffff) |
                  (ulong)(pcVar39 + ((ulong)param_4 ^ (ulong)ppuVar41)) &
                  ((ulong)param_4 ^ (ulong)ppuVar41 ^ 0xffffffffffffffff)) & 0x8080808080808080);
      in_ZR = ppuVar34 == (undefined **)0x0;
    } while( true );
  case 0x15:
    goto switchD_ffffff80080ea234_caseD_15;
  case 0x17:
    goto switchD_ffffff80080ea234_caseD_17;
  case 0x18:
    goto switchD_ffffff80080ea234_caseD_18;
  case 0x1c:
    goto switchD_ffffff80080ea234_caseD_1c;
  case 0x1d:
switchD_ffffff80080ea234_caseD_1d:
    iVar22 = (**(code **)(*(undefined **)((long)pcVar39 + 0x60) + 0x10))(pcVar39,puVar44 + 0x40);
    if (-1 < iVar22) {
      ppuVar40 = *(undefined ***)((long)pcVar39 + 0x30);
      goto LAB_ffffff800816ad4c;
    }
LAB_ffffff800816ad60:
    ppuVar23 = (undefined **)(long)iVar22;
switchD_ffffff80080ea234_caseD_15:
    return ppuVar23;
  case 0x1f:
    FUN_ffffff8008014090();
    ppuVar23 = (undefined **)(ulong)uRamffffff80086a5038;
    ppuVar41 = (undefined **)0x2f2f2f2f2f2f;
    pcVar39 = (code *)0xfefefefefefefefe;
    param_2 = (undefined **)0x864680b583eb;
switchD_ffffff80080ea234_caseD_1c:
    ppuVar38 = &switchD_ffffff80080ea234::switchdataD_ffffff80086a5110;
    uVar20 = (uint)ppuVar23 & 0x40;
    ppuVar41 = (undefined **)((ulong)ppuVar41 & 0xffffffffffff | 0x2f2f000000000000);
    pcVar39 = (code *)((ulong)pcVar39 & 0xffffffffffff0000 | 0xfeff);
    param_2 = (undefined **)((ulong)param_2 & 0xffffffffffff | 0x61c8000000000000);
    goto joined_r0xffffff800816a378;
  case 0x20:
switchD_ffffff80080ea234_caseD_20:
    uVar36 = (uint)param_2;
    uVar20 = (uint)param_4;
    puVar33 = *(undefined **)(puVar54 + 0xd0);
    ppuVar45 = (undefined1 **)puVar54;
    if (((ulong)*ppuVar23 & 0x700000) != 0x600000 || (int)ppuVar34 != 0) {
      puVar31 = *(undefined **)(puVar54 + 0xd8);
      goto LAB_ffffff800816b55c;
    }
LAB_ffffff800816b714:
    DataMemoryBarrier(2,1);
    if (*(uint *)((long)ppuVar23 + 4) == (uint)param_4) {
LAB_ffffff800816b3f8:
      ppuVar24 = (undefined **)
                 FUN_ffffff8008169e08(unaff_x28,(undefined1 *)((long)ppuVar45 + 0xd8),puVar33);
      ppuVar23 = unaff_x28;
      if ((int)ppuVar24 == 0) {
        uVar20 = *(uint *)(unaff_x28 + 7);
        goto LAB_ffffff800816b54c;
      }
LAB_ffffff800816b408:
      while( true ) {
        unaff_x28 = ppuVar23;
        if ((int)ppuVar24 < 1) goto LAB_ffffff800816beb0;
        *(uint *)(ppuVar23 + 7) = *(uint *)(ppuVar23 + 7) & 0xfffff8ff;
        puVar15 = (undefined1 *)ppuVar45;
switchD_ffffff80080ea234_caseD_6b:
        ppuVar45 = (undefined1 **)puVar15;
        pcVar39 = (code *)FUN_ffffff8008169870(ppuVar23);
        if ((undefined **)0xfffffffffffff000 < pcVar39) goto LAB_ffffff800816b430;
LAB_ffffff800816b29c:
        uVar25 = FUN_ffffff800816a300(pcVar39,unaff_x28);
        pcVar39 = (code *)(uVar25 & 0xffffffff);
        if ((int)uVar25 != 0) goto LAB_ffffff800816b430;
        ppuVar23 = (undefined **)(ulong)*(uint *)(unaff_x28 + 7);
        param_2 = (undefined **)(ulong)*(uint *)ppuVar38;
        puVar6 = (undefined1 *)ppuVar45;
switchD_ffffff80080ea234_caseD_4d:
        ppuVar45 = (undefined1 **)puVar6;
        uVar36 = (uint)param_2;
        uVar20 = (uint)ppuVar23 & 0xffffffef;
        unaff_x25 = (undefined **)(ulong)*(uint *)(ppuVar38 + 1);
        *(uint *)(unaff_x28 + 7) = uVar20;
        ppuVar40 = (undefined **)((ulong)param_2 >> 9 & 1);
        ppuVar42 = (undefined **)unaff_x28[1];
        uVar20 = uVar20 | *(uint *)((long)ppuVar38 + 0xc);
        ppuVar23 = (undefined **)(ulong)uVar20;
        *(uint *)(unaff_x28 + 7) = uVar20;
        if (*(uint *)((long)unaff_x28 + 0x44) == 0) {
          unaff_x27 = (undefined **)(ulong)(uVar36 & 0x40);
          if ((uVar36 >> 6 & 1) != 0) goto LAB_ffffff800816b598;
          puVar47 = (undefined1 *)ppuVar45;
          if (unaff_x28[3][*(uint *)((long)unaff_x28 + 0x14)] != '\0') {
switchD_ffffff80080ea234_caseD_95:
            *(uint *)(unaff_x28 + 7) = (uint)ppuVar23 | 3;
          }
          ppuVar24 = (undefined **)
                     FUN_ffffff8008169a98(unaff_x28,puVar47 + 0xd8,puVar47 + 0xd0,puVar47 + 0xcc);
          in_NG = (int)ppuVar24 < 0;
          in_ZR = (int)ppuVar24 == 0;
          in_OV = '\0';
          puVar48 = puVar47;
switchD_ffffff80080ea234_caseD_73:
          if ((bool)in_ZR || in_NG != in_OV) {
            ppuVar45 = (undefined1 **)puVar48;
            if (!(bool)in_ZR) goto LAB_ffffff800816beb0;
            puVar33 = unaff_x28[6];
            if (puVar33 != ppuVar42[6]) {
                    /* WARNING: Does not return */
              pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816bf7c);
              (*pcVar17)();
            }
            if ((*(uint *)(unaff_x28 + 7) >> 6 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816bf80);
              (*pcVar17)();
            }
            if (((ulong)param_2 & 0x243) == 0) {
              unaff_x26 = (undefined **)0x0;
            }
            else {
              iVar22 = FUN_ffffff8008180418(*unaff_x28);
              unaff_x26 = (undefined **)(ulong)(iVar22 == 0);
              puVar33 = ppuVar42[6];
            }
            FUN_ffffff8008681d60(puVar33 + 0xa0);
            puVar33 = unaff_x28[1];
            *(uint *)(puVar48 + 0x80) = *(uint *)ppuVar38;
            uVar3 = *(ushort *)((long)ppuVar38 + 4);
            *(undefined **)(puVar48 + 0xa0) = puVar33;
            *(uint *)(puVar48 + 0x7c) = (uint)uVar3;
            lVar26 = *(long *)(puVar33 + 0x30);
            *(undefined2 *)(puVar48 + 0xe8) = 0;
            *(undefined2 *)(puVar48 + 0xea) = 0;
            *(undefined8 *)(puVar48 + 0xf0) = *(undefined8 *)(puVar48 + 0xa8);
            *(undefined8 *)(puVar48 + 0xf8) = *(undefined8 *)(puVar48 + 0xa8);
            *(long *)(puVar48 + 0x90) = lVar26;
            puVar53 = puVar48;
            if ((*(uint *)(lVar26 + 0xc) >> 4 & 1) == 0) goto switchD_ffffff80080ea234_caseD_79;
            iVar22 = -2;
            goto LAB_ffffff800816b988;
          }
          goto LAB_ffffff800816b36c;
        }
        if (*(uint *)((long)unaff_x28 + 0x44) != 3) break;
        if (unaff_x28[4] == (undefined *)0x0) {
          FUN_ffffff80081668c8(unaff_x28);
          uVar20 = *(uint *)(unaff_x28 + 7);
        }
        if ((uVar20 >> 6 & 1) == 0) {
          ppuVar24 = (undefined **)FUN_ffffff8008167040(unaff_x28);
          iVar22 = (int)ppuVar24;
        }
        else {
          ppuVar24 = (undefined **)FUN_ffffff8008166e28(unaff_x28);
          iVar22 = (int)ppuVar24;
        }
        ppuVar23 = unaff_x28;
        if (iVar22 == 0) break;
      }
      goto LAB_ffffff800816b2e8;
    }
    pcVar39 = (code *)0xfffffff6;
    goto LAB_ffffff800816b430;
  case 0x24:
    goto switchD_ffffff80080ea234_caseD_24;
  case 0x25:
    ppuVar41 = (undefined **)
               FUN_ffffff8008168288
                         (&switchD_ffffff80080ea234::switchdataD_ffffff80086a5110,
                          FUN_ffffff80080e9998);
    if ((int)ppuVar41 != 0) {
      return ppuVar41;
    }
    if (*(long *)(_FUN_ffffff80080e99b8 + 0x58) == 0) {
      return (undefined **)0xffffffff;
    }
    if (param_2 != (undefined **)0x0) {
      FUN_ffffff800827d1b8(param_2 + 0xb);
    }
    FUN_ffffff8008681dc8(param_2[6] + 0xa0);
    if ((*(uint *)param_2 >> 0x10 & 1) != 0) goto switchD_ffffff80080ea234_caseD_35;
    break;
  case 0x27:
switchD_ffffff80080ea234_caseD_27:
    ppuVar23 = param_2;
    param_2 = ppuVar23;
    if ((bool)in_ZR) {
LAB_ffffff800816a94c:
      puVar33 = param_2[1];
      *ppuVar41 = *param_2;
      ppuVar41[1] = puVar33;
      *param_2 = (undefined *)0x0;
      param_2[1] = (undefined *)0x0;
      goto LAB_ffffff800816a958;
    }
    ppuVar38 = (undefined **)0xffffffec;
switchD_ffffff80080ea234_caseD_24:
    FUN_ffffff8008166cc0(ppuVar23);
    return (undefined **)((ulong)ppuVar38 & 0xffffffff);
  case 0x28:
    goto switchD_ffffff80080ea234_caseD_28;
  case 0x2c:
    do {
      ppuVar23 = param_2;
      if ((*(uint *)((long)ppuVar23 + 0x44) == 0) &&
         (ppuVar23[3][*(uint *)((long)ppuVar23 + 0x14)] != '\0')) {
        uVar20 = *(uint *)(ppuVar23 + 7) | 3;
      }
      else {
        uVar20 = *(uint *)(ppuVar23 + 7);
      }
      param_3 = (undefined **)(ulong)uVar20;
      *(uint *)(ppuVar23 + 7) = uVar20 & 0xffffffef;
      ppuVar34 = (undefined **)0x0;
      param_2 = ppuVar23;
switchD_ffffff80080ea234_caseD_2f:
      if (((ulong)param_3 & 1) != 0) {
        uVar20 = (uint)ppuVar40;
        if (*(uint *)(param_2 + 9) != 0) {
          uVar20 = (uint)pcVar39;
        }
        ppuVar34 = (undefined **)(ulong)uVar20;
      }
      ppuVar42 = (undefined **)FUN_ffffff800816a030(ppuVar23,ppuVar34);
      if (((int)ppuVar42 < 1) ||
         (ppuVar42 = (undefined **)FUN_ffffff8008169870(param_2),
         (undefined **)0xfffffffffffff000 < ppuVar42)) {
        ppuVar38 = (undefined **)((ulong)ppuVar42 & 0xffffffff);
        if ((int)ppuVar42 == 0) {
          uVar25 = FUN_ffffff8008169d78(param_2);
          ppuVar38 = (undefined **)(uVar25 & 0xffffffff);
          if ((int)uVar25 == 0) {
            if ((*(uint *)(param_2 + 7) >> 1 & 1) == 0) goto LAB_ffffff800816a94c;
            in_ZR = (*(uint *)param_2[1] & 0x700000) == 0x200000;
            goto switchD_ffffff80080ea234_caseD_27;
          }
        }
        break;
      }
LAB_ffffff800816a8f8:
      uVar25 = FUN_ffffff800816a300(ppuVar42,param_2);
      ppuVar38 = (undefined **)(uVar25 & 0xffffffff);
    } while ((int)uVar25 == 0);
LAB_ffffff800816a958:
    FUN_ffffff8008166cc0(param_2);
    return (undefined **)((ulong)ppuVar38 & 0xffffffff);
  case 0x2d:
    ppuVar41 = (undefined **)
               FUN_ffffff800816af28
                         (0,param_2,&switchD_ffffff80080ea234::switchdataD_ffffff80086a5110,
                          0x80e9998,0x86a5000);
    return ppuVar41;
  case 0x2f:
    goto switchD_ffffff80080ea234_caseD_2f;
  case 0x30:
switchD_ffffff80080ea234_caseD_30:
    ppuVar45 = (undefined1 **)puVar7;
    iVar22 = 0;
    if (((uint)ppuVar23 >> 1 & 1) != 0) goto LAB_ffffff800816b798;
    goto LAB_ffffff800816b430;
  case 0x34:
    FUN_ffffff8008681dc8();
    return param_2;
  case 0x35:
switchD_ffffff80080ea234_caseD_35:
    ppuVar41 = (undefined **)0xfffffff0;
    cVar18 = FUN_ffffff8008180bd8(param_2);
    if (cVar18 != '\0') goto LAB_ffffff800816b12c;
    break;
  case 0x37:
    return ppuVar23;
  case 0x3c:
    return ppuVar23;
  case 0x3d:
    break;
  case 0x3f:
    goto switchD_ffffff80080ea234_caseD_3f;
  case 0x40:
    goto switchD_ffffff80080ea234_caseD_40;
  case 0x44:
    goto switchD_ffffff80080ea234_caseD_44;
  case 0x45:
    goto switchD_ffffff80080ea234_caseD_45;
  case 0x47:
    goto switchD_ffffff80080ea234_caseD_47;
  case 0x48:
    goto switchD_ffffff80080ea234_caseD_48;
  case 0x4c:
    goto switchD_ffffff80080ea234_caseD_4c;
  case 0x4d:
    goto switchD_ffffff80080ea234_caseD_4d;
  case 0x4f:
    goto switchD_ffffff80080ea234_caseD_4f;
  case 0x50:
    goto switchD_ffffff80080ea234_caseD_50;
  case 0x54:
    goto switchD_ffffff80080ea234_caseD_54;
  case 0x55:
    ppuStack_2c8 = (undefined **)0xffffff80080ea214;
    ppuStack_2b8 = &switchD_ffffff80080ea234::switchdataD_ffffff80086a5110;
    ppuStack_2b0 = (undefined **)FUN_ffffff80080e9998;
    ppuStack_2d0 = (undefined **)((long)register0x00000008 + -0x2a0);
    ppuStack_2c0 = param_2;
    FUN_ffffff8008014090(0xffffff80080ea214);
    ppuVar41 = (undefined **)
               switchD_ffffff80080ea234::caseD_85
                         (ppuVar23,0,extraout_x1,(ulong)param_3 & 0xffffffff);
    return ppuVar41;
  case 0x57:
    goto switchD_ffffff80080ea234_caseD_57;
  case 0x5c:
    goto switchD_ffffff80080ea234_caseD_5c;
  case 0x5d:
    goto switchD_ffffff80080ea234_caseD_5d;
  case 0x5f:
    goto switchD_ffffff80080ea234_caseD_5f;
  case 0x61:
    goto switchD_ffffff80080ea234_caseD_61;
  case 0x62:
switchD_ffffff80080ea234_caseD_62:
    ppuVar45 = (undefined1 **)puVar10;
    iVar22 = (int)unaff_x26;
    uVar20 = (uint)param_3;
    iVar21 = (int)param_5;
    if (((uint)ppuVar23 & 0xf000) != 0x1000) {
LAB_ffffff800816b524:
      puVar49 = (undefined1 *)ppuVar45;
      if ((iVar21 < 2) || ((*puVar27 & 0xf000) != 0x8000)) goto LAB_ffffff800816b300;
      ppuVar34 = (undefined **)0xfffffff3;
      iVar22 = 0;
    }
    goto LAB_ffffff800816b31c;
  case 99:
switchD_ffffff80080ea234_caseD_63:
    puVar49 = puVar9;
    iVar21 = (int)param_5;
    uVar20 = (uint)ppuVar23;
    if ((puVar27[1] != *(uint *)((long)ppuVar34 + 4)) &&
       (lVar26 = sp_el0, puVar27[1] != *(uint *)(*(long *)(lVar26 + 0x5c0) + 0x1c))) {
      ppuVar34 = (undefined **)0xfffffff3;
      unaff_x26 = (undefined **)0x0;
      iVar22 = 0;
      ppuVar45 = (undefined1 **)puVar49;
      if ((param_6 >> 1 & 1) != 0) goto LAB_ffffff800816b31c;
      if ((param_6 >> 4 & 1) != 0) {
        uVar20 = (uint)param_3;
        if (1 < (int)param_4) {
          ppuVar23 = (undefined **)(ulong)(ushort)*puVar27;
          puVar10 = puVar49;
          goto switchD_ffffff80080ea234_caseD_62;
        }
        goto LAB_ffffff800816b524;
      }
    }
    goto LAB_ffffff800816b300;
  case 100:
    goto switchD_ffffff80080ea234_caseD_64;
  case 0x65:
    return ppuVar23;
  case 0x67:
    goto switchD_ffffff80080ea234_caseD_67;
  case 0x69:
switchD_ffffff80080ea234_caseD_69:
    uVar20 = (uint)param_3;
    if ((((int)param_4 != 0) || ((*puVar27 & 0xf000) != 0x1000)) &&
       ((param_5 = (code *)(ulong)*(uint *)((long)ppuVar23 + 0x934),
        *(uint *)((long)ppuVar23 + 0x934) != 0 || ((*puVar27 & 0xf000) != 0x8000)))) {
      ppuVar34 = (undefined **)ppuVar42[6];
      ppuVar23 = (undefined **)((ulong)param_3 & 0xffffffff);
      param_6 = (uint)*(ushort *)ppuVar34;
      puVar9 = puVar49;
      if ((*(ushort *)ppuVar34 >> 9 & 1) != 0) goto switchD_ffffff80080ea234_caseD_63;
    }
LAB_ffffff800816b300:
    ppuVar34 = (undefined **)(ulong)*(uint *)(unaff_x28 + 7);
    ppuVar23 = (undefined **)(ulong)(uVar20 & 0x700000);
    puVar46 = puVar49;
switchD_ffffff80080ea234_caseD_45:
    if (((uint)ppuVar34 >> 1 & 1) == 0) {
      if (((uint)ppuVar40 & (uint)((int)ppuVar23 == 0x400000)) == 0) goto LAB_ffffff800816b7c8;
      uVar25 = FUN_ffffff8008180418(*unaff_x28);
      ppuVar34 = (undefined **)(uVar25 & 0xffffffff);
      puVar51 = puVar46;
      if ((int)uVar25 != 0) {
switchD_ffffff80080ea234_caseD_7b:
        iVar22 = 0;
        ppuVar45 = (undefined1 **)puVar51;
        goto LAB_ffffff800816b31c;
      }
      ppuVar40 = (undefined **)0x1;
      unaff_x26 = (undefined **)0x1;
LAB_ffffff800816b7d0:
      ppuVar34 = (undefined **)((ulong)unaff_x25 & 0xffffffff);
      puVar55 = puVar46;
switchD_ffffff80080ea234_caseD_40:
      ppuVar23 = unaff_x28;
      ppuVar32 = ppuVar41;
      iVar22 = (int)unaff_x26;
      uVar25 = FUN_ffffff8008169248(ppuVar23,ppuVar34);
      ppuVar34 = (undefined **)(uVar25 & 0xffffffff);
      ppuVar41 = ppuVar32;
      unaff_x28 = ppuVar23;
      ppuVar45 = (undefined1 **)puVar55;
      if ((int)uVar25 != 0) goto LAB_ffffff800816b31c;
      if ((*(uint *)(puVar55 + 200) >> 1 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816be9c);
        (*pcVar17)();
      }
      uVar28 = sp_el0;
      puVar56 = puVar55;
switchD_ffffff80080ea234_caseD_48:
      iVar22 = (int)unaff_x26;
      uVar25 = FUN_ffffff80081591d8(ppuVar23,ppuVar32);
      ppuVar34 = (undefined **)(uVar25 & 0xffffffff);
      ppuVar45 = (undefined1 **)puVar56;
      if ((int)uVar25 != 0) goto LAB_ffffff800816b31c;
      *(uint *)(puVar56 + 200) = *(uint *)(puVar56 + 200) | 2;
      ppuVar23 = ppuVar41;
LAB_ffffff800816b818:
      FUN_ffffff8008159178(ppuVar23);
      ppuVar34 = (undefined **)unaff_x28[0x17];
      ppuVar41 = ppuVar23;
      puVar8 = (undefined1 *)ppuVar45;
switchD_ffffff80080ea234_caseD_50:
      ppuVar45 = (undefined1 **)puVar8;
      iVar22 = (int)unaff_x26;
      uVar25 = FUN_ffffff8008233468(ppuVar23,*ppuVar34,*(uint *)(ppuVar38 + 1));
      ppuVar34 = (undefined **)(uVar25 & 0xffffffff);
      if ((int)uVar25 != 0) goto LAB_ffffff800816b31c;
      if ((int)ppuVar40 != 0) {
        param_3 = (undefined **)0x0;
        param_2 = *(undefined ***)(ppuVar41[3] + 0x30);
        ppuVar34 = param_2 + 0x29;
        puVar57 = (undefined1 *)ppuVar45;
switchD_ffffff80080ea234_caseD_0:
        iVar22 = (int)unaff_x26;
        uVar20 = (uint)param_3;
        Hint_Prefetch(ppuVar34,2,0,1);
        do {
          ppuVar42 = (undefined **)(ulong)*(uint *)ppuVar34;
          if (*(uint *)ppuVar34 != uVar20) goto LAB_ffffff800816b87c;
          cVar18 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ppuVar34,0x10);
          if (bVar5) {
            *(uint *)ppuVar34 = uVar20 + 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        DataMemoryBarrier(2,3);
        ppuVar42 = (undefined **)((ulong)param_3 & 0xffffffff);
LAB_ffffff800816b87c:
        param_3 = ppuVar42;
        ppuVar45 = (undefined1 **)puVar57;
        if (uVar20 != (uint)param_3) goto LAB_ffffff800816c0f8;
        puVar33 = ppuVar41[3];
        if ((((uint)*(undefined8 *)(*(long *)(*(ushort **)(puVar33 + 0x30) + 0x14) + 0x50) >> 6 & 1)
             == 0) || ((**(ushort **)(puVar33 + 0x30) & 0x408) != 0x400)) {
LAB_ffffff800816b8ac:
          uVar25 = FUN_ffffff8008158190(ppuVar41[2],puVar33,0,0x8060,ppuVar41);
        }
        else {
          uVar25 = FUN_ffffff80081b3af8(ppuVar41);
          if ((int)uVar25 == 0) {
            puVar33 = ppuVar41[3];
            goto LAB_ffffff800816b8ac;
          }
        }
        param_2 = param_2 + 0x29;
        Hint_Prefetch(param_2,2,0,1);
        do {
          cVar18 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar5) {
            *(uint *)param_2 = *(uint *)param_2 - 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        iVar21 = (int)uVar25;
joined_r0xffffff800816b9d0:
        ppuVar34 = (undefined **)(uVar25 & 0xffffffff);
        if (iVar21 != 0) goto LAB_ffffff800816b31c;
      }
    }
    else {
      if ((int)ppuVar23 == 0x200000) {
LAB_ffffff800816b7c8:
        unaff_x26 = (undefined **)0x0;
        ppuVar40 = (undefined **)0x0;
        goto LAB_ffffff800816b7d0;
      }
      ppuVar34 = (undefined **)0xffffffec;
      iVar22 = 0;
      ppuVar45 = (undefined1 **)puVar46;
LAB_ffffff800816b31c:
      pcVar39 = (code *)((ulong)ppuVar34 & 0xffffffff);
      if ((*(uint *)((long)ppuVar45 + 200) >> 1 & 1) != 0) {
LAB_ffffff800816b798:
        FUN_ffffff800815d7d8(ppuVar41);
      }
      if (0 < (int)pcVar39) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816b7ac);
        (*pcVar17)();
      }
    }
    if (iVar22 != 0) {
      FUN_ffffff80081805c8(*unaff_x28);
    }
LAB_ffffff800816b430:
    iVar22 = (int)pcVar39;
    FUN_ffffff8008166cc0(unaff_x28);
LAB_ffffff800816b438:
    ppuVar23 = ppuVar41;
    if ((*(uint *)((long)ppuVar45 + 200) >> 1 & 1) == 0) {
      ppuVar41 = ppuVar23;
      if (iVar22 == 0) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816bebc);
        (*pcVar17)();
      }
LAB_ffffff800816b444:
      FUN_ffffff800815dbc0(ppuVar41);
    }
    else if (iVar22 == 0) {
switchD_ffffff80080ea234_caseD_28:
      return ppuVar23;
    }
LAB_ffffff800816b44c:
    if (iVar22 == -0x206) {
      ppuVar23 = (undefined **)0xffffffffffffff8c;
      if ((*(ulong *)((long)ppuVar45 + 0xb0) & 0x40) != 0) {
        ppuVar23 = (undefined **)0xfffffffffffffff6;
      }
    }
    else {
      ppuVar23 = (undefined **)(long)iVar22;
    }
switchD_ffffff80080ea234_caseD_6a:
    return ppuVar23;
  case 0x6a:
    goto switchD_ffffff80080ea234_caseD_6a;
  case 0x6b:
    goto switchD_ffffff80080ea234_caseD_6b;
  case 0x6c:
    goto switchD_ffffff80080ea234_caseD_6c;
  case 0x6d:
    goto switchD_ffffff80080ea234_caseD_6d;
  case 0x6f:
    return ppuVar23;
  case 0x71:
    goto switchD_ffffff80080ea234_caseD_71;
  case 0x72:
    goto switchD_ffffff80080ea234_caseD_72;
  case 0x73:
    goto switchD_ffffff80080ea234_caseD_73;
  case 0x74:
    goto switchD_ffffff80080ea234_caseD_74;
  case 0x75:
switchD_ffffff80080ea234_caseD_75:
    if (((uint)ppuVar24 >> 0x15 & 1) == 0) {
      pcVar39 = (code *)FUN_ffffff8008168600(unaff_x28);
      if ((undefined **)0xfffffffffffff000 < pcVar39) {
        FUN_ffffff800815dbc0(ppuVar41);
        return (undefined **)pcVar39;
      }
      *(undefined1 **)((long)ppuVar45 + 0xa8) = (undefined1 *)((long)ppuVar45 + 0xf0);
      goto LAB_ffffff800816b29c;
    }
    iVar22 = switchD_ffffff80080ea234::caseD_a7
                       (unaff_x28,*(undefined4 *)((long)ppuVar45 + 0xb0),
                        (undefined1 *)((long)ppuVar45 + 0xe8));
    if (iVar22 == 0) {
      lVar26 = sp_el0;
      iVar22 = FUN_ffffff80081591d8
                         ((undefined1 *)((long)ppuVar45 + 0xe8),ppuVar41,
                          *(undefined8 *)(lVar26 + 0x5c0));
      FUN_ffffff8008173cd8(*(undefined8 *)((long)ppuVar45 + 0xf0));
      FUN_ffffff8008180028(*(undefined8 *)((long)ppuVar45 + 0xe8));
      if (iVar22 == 0) {
        return ppuVar41;
      }
    }
    if ((*(uint *)((long)ppuVar45 + 200) >> 1 & 1) == 0) goto LAB_ffffff800816b444;
    goto LAB_ffffff800816b44c;
  case 0x77:
    goto switchD_ffffff80080ea234_caseD_77;
  case 0x79:
    goto switchD_ffffff80080ea234_caseD_79;
  case 0x7a:
    goto switchD_ffffff80080ea234_caseD_7a;
  case 0x7b:
    goto switchD_ffffff80080ea234_caseD_7b;
  case 0x7c:
    return (undefined **)0x0;
  case 0x7d:
    ppuVar45 = &puStack_3a0;
    uStack_398 = 0xffffff80080ea214;
    ppuStack_388 = &switchD_ffffff80080ea234::switchdataD_ffffff80086a5110;
    pcStack_380 = FUN_ffffff80080e9998;
    uStack_378 = 0xffffff80086a5000;
    uStack_368 = 0;
    puStack_2f0 = (undefined1 *)CONCAT44(puStack_2f0._4_4_,(int)param_3);
    puStack_3a0 = (undefined1 *)((long)register0x00000008 + -0x2a0);
    ppuStack_390 = param_2;
    ppuStack_370 = ppuVar41;
    FUN_ffffff8008014090(0xffffff80080ea214);
    ppuStack_2d8 = (undefined **)((ulong)ppuStack_2d8 & 0xffffffff00000000);
    ppuVar41 = (undefined **)FUN_ffffff800815d918();
    if ((undefined **)0xfffffffffffff000 < ppuVar41) {
      return ppuVar41;
    }
    uVar20 = *(uint *)extraout_x1;
    ppuVar24 = (undefined **)(ulong)uVar20;
    *(uint *)(ppuVar41 + 8) = uVar20;
    ppuVar38 = extraout_x1;
    unaff_x28 = ppuVar23;
    if ((uVar20 >> 0x16 & 1) == 0) goto switchD_ffffff80080ea234_caseD_75;
    iVar22 = switchD_ffffff80080ea234::caseD_a7(ppuVar23,(uint)puStack_2f0 | 2,&ppuStack_2b8);
    ppuVar45 = &puStack_3a0;
    if (iVar22 == 0) {
      iVar22 = FUN_ffffff8008180418(ppuStack_2b8);
      if (iVar22 == 0) {
        puVar33 = ppuStack_2b0[6];
        iVar22 = FUN_ffffff8008167998(*ppuVar23,puVar33,3);
        if (iVar22 == 0) {
          if (*(long *)(*(long *)(puVar33 + 0x20) + 0xa8) == 0) {
            iVar22 = -0x5f;
          }
          else {
            ppuVar42 = (undefined **)FUN_ffffff80081769a0(ppuStack_2b0,&DAT_ffffff80086a9800);
            if (ppuVar42 == (undefined **)0x0) {
              iVar22 = -0xc;
            }
            else {
              FUN_ffffff8008173cd8(ppuStack_2b0);
              ppuStack_2b0 = ppuVar42;
              iVar22 = (**(code **)(*(long *)(puVar33 + 0x20) + 0xa8))
                                 (puVar33,ppuVar42,*(undefined2 *)((long)extraout_x1 + 4));
              if ((iVar22 == 0) &&
                 (iVar22 = FUN_ffffff8008169248(&ppuStack_2b8,0,*(uint *)extraout_x1), iVar22 == 0))
              {
                ppuVar41[2] = (undefined *)ppuStack_2b8;
                iVar22 = FUN_ffffff8008158120(ppuVar41,ppuVar42,0,&ppuStack_2d8);
                if (iVar22 == 0) {
                  iVar22 = FUN_ffffff8008159178(ppuVar41);
                  if (iVar22 == 0) {
                    if ((*(uint *)extraout_x1 >> 7 & 1) == 0) {
                      puVar33 = ppuVar41[4];
                      FUN_ffffff8008683b40(puVar33 + 0x80);
                      *(ulong *)(puVar33 + 0x98) = *(ulong *)(puVar33 + 0x98) | 0x400;
                      FUN_ffffff8008683fb8(puVar33 + 0x80);
                    }
                  }
                  else {
                    FUN_ffffff800815d7d8(ppuVar41);
                  }
                }
              }
            }
          }
        }
        FUN_ffffff80081805c8(ppuStack_2b8);
      }
      FUN_ffffff8008173cd8(ppuStack_2b0);
      FUN_ffffff8008180028(ppuStack_2b8);
      ppuVar45 = &puStack_3a0;
    }
    goto LAB_ffffff800816b438;
  case 0x7f:
    goto switchD_ffffff80080ea234_caseD_7f;
  case 0x84:
    ppuVar41 = (undefined **)0x30;
    ppuVar40 = param_2 + 2;
    FUN_ffffff8008014090();
    ppuVar23 = (undefined **)FUN_ffffff8008168600(param_2,0x86a5110);
    if ((undefined **)0xfffffffffffff000 < ppuVar23) {
      return ppuVar23;
    }
    do {
      ppuVar23 = (undefined **)FUN_ffffff800816a300(ppuVar23,param_2);
      ppuVar38 = (undefined **)((ulong)ppuVar23 & 0xffffffff);
      pcVar39 = (code *)param_3;
switchD_ffffff80080ea234_caseD_87:
      if ((int)ppuVar23 != 0) goto LAB_ffffff800816aae4;
      unaff_x25 = (undefined **)param_2[1];
      if ((*(uint *)(param_2 + 7) >> 6 & 1) != 0) {
        ppuVar23 = (undefined **)FUN_ffffff80081696a8(param_2,0,0);
switchD_ffffff80080ea234_caseD_cf:
        if ((int)ppuVar23 == 0) {
          uVar36 = *(uint *)((long)param_2 + 0x44);
          uVar20 = *(uint *)(param_2 + 7) & 0xffffffef;
          *(uint *)(param_2 + 7) = uVar20;
          goto joined_r0xffffff800816ab34;
        }
LAB_ffffff800816abb8:
        ppuVar38 = (undefined **)0xfffffff6;
        goto LAB_ffffff800816aae4;
      }
      uVar36 = *(uint *)((long)param_2 + 0x44);
      uVar20 = *(uint *)(param_2 + 7) & 0xffffffef;
      *(uint *)(param_2 + 7) = uVar20;
joined_r0xffffff800816ab34:
      if (uVar36 == 0) {
        ppuVar24 = (undefined **)FUN_ffffff8008177690(unaff_x25,ppuVar40);
        ppuVar42 = ppuVar24;
switchD_ffffff80080ea234_caseD_bc:
        ppuVar34 = unaff_x25;
        ppuVar23 = ppuVar40;
        ppuVar40 = ppuVar23;
        if (ppuVar24 == (undefined **)0x0) {
switchD_ffffff80080ea234_caseD_9f:
          ppuVar23 = (undefined **)FUN_ffffff80081670d8(ppuVar23,ppuVar34);
          ppuVar42 = ppuVar23;
          if ((undefined **)0xfffffffffffff000 < ppuVar23) goto LAB_ffffff800816aab4;
        }
LAB_ffffff800816aa1c:
        if (((ulong)*ppuVar42 & 0x700000) == 0) {
          ppuVar38 = (undefined **)0xfffffffe;
          FUN_ffffff8008173cd8(ppuVar42);
        }
        else {
          if (*(uint *)(param_2 + 9) != 0) {
            uVar20 = *(uint *)(param_2 + 9) - 1;
            unaff_x27 = (undefined **)param_2[10];
            *(uint *)(param_2 + 9) = uVar20;
            unaff_x25 = (undefined **)((ulong)uVar20 * ((ulong)ppuVar41 & 0xffffffff));
            unaff_x26 = (undefined **)((long)unaff_x27 + (long)unaff_x25);
            ppuVar34 = (undefined **)unaff_x26[2];
            if (ppuVar34 != (undefined **)0x0) {
              ppuVar23 = (undefined **)unaff_x26[3];
switchD_ffffff80080ea234_caseD_b4:
              (*(code *)ppuVar34)(ppuVar23);
            }
            if ((*(uint *)(param_2 + 7) >> 6 & 1) == 0) {
switchD_ffffff80080ea234_caseD_c7:
              FUN_ffffff8008173cd8(unaff_x26[1]);
              FUN_ffffff8008180028(*(undefined8 *)((long)unaff_x27 + (long)unaff_x25));
            }
          }
          *(undefined ***)((long)pcVar39 + 8) = ppuVar42;
          ppuVar23 = (undefined **)*param_2;
          *(undefined ***)pcVar39 = ppuVar23;
          param_4 = (undefined **)(ulong)*(uint *)(param_2 + 7);
          in_ZR = ((ulong)*ppuVar42 & 0x700000) == 0x600000;
          ppuVar34 = (undefined **)(ulong)(*(uint *)(param_2 + 7) & 1 ^ 1);
switchD_ffffff80080ea234_caseD_bf:
          if ((bool)in_ZR && (int)ppuVar34 == 0) {
            if ((((uint)param_4 >> 6 & 1) != 0) &&
               (DataMemoryBarrier(2,1), *(uint *)((long)ppuVar42 + 4) != 0))
            goto LAB_ffffff800816abb8;
            ppuVar23 = (undefined **)FUN_ffffff8008169e08(param_2,pcVar39,ppuVar42[6],0);
            if ((int)ppuVar23 != 0) goto LAB_ffffff800816aab4;
            ppuVar23 = *(undefined ***)pcVar39;
          }
          FUN_ffffff800817e378(ppuVar23);
          FUN_ffffff8008166c48(pcVar39);
        }
        goto LAB_ffffff800816aae4;
      }
      if (uVar36 != 3) {
LAB_ffffff800816ab40:
        ppuVar42 = (undefined **)param_2[1];
        if (ppuVar42 != (undefined **)0x0) {
          FUN_ffffff800827d1b8(ppuVar42 + 0xb);
        }
        goto LAB_ffffff800816aa1c;
      }
      if (param_2[4] == (undefined *)0x0) {
        FUN_ffffff80081668c8(param_2);
switchD_ffffff80080ea234_caseD_9c:
        uVar20 = *(uint *)(param_2 + 7);
      }
      if ((uVar20 >> 6 & 1) == 0) {
        ppuVar23 = (undefined **)FUN_ffffff8008167040(param_2);
        iVar22 = (int)ppuVar23;
      }
      else {
        ppuVar23 = (undefined **)FUN_ffffff8008166e28(param_2);
        iVar22 = (int)ppuVar23;
      }
      if (iVar22 == 0) goto LAB_ffffff800816ab40;
LAB_ffffff800816aab4:
      in_NG = (int)ppuVar23 < 0;
      in_ZR = (int)ppuVar23 == 0;
      in_OV = '\0';
switchD_ffffff80080ea234_caseD_b7:
      param_3 = (undefined **)pcVar39;
    } while ((!(bool)in_ZR && in_NG == in_OV) &&
            (ppuVar23 = (undefined **)FUN_ffffff8008169870(param_2),
            ppuVar23 < (undefined **)0xfffffffffffff001));
    ppuVar38 = (undefined **)((ulong)ppuVar23 & 0xffffffff);
LAB_ffffff800816aae4:
    ppuVar23 = param_2;
switchD_ffffff80080ea234_caseD_18:
    FUN_ffffff8008166cc0(ppuVar23);
    return (undefined **)((ulong)ppuVar38 & 0xffffffff);
  case 0x85:
    ppuVar43 = &puStack_2f0;
    uStack_2e8 = 0xffffff80080ea214;
    ppuStack_2d8 = &switchD_ffffff80080ea234::switchdataD_ffffff80086a5110;
    ppuStack_2d0 = (undefined **)FUN_ffffff80080e9998;
    ppuStack_2c8 = (undefined **)0xffffff80086a5000;
    ppuVar38 = (undefined **)((ulong)param_4 & 0xffffffff);
    puStack_2f0 = (undefined1 *)((long)register0x00000008 + -0x2a0);
    ppuStack_2e0 = param_2;
    ppuStack_2c0 = ppuVar41;
    FUN_ffffff8008014090(0xffffff80080ea214);
    ppuVar40 = (undefined **)param_3[6];
    ppuVar37 = ppuVar23;
    pcVar39 = (code *)param_3;
    ppuVar41 = extraout_x1;
  case 0x8d:
    if ((ppuVar40[0x14] == (undefined *)0x0) && (DAT_ffffff8008a8b60d == '\0')) {
      DAT_ffffff8008a8b60d = 1;
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816adf0);
      (*pcVar17)();
    }
    iVar22 = (int)ppuVar38;
    *(int *)((long)ppuVar43 + 0x44) = iVar22;
    *(undefined ***)((long)ppuVar43 + 0x48) = ppuVar37;
    uVar19 = FUN_ffffff8008166520(pcVar39,ppuVar37,(ulong)ppuVar38 & 0xffffffff);
    *(undefined4 *)((long)ppuVar43 + 0x40) = uVar19;
    if (iVar22 == 0) {
      return (undefined **)0xfffffffffffffff3;
    }
    if (*(char *)ppuVar37 == '.') {
      if (iVar22 < 2) {
        return (undefined **)0xfffffffffffffff3;
      }
      if ((iVar22 == 2) && (*(char *)((long)ppuVar37 + 1) == '.')) {
        return (undefined **)0xfffffffffffffff3;
      }
    }
    param_4 = (undefined **)((long)ppuVar37 + ((ulong)ppuVar38 & 0xffffffff));
    goto LAB_ffffff800816ad20;
  case 0x87:
    goto switchD_ffffff80080ea234_caseD_87;
  case 0x94:
    goto switchD_ffffff80080ea234_caseD_94;
  case 0x95:
    goto switchD_ffffff80080ea234_caseD_95;
  case 0x97:
    goto switchD_ffffff80080ea234_caseD_97;
  case 0x9c:
    goto switchD_ffffff80080ea234_caseD_9c;
  case 0x9f:
    goto switchD_ffffff80080ea234_caseD_9f;
  case 0xa4:
    goto switchD_ffffff80080ea234_caseD_a4;
  case 0xa7:
    ppuStack_2d8 = (undefined **)0xffffff80080ea214;
    ppuStack_2c8 = &switchD_ffffff80080ea234::switchdataD_ffffff80086a5110;
    ppuStack_2c0 = (undefined **)FUN_ffffff80080e9998;
    ppuStack_2b8 = (undefined **)0xffffff80086a5000;
    ppuVar34 = (undefined **)((ulong)extraout_x1 & 0xffffffff);
    ppuVar40 = (undefined **)0x1;
    pcVar39 = (code *)0x3;
    ppuStack_2e0 = (undefined **)((long)register0x00000008 + -0x2a0);
    ppuStack_2d0 = param_2;
    ppuStack_2b0 = ppuVar41;
    FUN_ffffff8008014090(0xffffff80080ea214);
    param_2 = ppuVar23;
    ppuVar41 = param_3;
switchD_ffffff80080ea234_caseD_a4:
    ppuVar42 = (undefined **)FUN_ffffff8008168600(ppuVar23,ppuVar34);
    if (ppuVar42 < (undefined **)0xfffffffffffff001) goto LAB_ffffff800816a8f8;
    return ppuVar42;
  case 0xac:
    goto switchD_ffffff80080ea234_caseD_ac;
  case 0xaf:
    FUN_ffffff8008014090(0xffffff80080ea214);
    param_2 = (undefined **)FUN_ffffff8008168600(ppuVar23,(ulong)extraout_x1 & 0xffffffff);
    if ((undefined **)0xfffffffffffff000 < param_2) goto LAB_ffffff800816a824;
    ppuVar24 = (undefined **)FUN_ffffff800816a300(param_2,ppuVar23);
    param_2 = (undefined **)((ulong)ppuVar24 & 0xffffffff);
    ppuVar38 = ppuVar23;
    pcVar39 = (code *)param_3;
switchD_ffffff80080ea234_caseD_ac:
    if ((int)ppuVar24 == 0) {
      uVar25 = FUN_ffffff8008169d78(ppuVar38);
      param_2 = (undefined **)(uVar25 & 0xffffffff);
      if ((int)uVar25 == 0) {
        puVar33 = ppuVar38[1];
        *(undefined **)pcVar39 = *ppuVar38;
        *(undefined **)((long)pcVar39 + 8) = puVar33;
        *ppuVar38 = (undefined *)0x0;
        ppuVar38[1] = (undefined *)0x0;
      }
    }
    FUN_ffffff8008166cc0(ppuVar38);
LAB_ffffff800816a824:
    return (undefined **)((ulong)param_2 & 0xffffffff);
  case 0xb4:
    goto switchD_ffffff80080ea234_caseD_b4;
  case 0xb7:
    goto switchD_ffffff80080ea234_caseD_b7;
  case 0xbc:
    goto switchD_ffffff80080ea234_caseD_bc;
  case 0xbf:
    goto switchD_ffffff80080ea234_caseD_bf;
  case 0xc3:
    goto switchD_ffffff80080ea234_caseD_c3;
  case 199:
    goto switchD_ffffff80080ea234_caseD_c7;
  case 0xcf:
    goto switchD_ffffff80080ea234_caseD_cf;
  case 0xd4:
    ppuVar41 = (undefined **)(**(code **)param_5)(param_4,extraout_x1,0x80e9998);
    if (ppuVar41 != (undefined **)0x0) {
      FUN_ffffff8008173cd8(param_2);
      param_2 = ppuVar41;
    }
    return param_2;
  case 0xdb:
switchD_ffffff80080ea234_caseD_db:
    puVar46 = puVar11;
    if ((*(uint *)(unaff_x28 + 7) >> 6 & 1) == 0) {
      FUN_ffffff8008173cd8(unaff_x28[1]);
      puVar33 = *unaff_x28;
      if (puVar33 != *(undefined **)(puVar46 + 0xd8)) {
        FUN_ffffff8008180028();
        goto LAB_ffffff800816b6ac;
      }
    }
    else {
LAB_ffffff800816b6ac:
      puVar33 = *(undefined **)(puVar46 + 0xd8);
    }
    puVar31 = *(undefined **)(puVar46 + 0xe0);
    unaff_x25 = (undefined **)0x0;
    ppuVar40 = (undefined **)0x0;
    *unaff_x28 = puVar33;
    unaff_x28[1] = puVar31;
    goto LAB_ffffff800816b7d0;
  case 0xdc:
    ppuVar40 = (undefined **)((ulong)param_4 & 0xffff);
    ppuVar41 = (undefined **)((ulong)param_5 & 0xffffffff);
    FUN_ffffff8008014090(0xffffff80080ea214);
    param_2 = (undefined **)0xffffffef;
    if (param_3[6] != (undefined *)0x0) goto LAB_ffffff800816af64;
    ppuVar24 = (undefined **)(ulong)*(uint *)((long)extraout_x1 + 0xc);
    param_2 = (undefined **)0xfffffffe;
    ppuVar38 = param_3;
    pcVar39 = (code *)extraout_x1;
    ppuVar42 = ppuVar23;
switchD_ffffff80080ea234_caseD_94:
    if (((uint)ppuVar24 >> 4 & 1) == 0) {
      lVar26 = sp_el0;
      if (*(int *)(*(long *)(lVar26 + 0x5c0) + 0x1c) == -1) {
        param_2 = (undefined **)0xffffffb5;
      }
      else {
        param_2 = (undefined **)0xffffffb5;
        if (*(int *)(*(long *)(lVar26 + 0x5c0) + 0x20) != -1) {
          uVar25 = FUN_ffffff8008167998(ppuVar42,pcVar39,3);
          param_2 = (undefined **)(uVar25 & 0xffffffff);
          if ((int)uVar25 == 0) {
            if ((((uint)ppuVar40 & 0xffffb000) != 0x2000) ||
               (cVar18 = FUN_ffffff800802b418(0x1b), cVar18 != '\0')) {
              param_5 = *(code **)(*(undefined **)((long)pcVar39 + 0x20) + 0x60);
switchD_ffffff80080ea234_caseD_3f:
              if (param_5 != (code *)0x0) {
                uVar20 = (*param_5)(pcVar39,ppuVar38,(ulong)ppuVar40 & 0xffffffff,
                                    (ulong)ppuVar41 & 0xffffffff);
                param_2 = (undefined **)(ulong)uVar20;
                if (uVar20 == 0) {
                  FUN_ffffff80081a3920(pcVar39,0x100,ppuVar38[6],2,ppuVar38[5],0);
                  ppuVar23 = (undefined **)0x0;
switchD_ffffff80080ea234_caseD_97:
                  return ppuVar23;
                }
                goto LAB_ffffff800816af64;
              }
            }
            param_2 = (undefined **)0xffffffff;
          }
        }
      }
    }
LAB_ffffff800816af64:
    return (undefined **)((ulong)param_2 & 0xffffffff);
  }
  FUN_ffffff80081748c0(param_2);
  uVar20 = (**(code **)(_FUN_ffffff80080e99b8 + 0x58))(FUN_ffffff80080e9998,param_2);
  ppuVar41 = (undefined **)(ulong)uVar20;
  if (uVar20 == 0) {
    ppuVar23 = param_2 + 0xb;
    *(uint *)(param_2[6] + 0xc) = *(uint *)(param_2[6] + 0xc) | 0x10;
    FUN_ffffff8008683b40(ppuVar23);
    ppuVar34 = (undefined **)(ulong)(*(uint *)param_2 | 0x100);
switchD_ffffff80080ea234_caseD_6d:
    *(uint *)param_2 = (uint)ppuVar34;
    FUN_ffffff8008683fb8(ppuVar23);
    if ((*(uint *)param_2 >> 0x10 & 1) != 0) {
      FUN_ffffff8008180ee8(param_2);
    }
    FUN_ffffff8008071a58(param_2[6] + 0xa0);
    FUN_ffffff8008173cd8(param_2);
    FUN_ffffff8008174e38(param_2);
    return (undefined **)0x0;
  }
LAB_ffffff800816b12c:
  FUN_ffffff8008071a58(param_2[6] + 0xa0);
  FUN_ffffff8008173cd8(param_2);
  return ppuVar41;
LAB_ffffff800816b598:
  ppuVar24 = (undefined **)FUN_ffffff8008169d78(unaff_x28);
  ppuVar23 = unaff_x28;
  if ((int)ppuVar24 != 0) goto LAB_ffffff800816b408;
  if (unaff_x28[3][*(uint *)((long)unaff_x28 + 0x14)] != '\0') {
    pcVar39 = (code *)0xffffffeb;
    goto LAB_ffffff800816b430;
  }
  if (((ulong)param_2 & 0x243) == 0) {
    unaff_x26 = (undefined **)0x0;
  }
  else {
    iVar22 = FUN_ffffff8008180418(*unaff_x28);
    unaff_x26 = (undefined **)(ulong)(iVar22 == 0);
  }
  FUN_ffffff8008681dc8(ppuVar42[6] + 0xa0);
  puVar52 = (undefined1 *)ppuVar45;
switchD_ffffff80080ea234_caseD_7a:
  puVar33 = unaff_x28[1];
  *(uint *)(puVar52 + 0x80) = *(uint *)ppuVar38;
  uVar3 = *(ushort *)((long)ppuVar38 + 4);
  *(undefined **)(puVar52 + 0xa0) = puVar33;
  *(uint *)(puVar52 + 0x7c) = (uint)uVar3;
  lVar26 = *(long *)(puVar33 + 0x30);
  *(undefined2 *)(puVar52 + 0xe8) = 0;
  *(undefined2 *)(puVar52 + 0xea) = 0;
  *(undefined8 *)(puVar52 + 0xf0) = *(undefined8 *)(puVar52 + 0xa8);
  *(undefined8 *)(puVar52 + 0xf8) = *(undefined8 *)(puVar52 + 0xa8);
  *(long *)(puVar52 + 0x90) = lVar26;
  puVar53 = puVar52;
  if ((*(uint *)(lVar26 + 0xc) >> 4 & 1) == 0) {
switchD_ffffff80080ea234_caseD_79:
    *(undefined ***)(puVar53 + 0x70) = unaff_x28 + 2;
    *(uint *)(puVar53 + 200) = *(uint *)(puVar53 + 200) & 0xfffffffe;
    param_8 = (uint *)FUN_ffffff8008177690(*(undefined8 *)(puVar53 + 0xa0));
    if (param_8 == (uint *)0x0) goto LAB_ffffff800816bdd8;
    do {
      iVar21 = (int)unaff_x27;
      if (((*param_8 >> 0x1c & 1) != 0) || ((*param_8 >> 2 & 1) == 0)) {
LAB_ffffff800816b664:
        puVar48 = puVar53;
        if (*(long *)(param_8 + 0xc) == 0) {
          if (((uint)*(undefined8 *)(puVar53 + 0x80) >> 6 & 1) == 0) {
            *(undefined4 *)(puVar53 + 0xa0) = 0;
            if ((int)unaff_x26 != 0 || (*(uint *)(puVar53 + 0x80) & 0x203) == 0)
            goto LAB_ffffff800816bbbc;
          }
          else {
            if (((uint)*(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(puVar53 + 0xa0) + 0x30) + 0x28) + 0x50) >>
                 0x10 & 1) == 0) {
              *(uint **)(puVar53 + 0xa0) = param_8;
              uVar20 = FUN_ffffff8008193970();
              param_8 = *(uint **)(puVar53 + 0xa0);
              *(uint *)(puVar53 + 0x7c) = *(uint *)(puVar53 + 0x7c) & (uVar20 ^ 0xffffffff);
            }
            if ((int)unaff_x26 == 0) {
              uVar20 = *(uint *)(puVar53 + 0x80) & 0x280;
              *(uint *)(puVar53 + 0x80) = *(uint *)(puVar53 + 0x80) & 0xffffffbf;
              *(undefined4 *)(puVar53 + 0xa0) = 0xffffffe2;
            }
            else {
              lVar26 = sp_el0;
              if ((*(int *)(*(long *)(lVar26 + 0x5c0) + 0x1c) == -1) ||
                 (*(int *)(*(long *)(lVar26 + 0x5c0) + 0x20) == -1)) {
                *(undefined4 *)(puVar53 + 0xa0) = 0xffffffb5;
              }
              else {
                uVar28 = *(undefined8 *)(unaff_x28[1] + 0x30);
                puVar33 = *unaff_x28;
                *(uint **)(puVar53 + 0x98) = param_8;
                iVar22 = FUN_ffffff8008167998(puVar33,uVar28,3);
                *(int *)(puVar53 + 0xa0) = iVar22;
                param_8 = *(uint **)(puVar53 + 0x98);
                if (iVar22 == 0) goto LAB_ffffff800816bbbc;
              }
              uVar20 = *(uint *)(puVar53 + 0x80);
              *(uint *)(puVar53 + 0x80) = uVar20 & 0xffffffbf;
              uVar20 = uVar20 >> 7 & 1;
            }
            if (uVar20 == 0) {
LAB_ffffff800816bbbc:
              if (*(long *)(*(long *)(*(long *)(puVar53 + 0x90) + 0x20) + 0xa0) != 0) {
                uVar36 = *(uint *)(puVar53 + 0x80);
                uVar4 = *(undefined2 *)(puVar53 + 0x7c);
                lVar26 = *(long *)(unaff_x28[1] + 0x30);
                puVar33 = unaff_x28[7];
                ppuVar41[3] = (undefined *)0xffffffffffffffff;
                uVar20 = uVar36 & 0xfffffdff;
                if ((~uVar36 & 0xc0) != 0) {
                  uVar20 = uVar36;
                }
                puVar31 = *unaff_x28;
                *(uint **)(puVar53 + 0x90) = param_8;
                *(long *)(puVar53 + 0x98) = lVar26;
                ppuVar41[2] = puVar31;
                uVar36 = uVar20 | 0x4000;
                if (((ulong)puVar33 & 2) == 0) {
                  uVar36 = uVar20;
                }
                lVar29 = *(long *)(lVar26 + 0x20);
                *(uint *)(puVar53 + 0x80) = uVar36;
                iVar22 = (**(code **)(lVar29 + 0xa0))
                                   (lVar26,param_8,ppuVar41,uVar36 - ((uVar36 & 3) == 3),uVar4,
                                    puVar53 + 200);
                param_8 = *(uint **)(puVar53 + 0x90);
                uVar28 = *(undefined8 *)(puVar53 + 0x98);
                if ((*param_8 >> 0x1c & 1) != 0) {
                  *(undefined8 *)(puVar53 + 0x70) = uVar28;
                  *(int *)(puVar53 + 0x7c) = iVar22;
                  *(uint **)(puVar53 + 0x90) = param_8 + 0x16;
                  *(uint **)(puVar53 + 0x98) = param_8;
                  FUN_ffffff8008683b40(param_8 + 0x16);
                  FUN_ffffff8008174f38(*(undefined8 *)(puVar53 + 0x98));
                  FUN_ffffff8008683fb8(*(undefined8 *)(puVar53 + 0x90));
                  iVar22 = *(int *)(puVar53 + 0x7c);
                  uVar28 = *(undefined8 *)(puVar53 + 0x70);
                  param_8 = *(uint **)(puVar53 + 0x98);
                }
                if (iVar22 == 0) {
                  if ((*(uint *)(puVar53 + 200) & 1) == 0) {
                    uVar20 = *(uint *)(ppuVar38 + 1);
                  }
                  else {
                    if (((uint)*(undefined8 *)(puVar53 + 0x80) >> 6 & 1) == 0) {
                    /* WARNING: Does not return */
                      pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816c148);
                      (*pcVar17)();
                    }
                    uVar1 = *(undefined8 *)(param_8 + 10);
                    uVar2 = *(undefined8 *)(param_8 + 0xc);
                    *(uint **)(puVar53 + 0x98) = param_8;
                    FUN_ffffff80081a3920(uVar28,0x100,uVar2,2,uVar1,0);
                    uVar20 = 0;
                    param_8 = *(uint **)(puVar53 + 0x98);
                  }
                  *(uint **)(puVar53 + 0x98) = param_8;
                  iVar22 = FUN_ffffff8008169248(ppuVar41 + 2,uVar20,*(undefined4 *)(puVar53 + 0x80))
                  ;
                  param_8 = *(uint **)(puVar53 + 0x98);
                  if (0 < iVar22) {
                    /* WARNING: Does not return */
                    pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816c114);
                    (*pcVar17)();
                  }
LAB_ffffff800816bc88:
                  *(int *)(puVar53 + 0x98) = iVar22;
                  FUN_ffffff8008173cd8(param_8);
                  iVar22 = *(int *)(puVar53 + 0x98);
                  if (iVar22 != -2) break;
                }
                else {
                  if (iVar22 < 1) goto LAB_ffffff800816bc88;
                  if (ppuVar41[3] == (undefined *)0xffffffffffffffff) {
                    /* WARNING: Does not return */
                    pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff800816c130);
                    (*pcVar17)();
                  }
                  if (ppuVar41[3] != (undefined *)0x0) {
                    *(undefined8 *)(puVar53 + 0x98) = uVar28;
                    FUN_ffffff8008173cd8(param_8);
                    param_8 = (uint *)ppuVar41[3];
                    uVar28 = *(undefined8 *)(puVar53 + 0x98);
                  }
                  if ((*(uint *)(puVar53 + 200) & 1) != 0) {
                    uVar1 = *(undefined8 *)(param_8 + 10);
                    uVar2 = *(undefined8 *)(param_8 + 0xc);
                    *(uint **)(puVar53 + 0x98) = param_8;
                    FUN_ffffff80081a3920(uVar28,0x100,uVar2,2,uVar1,0);
                    param_8 = *(uint **)(puVar53 + 0x98);
                  }
                  if ((*param_8 & 0x700000) != 0) goto LAB_ffffff800816b66c;
                  FUN_ffffff8008173cd8(param_8);
                }
                iVar22 = *(int *)(puVar53 + 0xa0);
                if (iVar22 == 0) {
                  iVar22 = -2;
                }
                break;
              }
            }
          }
          if ((*param_8 >> 0x1c & 1) != 0) {
            uVar20 = *(uint *)(unaff_x28 + 7);
            *(uint **)(puVar53 + 0x98) = param_8;
            uVar25 = (*(code *)**(undefined8 **)(*(long *)(puVar53 + 0x90) + 0x20))
                               (*(long *)(puVar53 + 0x90),param_8,uVar20);
            param_8 = *(uint **)(puVar53 + 0x98);
            if ((*param_8 >> 0x1c & 1) != 0) {
              *(ulong *)(puVar53 + 0x68) = uVar25;
              *(uint **)(puVar53 + 0x70) = param_8 + 0x16;
              FUN_ffffff8008683b40(param_8 + 0x16);
              FUN_ffffff8008174f38(*(undefined8 *)(puVar53 + 0x98));
              FUN_ffffff8008683fb8(*(undefined8 *)(puVar53 + 0x70));
              uVar25 = *(ulong *)(puVar53 + 0x68);
              param_8 = *(uint **)(puVar53 + 0x98);
            }
            if (uVar25 != 0) {
              if (0xfffffffffffff000 < uVar25) goto LAB_ffffff800816bdac;
              *(ulong *)(puVar53 + 0x98) = uVar25;
              FUN_ffffff8008173cd8(param_8);
              param_8 = *(uint **)(puVar53 + 0x98);
            }
          }
          if (*(long *)(param_8 + 0xc) == 0) {
            if ((*(uint *)(puVar53 + 0x80) >> 6 & 1) == 0) {
              if (*(int *)(puVar53 + 0xa0) == 0) goto LAB_ffffff800816b66c;
              uVar25 = (ulong)*(uint *)(puVar53 + 0xa0);
            }
            else {
              pcVar17 = *(code **)(*(long *)(*(long *)(puVar53 + 0x90) + 0x20) + 0x30);
              *(uint *)(puVar53 + 200) = *(uint *)(puVar53 + 200) | 1;
              if (pcVar17 == (code *)0x0) {
                uVar25 = 0xfffffff3;
              }
              else {
                *(uint **)(puVar53 + 0x98) = param_8;
                uVar30 = (*pcVar17)(*(long *)(puVar53 + 0x90),param_8,
                                    *(undefined2 *)(puVar53 + 0x7c),
                                    *(uint *)(puVar53 + 0x80) >> 7 & 1);
                uVar25 = uVar30 & 0xffffffff;
                param_8 = *(uint **)(puVar53 + 0x98);
                if ((int)uVar30 == 0) {
                  FUN_ffffff80081a3920
                            (*(undefined8 *)(puVar53 + 0x90),0x100,*(undefined8 *)(param_8 + 0xc),2,
                             *(undefined8 *)(param_8 + 10),0);
                  param_8 = *(uint **)(puVar53 + 0x98);
                  if ((*(uint *)(puVar53 + 0xa0) == 0) ||
                     (uVar25 = (ulong)*(uint *)(puVar53 + 0xa0), *(long *)(param_8 + 0xc) != 0))
                  goto LAB_ffffff800816b66c;
                }
              }
            }
LAB_ffffff800816bdac:
            *(int *)(puVar53 + 0xa0) = (int)uVar25;
            FUN_ffffff8008173cd8(param_8);
            iVar22 = *(int *)(puVar53 + 0xa0);
            puVar48 = puVar53;
            break;
          }
        }
LAB_ffffff800816b66c:
        iVar22 = 1;
        *(undefined **)(puVar53 + 0xd8) = *unaff_x28;
        *(uint **)(puVar53 + 0xe0) = param_8;
        break;
      }
      ppuVar23 = *(undefined ***)(param_8 + 0x18);
      ppuVar34 = (undefined **)(ulong)*(uint *)(unaff_x28 + 7);
      *(uint **)(puVar53 + 0x98) = param_8;
      puVar12 = puVar53;
switchD_ffffff80080ea234_caseD_c3:
      puVar53 = puVar12;
      iVar21 = (int)unaff_x27;
      uVar20 = (*(code *)*ppuVar23)(param_8,ppuVar34);
      uVar25 = (ulong)uVar20;
      param_8 = *(uint **)(puVar53 + 0x98);
      if (0 < (int)uVar20) goto LAB_ffffff800816b664;
      if (uVar20 != 0) goto LAB_ffffff800816bdac;
      FUN_ffffff8008175cd0(param_8);
      FUN_ffffff8008173cd8(*(undefined8 *)(puVar53 + 0x98));
LAB_ffffff800816bdd8:
      iVar21 = (int)unaff_x27;
      param_8 = (uint *)FUN_ffffff8008176fc0
                                  (*(undefined8 *)(puVar53 + 0xa0),*(undefined8 *)(puVar53 + 0x70),
                                   puVar53 + 0xe8);
      iVar22 = (int)param_8;
      puVar48 = puVar53;
    } while (param_8 < (uint *)0xfffffffffffff001);
    puVar52 = puVar48;
    if (iVar21 != 0) goto LAB_ffffff800816b67c;
LAB_ffffff800816b988:
    puVar33 = ppuVar42[6];
    *(int *)(puVar48 + 0xa0) = iVar22;
    FUN_ffffff8008071a08(puVar33 + 0xa0);
    uVar20 = *(uint *)(puVar48 + 0xa0);
    ppuVar45 = (undefined1 **)puVar48;
  }
  else {
    iVar22 = -2;
LAB_ffffff800816b67c:
    puVar33 = ppuVar42[6];
    *(int *)(puVar52 + 0xa0) = iVar22;
    FUN_ffffff8008071a58(puVar33 + 0xa0);
    uVar20 = *(uint *)(puVar52 + 0xa0);
    ppuVar45 = (undefined1 **)puVar52;
  }
  iVar22 = (int)unaff_x26;
  if ((int)uVar20 < 1) {
    ppuVar34 = (undefined **)(ulong)uVar20;
    if (uVar20 != 0) goto LAB_ffffff800816b31c;
    if (((*(uint *)((long)ppuVar45 + 200) & 1) == 0) &&
       (ppuVar23 = ppuVar41, (*(ushort *)ppuVar41[4] & 0xf000) == 0x8000))
    goto LAB_ffffff800816b818;
    FUN_ffffff8008159178(ppuVar41);
    uVar25 = FUN_ffffff8008233468(ppuVar41,*(undefined8 *)unaff_x28[0x17],*(uint *)(ppuVar38 + 1));
    iVar21 = (int)uVar25;
    goto joined_r0xffffff800816b9d0;
  }
  puVar11 = (undefined1 *)ppuVar45;
  if ((*(uint *)((long)ppuVar45 + 200) & 1) != 0) goto switchD_ffffff80080ea234_caseD_db;
  if (iVar22 != 0) {
    FUN_ffffff80081805c8(*unaff_x28);
  }
  ppuVar24 = (undefined **)FUN_ffffff8008169378((undefined1 *)((long)ppuVar45 + 0xd8),unaff_x28);
  if ((int)ppuVar24 < 0) {
LAB_ffffff800816beb0:
    pcVar39 = (code *)((ulong)ppuVar24 & 0xffffffff);
    goto LAB_ffffff800816b430;
  }
  puVar27 = *(uint **)((long)ppuVar45 + 0xe0);
  if ((*puVar27 & 0x700000) == 0) {
    if ((*(uint *)(unaff_x28 + 7) >> 6 & 1) == 0) {
      FUN_ffffff8008173cd8(unaff_x28[1]);
      puVar33 = *unaff_x28;
      if (puVar33 != *(undefined **)((long)ppuVar45 + 0xd8)) {
        FUN_ffffff8008180028(puVar33);
        puVar33 = *(undefined **)((long)ppuVar45 + 0xd8);
      }
      puVar27 = *(uint **)((long)ppuVar45 + 0xe0);
    }
    else {
      puVar33 = *(undefined **)((long)ppuVar45 + 0xd8);
    }
    pcVar39 = (code *)0xfffffffe;
    *unaff_x28 = puVar33;
    unaff_x28[1] = (undefined *)puVar27;
    goto LAB_ffffff800816b430;
  }
  if (((uint)param_2 & 0xc0) == 0xc0) {
    if ((*(uint *)(unaff_x28 + 7) >> 6 & 1) == 0) {
      FUN_ffffff8008173cd8(unaff_x28[1]);
      puVar33 = *unaff_x28;
      if (puVar33 == *(undefined **)((long)ppuVar45 + 0xd8)) {
        puVar27 = *(uint **)((long)ppuVar45 + 0xe0);
      }
      else {
        FUN_ffffff8008180028();
        puVar33 = *(undefined **)((long)ppuVar45 + 0xd8);
        puVar27 = *(uint **)((long)ppuVar45 + 0xe0);
      }
    }
    else {
      puVar33 = *(undefined **)((long)ppuVar45 + 0xd8);
    }
    pcVar39 = (code *)0xffffffef;
    *unaff_x28 = puVar33;
    unaff_x28[1] = (undefined *)puVar27;
    goto LAB_ffffff800816b430;
  }
  uVar28 = *(undefined8 *)(puVar27 + 0xc);
  *(undefined4 *)((long)ppuVar45 + 0xcc) = 0;
  *(undefined8 *)((long)ppuVar45 + 0xd0) = uVar28;
  puVar48 = (undefined1 *)ppuVar45;
LAB_ffffff800816b36c:
  if (*(uint *)(unaff_x28 + 9) != 0) {
    uVar20 = *(uint *)(unaff_x28 + 9) - 1;
    param_3 = (undefined **)unaff_x28[10];
    *(uint *)(unaff_x28 + 9) = uVar20;
    unaff_x26 = (undefined **)((ulong)uVar20 * 0x30);
    unaff_x27 = param_3 + (ulong)uVar20 * 6;
    pcVar17 = (code *)unaff_x27[2];
    if (pcVar17 != (code *)0x0) {
      puVar33 = unaff_x27[3];
      *(undefined ***)(puVar48 + 0xa0) = param_3;
      (*pcVar17)(puVar33);
      param_3 = *(undefined ***)(puVar48 + 0xa0);
    }
    ppuVar23 = (undefined **)(ulong)*(uint *)(unaff_x28 + 7);
    puVar13 = puVar48;
switchD_ffffff80080ea234_caseD_72:
    puVar48 = puVar13;
    uVar20 = (uint)ppuVar23;
    if ((uVar20 >> 6 & 1) != 0) {
      ppuVar23 = *(undefined ***)(puVar48 + 0xe0);
      ppuVar34 = (undefined **)(ulong)(uVar20 & 1 ^ 1);
      param_4 = (undefined **)(ulong)*(uint *)(puVar48 + 0xcc);
      puVar54 = puVar48;
      goto switchD_ffffff80080ea234_caseD_20;
    }
    puVar33 = unaff_x27[1];
    *(undefined ***)(puVar48 + 0xa0) = param_3;
    FUN_ffffff8008173cd8(puVar33);
    FUN_ffffff8008180028(*(undefined8 *)((long)unaff_x26 + *(long *)(puVar48 + 0xa0)));
  }
  ppuVar23 = *(undefined ***)(puVar48 + 0xe0);
  param_5 = (code *)(ulong)*(uint *)(unaff_x28 + 7);
  ppuVar34 = (undefined **)(ulong)(*(uint *)(unaff_x28 + 7) & 1 ^ 1);
  in_ZR = ((ulong)*ppuVar23 & 0x700000) == 0x600000;
  puVar14 = puVar48;
switchD_ffffff80080ea234_caseD_71:
  ppuVar45 = (undefined1 **)puVar14;
  uVar20 = (uint)param_5;
  if ((bool)in_ZR && (int)ppuVar34 == 0) goto code_r0xffffff800816b3ec;
LAB_ffffff800816b54c:
  uVar36 = (uint)param_2;
  puVar50 = (undefined1 *)ppuVar45;
  if ((uVar20 >> 6 & 1) == 0) {
    FUN_ffffff8008173cd8(unaff_x28[1]);
    puVar31 = *unaff_x28;
    if (puVar31 == *(undefined **)((long)ppuVar45 + 0xd8)) {
      uVar20 = *(uint *)((long)ppuVar45 + 0xcc);
      puVar33 = *(undefined **)((long)ppuVar45 + 0xd0);
      ppuVar23 = *(undefined ***)((long)ppuVar45 + 0xe0);
      goto LAB_ffffff800816b55c;
    }
    FUN_ffffff8008180028();
  }
switchD_ffffff80080ea234_caseD_61:
  uVar36 = (uint)param_2;
  uVar20 = *(uint *)(puVar50 + 0xcc);
  puVar33 = *(undefined **)(puVar50 + 0xd0);
  puVar31 = *(undefined **)(puVar50 + 0xd8);
  ppuVar23 = *(undefined ***)(puVar50 + 0xe0);
  ppuVar45 = (undefined1 **)puVar50;
LAB_ffffff800816b55c:
  *unaff_x28 = puVar31;
  unaff_x28[1] = (undefined *)ppuVar23;
  unaff_x28[6] = puVar33;
  *(uint *)((long)unaff_x28 + 0x3c) = uVar20;
LAB_ffffff800816b2e8:
  ppuVar24 = (undefined **)FUN_ffffff8008169d78(unaff_x28);
  ppuVar23 = unaff_x28;
  if ((int)ppuVar24 == 0) {
    puVar27 = (uint *)unaff_x28[1];
    puVar49 = (undefined1 *)ppuVar45;
    if ((uVar36 >> 6 & 1) == 0) {
      uVar20 = *puVar27;
      goto LAB_ffffff800816b300;
    }
    param_3 = (undefined **)(ulong)*puVar27;
    if ((*puVar27 & 0x600000) == 0x200000) {
      ppuVar23 = (undefined **)(ulong)*(uint *)((long)ppuVar45 + 200);
      pcVar39 = (code *)0xffffffeb;
      puVar7 = (undefined1 *)ppuVar45;
      goto switchD_ffffff80080ea234_caseD_30;
    }
    puVar27 = *(uint **)(puVar27 + 0xc);
    ppuVar23 = (undefined **)&DAT_ffffff80089be000;
    param_4 = (undefined **)(ulong)DAT_ffffff80089be938;
    goto switchD_ffffff80080ea234_caseD_69;
  }
  goto LAB_ffffff800816b408;
code_r0xffffff800816b3ec:
  param_4 = (undefined **)(ulong)*(uint *)((long)ppuVar45 + 0xcc);
  puVar33 = *(undefined **)((long)ppuVar45 + 0xd0);
  if ((uVar20 >> 6 & 1) != 0) goto LAB_ffffff800816b714;
  goto LAB_ffffff800816b3f8;
switchD_ffffff80080ea234_caseD_c:
  FUN_ffffff8008180028(ppuVar23);
  goto LAB_ffffff800816a178;
LAB_ffffff800816c0f8:
  if ((int)(uint)param_3 < 0) goto code_r0xffffff800816c100;
  goto switchD_ffffff80080ea234_caseD_0;
code_r0xffffff800816c100:
  ppuVar34 = (undefined **)0xffffffe6;
  goto LAB_ffffff800816b31c;
}


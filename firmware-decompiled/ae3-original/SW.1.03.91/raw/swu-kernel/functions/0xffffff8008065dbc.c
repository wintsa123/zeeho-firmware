// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008065dbc
// address: 0xffffff8008065dbc
// body: available
// range: 0xffffff8008065dbc-0xffffff8008065dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008065dbc
              (uint param_1,undefined *param_2,long *param_3,uint param_4,undefined4 *param_5)

{
  long ******pppppplVar1;
  long ******pppppplVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  long *****ppppplVar6;
  undefined *puVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long ******pppppplVar14;
  long lVar15;
  long *****ppppplVar16;
  long *****ppppplVar17;
  long lVar18;
  long ******pppppplVar19;
  long lVar20;
  undefined *puVar21;
  long lVar22;
  ulong uVar23;
  long *******ppppppplVar24;
  long lStack_a0;
  int iStack_7c;
  long *plStack_70;
  undefined *puStack_68;
  int iStack_60;
  uint uStack_5c;
  undefined *puStack_58;
  long lStack_50;
  undefined8 uStack_48;
  ulong uStack_40;
  undefined8 uStack_38;
  ulong *puStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  long *******ppppppplStack_10;
  long *******ppppppplStack_8;
  
  FUN_ffffff8008014090();
  lStack_a0 = *param_3;
  if ((lStack_a0 != 0) && (*(long **)(lStack_a0 + 0x10) == (long *)**(long **)(lStack_a0 + 0x10))) {
    lStack_a0 = 0;
  }
  lStack_50 = param_3[2] + 0x20;
  ppppppplStack_10 = (long *******)&ppppppplStack_10;
  puStack_68 = (undefined *)0x0;
  uStack_28 = 0;
  lVar22 = tpidr_el1;
  puVar3 = (ulong *)(&DAT_ffffff800897cb48 + lVar22);
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_20 = 0x20;
  uStack_18 = 2;
  iStack_60 = 0;
  uStack_48 = (ulong)param_4 << 0x20;
  if (param_4 == 2) {
    lStack_50 = 0;
  }
  *(undefined8 *)(&DAT_ffffff800897cb48 + lVar22) = DAT_ffffff80089bd8e0;
  plStack_70 = param_3;
  puStack_58 = param_2;
  puStack_30 = puVar3;
  ppppppplStack_8 = ppppppplStack_10;
  uStack_5c = param_1;
LAB_ffffff8008065eb4:
  lVar22 = plStack_70[2];
  if (uStack_48._4_4_ == 2) {
LAB_ffffff8008065f3c:
    lVar22 = FUN_ffffff8008064940(&plStack_70);
    if (lVar22 == 0) goto LAB_ffffff8008066650;
    lVar20 = 1;
    uVar13 = 0xffffffff;
    uVar23 = 0;
    puVar21 = (undefined *)0x0;
    while (uVar13 = FUN_ffffff80082714a8(uVar13,lVar22 + 0x20,puStack_30),
          (int)uVar13 < DAT_ffffff80089bda00) {
      while( true ) {
        lVar15 = (&DAT_ffffff80089be8c8)[(int)uVar13];
        uVar12 = *(ulong *)(&DAT_ffffff80089837f0 + lVar15);
        lVar18 = *(long *)(&DAT_ffffff8008983fc0 + lVar15);
        if ((((*(int *)(&DAT_ffffff8008983704 + lVar15) != 1) || (uVar12 <= uStack_40)) ||
            ((ulong)*(uint *)((long)plStack_70 + 0x2c) * lVar18 <
             (ulong)(*(long *)(&DAT_ffffff8008983fc8 + lVar15) * 100))) || (uStack_18._4_4_ == 1))
        break;
        uVar13 = FUN_ffffff80082714a8(uVar13,lVar22 + 0x20,puStack_30);
        if (DAT_ffffff80089bda00 <= (int)uVar13) goto LAB_ffffff8008066010;
      }
      if (lVar18 * uVar23 < uVar12 * lVar20) {
        puVar21 = &DAT_ffffff8008983700 + lVar15;
        uVar23 = uVar12;
        lVar20 = lVar18;
      }
    }
LAB_ffffff8008066010:
    if (puVar21 == (undefined *)0x0) goto LAB_ffffff8008066650;
    if (puStack_58 == puVar21) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080666e4);
      (*pcVar8)();
    }
    iStack_60 = *(int *)(puVar21 + 0x918);
    puStack_68 = puVar21;
    if (1 < *(uint *)(puVar21 + 4)) {
      iStack_7c = 0;
      uStack_28 = uStack_28 | 1;
      uVar11 = DAT_ffffff8008699358;
      if (*(uint *)(puVar21 + 4) < DAT_ffffff8008699358) {
        uVar11 = *(uint *)(puVar21 + 4);
      }
      uStack_20 = CONCAT44(uVar11,(uint)uStack_20);
LAB_ffffff800806606c:
      do {
        uVar13 = FUN_ffffff8008683c10(puVar21);
        FUN_ffffff800804d680(puVar21);
        puVar7 = puStack_68;
        pppppplVar2 = (long ******)(puStack_68 + 0x920);
        if ((long)uStack_40 < 1) {
          FUN_ffffff8008683fb8(puVar21);
        }
        else {
          iVar9 = 0;
          do {
            while( true ) {
              if ((pppppplVar2 == *(long *******)(puVar7 + 0x920)) ||
                 ((uStack_48._4_4_ != 1 && (*(uint *)(puStack_68 + 4) < 2))))
              goto LAB_ffffff800806622c;
              uVar11 = uStack_28._4_4_ + 1;
              ppppppplVar24 = (long *******)*pppppplVar2;
              uStack_28 = CONCAT44(uVar11,(uint)uStack_28);
              if (uStack_20._4_4_ < uVar11) goto LAB_ffffff800806622c;
              if ((uint)uStack_20 < uVar11) {
                uStack_20 = CONCAT44(uStack_20._4_4_,(uint)uStack_20 + 0x20);
                uStack_28 = CONCAT44(uVar11,(uint)uStack_28) | 2;
                goto LAB_ffffff800806622c;
              }
              iVar10 = FUN_ffffff800805ce28(ppppppplVar24 + -0x15,&plStack_70);
              ppppplVar6 = DAT_ffffff80089b6a80;
              if (iVar10 != 0) break;
LAB_ffffff80080660a0:
              pppppplVar19 = *ppppppplVar24;
              pppppplVar14 = ppppppplVar24[1];
              pppppplVar19[1] = (long *****)pppppplVar14;
              *pppppplVar14 = (long *****)pppppplVar19;
              pppppplVar19 = *(long *******)(puVar7 + 0x928);
              *(long ********)(puVar7 + 0x928) = ppppppplVar24;
              *ppppppplVar24 = pppppplVar2;
              ppppppplVar24[1] = pppppplVar19;
              *pppppplVar19 = (long *****)ppppppplVar24;
            }
            pppppplVar19 = ppppppplVar24[10];
            if (DAT_ffffff80089b6a80 != pppppplVar19[0x17]) {
              ppppplVar16 = (long *****)
                            pppppplVar19[0x1d][0x17][*(int *)(pppppplVar19[0x19] + 0x123)];
              pppppplVar19[0x18] = (long *****)0x0;
              if (ppppplVar16 == (long *****)0x0) {
                pppppplVar14 = pppppplVar19;
              }
              else {
                do {
                  pppppplVar14 = (long ******)ppppplVar16[0xf];
                  pppppplVar14[0x18] = ppppplVar16;
                  if (ppppplVar6 == pppppplVar14[0x17]) goto LAB_ffffff8008066174;
                  ppppplVar16 = (long *****)ppppplVar16[0xe];
                } while (ppppplVar16 != (long *****)0x0);
              }
              pppppplVar14[0x16] = pppppplVar14[0xe];
              pppppplVar14[0x17] = ppppplVar6;
LAB_ffffff8008066174:
              ppppplVar16 = pppppplVar14[0x18];
              if (ppppplVar16 != (long *****)0x0) {
                ppppplVar17 = pppppplVar14[0x16];
                do {
                  pppppplVar1 = pppppplVar14 + 0xe;
                  pppppplVar14 = (long ******)ppppplVar16[0x10];
                  uVar23 = (long)ppppplVar17 * (long)ppppplVar16[0x23];
                  ppppplVar16 = pppppplVar14[0x18];
                  ppppplVar17 = (long *****)0x0;
                  if ((long)*pppppplVar1 + 1U != 0) {
                    ppppplVar17 = (long *****)(uVar23 / ((long)*pppppplVar1 + 1U));
                  }
                  pppppplVar14[0x16] = ppppplVar17;
                  pppppplVar14[0x17] = ppppplVar6;
                } while (ppppplVar16 != (long *****)0x0);
              }
            }
            uVar23 = 0;
            if ((long)pppppplVar19[0xe] + 1U != 0) {
              uVar23 = (ulong)((long)ppppppplVar24[0x1e] * (long)pppppplVar19[0x16]) /
                       ((long)pppppplVar19[0xe] + 1U);
            }
            if ((((DAT_ffffff800869935c & 0x8000) != 0 && uVar23 < 0x10) &&
                (*(int *)((long)plStack_70 + 100) == 0)) || (uStack_40 < uVar23 >> 1))
            goto LAB_ffffff80080660a0;
            iVar9 = iVar9 + 1;
            FUN_ffffff8008056e48(ppppppplVar24 + -0x15,&plStack_70);
            ppppppplStack_10[1] = (long ******)ppppppplVar24;
            *ppppppplVar24 = (long ******)ppppppplStack_10;
            ppppppplVar24[1] = (long ******)&ppppppplStack_10;
            uStack_40 = uStack_40 - uVar23;
            ppppppplStack_10 = ppppppplVar24;
          } while ((uStack_48._4_4_ != 2 && uStack_40 != 0) &&
                   (uStack_48._4_4_ == 2 || -1 < (long)uStack_40));
LAB_ffffff800806622c:
          FUN_ffffff8008683fb8(puVar21);
          if (iVar9 != 0) {
            FUN_ffffff8008683b40(puStack_58);
            ppppppplVar24 = ppppppplStack_10;
            while (ppppppplStack_10 = ppppppplVar24,
                  &ppppppplStack_10 != (long ********)ppppppplVar24) {
              pppppplVar2 = *ppppppplVar24;
              pppppplVar19 = ppppppplVar24[1];
              pppppplVar2[1] = (long *****)pppppplVar19;
              *pppppplVar19 = (long *****)pppppplVar2;
              *ppppppplVar24 = (long ******)ppppppplVar24;
              ppppppplVar24[1] = (long ******)ppppppplVar24;
              FUN_ffffff800805d208(puStack_58,ppppppplVar24 + -0x15);
              ppppppplVar24 = ppppppplStack_10;
            }
            iStack_7c = iStack_7c + iVar9;
            FUN_ffffff8008683fb8(puStack_58);
          }
        }
        daif = uVar13;
        if (((uint)uStack_28 >> 1 & 1) != 0) {
          uStack_28 = uStack_28 & 0xfffffffffffffffd;
          goto LAB_ffffff800806606c;
        }
        if ((((uint)uStack_28 >> 2 & 1) == 0) || ((long)uStack_40 < 1)) goto LAB_ffffff800806633c;
        FUN_ffffff800826f450(uStack_5c,puStack_30);
        uStack_5c = (uint)uStack_48;
        puStack_58 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[(int)(uint)uStack_48];
        uStack_28 = (ulong)((uint)uStack_28 & 0xfffffffb);
        uStack_20 = CONCAT44(uStack_20._4_4_,0x20);
      } while( true );
    }
    goto LAB_ffffff80080663ac;
  }
  lVar20 = *(long *)(lVar22 + 0x10);
  uVar23 = 0xffffffff;
  do {
    uVar12 = FUN_ffffff80082714a8(uVar23,lVar22 + 0x20,puStack_30);
    uVar23 = uVar12 & 0xffffffff;
    uVar11 = (uint)uVar12;
    if (DAT_ffffff80089bda00 <= (int)uVar11) goto LAB_ffffff8008066520;
    uVar4 = uVar11 + 0x3f;
    if (-1 < (int)uVar11) {
      uVar4 = uVar11;
    }
  } while (((*(ulong *)(lVar20 + 0x30 + (long)((int)uVar4 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
          || (iVar9 = FUN_ffffff8008051bc8(), iVar9 == 0));
  if (uVar11 == 0xffffffff) {
LAB_ffffff8008066520:
    uVar11 = FUN_ffffff8008053288(lVar22);
  }
  if (uStack_5c == uVar11) goto LAB_ffffff8008065f3c;
  *param_5 = 0;
LAB_ffffff8008066650:
  if ((lStack_a0 != 0) &&
     (lVar22 = *(long *)(*(long *)(lStack_a0 + 0x10) + 0x10), *(int *)(lVar22 + 0x28) != 0)) {
    *(undefined4 *)(lVar22 + 0x28) = 0;
  }
LAB_ffffff800806666c:
  *(undefined4 *)((long)param_3 + 100) = 0;
LAB_ffffff8008066678:
  if (((uint)uStack_28 & 1) == 0) {
    uVar11 = *(uint *)(param_3 + 0xc);
  }
  else {
    uVar11 = *(uint *)(param_3 + 0xc);
    if (uVar11 < 0x200) goto LAB_ffffff8008066618;
  }
  if ((ulong)param_3[4] <= (ulong)uVar11) {
    return 0;
  }
LAB_ffffff8008066618:
  *(uint *)(param_3 + 0xc) = uVar11 << 1;
  return 0;
LAB_ffffff800806633c:
  if ((lStack_a0 != 0) && ((((uint)uStack_28 >> 3 & 1) != 0 && (0 < (long)uStack_40)))) {
    *(undefined4 *)(*(long *)(*(long *)(lStack_a0 + 0x10) + 0x10) + 0x28) = 1;
  }
  if ((uStack_28 & 1) != 0) {
    FUN_ffffff800826f450(*(undefined4 *)(puVar21 + 0x918),puVar3);
    if ((*puVar3 & 0xf) == 0) goto LAB_ffffff800806666c;
    uStack_28 = uStack_28 & 0xffffffff;
    uStack_20 = CONCAT44(uStack_20._4_4_,0x20);
    goto LAB_ffffff8008065eb4;
  }
  if (iStack_7c != 0) {
    *(undefined4 *)((long)param_3 + 100) = 0;
    goto LAB_ffffff800806637c;
  }
LAB_ffffff80080663ac:
  if ((param_4 != 2) && (1 < (uint)uStack_38)) {
    *(int *)((long)param_3 + 100) = *(int *)((long)param_3 + 100) + 1;
  }
  if (uStack_48._4_4_ == 2) {
    if (((*(uint *)(plStack_70 + 10) >> 0xb & 1) == 0) || (iStack_60 <= (int)uStack_5c))
    goto LAB_ffffff80080663f0;
    goto LAB_ffffff80080664b8;
  }
  if (uStack_48._4_4_ == 1) {
    lVar20 = (&DAT_ffffff80089be8c8)[iStack_60];
    lVar22 = (&DAT_ffffff80089be8c8)[(int)uStack_5c];
  }
  else {
LAB_ffffff80080663f0:
    if ((*(int *)(puStack_68 + 0x7c) == 1) &&
       ((ulong)*(uint *)((long)plStack_70 + 0x2c) * *(long *)(puStack_68 + 0x8c0) <
        (ulong)(*(long *)(puStack_68 + 0x8c8) * 100))) {
      lVar22 = (&DAT_ffffff80089be8c8)[(int)uStack_5c];
      lVar20 = (&DAT_ffffff80089be8c8)[iStack_60];
      if ((ulong)*(uint *)((long)plStack_70 + 0x2c) * *(long *)(&DAT_ffffff8008983fc0 + lVar20) <
          (ulong)(*(long *)(&DAT_ffffff8008983fc0 + lVar22) * 100)) goto LAB_ffffff80080664b8;
    }
    else {
      lVar22 = (&DAT_ffffff80089be8c8)[(int)uStack_5c];
      lVar20 = (&DAT_ffffff80089be8c8)[iStack_60];
    }
  }
  if (*(ulong *)(&DAT_ffffff8008983fc0 + lVar20) < *(ulong *)(&DAT_ffffff8008983fc0 + lVar22)) {
    uVar23 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar22);
    uVar12 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar20);
    if ((uVar23 <= uVar12) || (*(int *)(puStack_68 + 0x7c) != 1)) goto LAB_ffffff80080664a0;
    iVar9 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar20);
    if (iVar9 < 0) goto LAB_ffffff80080664a0;
    uVar5 = (long)iVar9;
    if (uVar12 < (ulong)(long)iVar9) {
      uVar5 = uVar12;
    }
    if (uVar5 * DAT_ffffff80089d299c <= *(ulong *)(&DAT_ffffff8008983fc0 + lVar20) << 10)
    goto LAB_ffffff80080664a0;
    iVar9 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar22);
    if (-1 < iVar9) {
      uVar12 = (long)iVar9;
      if (uVar23 < (ulong)(long)iVar9) {
        uVar12 = uVar23;
      }
      if (*(ulong *)(&DAT_ffffff8008983fc0 + lVar22) << 10 < uVar12 * DAT_ffffff80089d299c)
      goto LAB_ffffff80080664a0;
    }
  }
  else {
LAB_ffffff80080664a0:
    iStack_7c = 0;
    if (*(uint *)((long)plStack_70 + 100) <= (int)plStack_70[6] + 2U) goto LAB_ffffff800806637c;
  }
LAB_ffffff80080664b8:
  uVar13 = FUN_ffffff8008683c10(puVar21);
  uVar11 = param_1 + 0x3f;
  if (-1 < (int)param_1) {
    uVar11 = param_1;
  }
  if ((*(ulong *)(*(long *)(puVar21 + 0x868) + 0x2e0 + (long)((int)uVar11 >> 6) * 8) >>
       ((ulong)param_1 & 0x3f) & 1) == 0) {
    FUN_ffffff8008684008(puVar21,uVar13);
    uStack_28._0_4_ = (uint)uStack_28 | 1;
    goto LAB_ffffff8008066678;
  }
  if (*(int *)(puVar21 + 0x8dc) == 0) {
    *(undefined4 *)(puVar21 + 0x8dc) = 1;
    *(uint *)(puVar21 + 0x8e0) = param_1;
    FUN_ffffff8008684008(puVar21,uVar13);
    FUN_ffffff80080c12d8
              (*(undefined4 *)(puVar21 + 0x918),FUN_ffffff800805e390,puVar21,puVar21 + 0x8f0);
    uVar11 = *(uint *)(param_3 + 0xc);
    *(int *)((long)param_3 + 100) = (int)param_3[6] + 1;
    if ((ulong)param_3[4] <= (ulong)uVar11) {
      return 0;
    }
    goto LAB_ffffff8008066618;
  }
  iStack_7c = 0;
  FUN_ffffff8008684008(puVar21,uVar13);
  *(int *)((long)param_3 + 100) = (int)param_3[6] + 1;
LAB_ffffff800806637c:
  *(int *)(param_3 + 0xc) = (int)param_3[3];
  return iStack_7c;
}


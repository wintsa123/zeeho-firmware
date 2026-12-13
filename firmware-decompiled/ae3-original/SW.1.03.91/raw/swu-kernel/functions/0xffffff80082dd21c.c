// 功能：功能未能确认；通过 lVar17 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082dd21c
// address: 0xffffff80082dd21c
// body: available
// range: 0xffffff80082dd21c-0xffffff80082dd21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082dd21c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *****ppppplVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *****ppppplVar11;
  long *plVar12;
  long ******pppppplVar13;
  long ******pppppplVar14;
  uint uVar15;
  long ******pppppplVar16;
  long lVar17;
  int iStack_128;
  int iStack_124;
  long ******pppppplStack_120;
  long ******pppppplStack_118;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff80082dbf08(param_1);
  pppppplStack_120 = (long ******)&pppppplStack_120;
  pppppplStack_118 = (long ******)&pppppplStack_120;
  if (param_1 == 0 || lVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x278);
    FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
    uVar9 = 0xffffffff;
  }
  else {
    iVar5 = FUN_ffffff80082ca668();
    if (iVar5 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x27b);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae518,*(undefined4 *)(param_1 + 8));
    }
    lVar17 = *(long *)(param_1 + 0x10);
    if ((lVar17 == 0) || (iVar5 = (**(code **)(lVar17 + 0x78))(lVar17), iVar5 == 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x27f);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae548);
      uVar9 = 0xffffffff;
    }
    else {
      FUN_ffffff8008681820(lVar6 + 0x70);
      if (*(int *)(lVar6 + 4) == 0) {
        uVar9 = 0xffffffff;
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x285);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae5c8,*(undefined4 *)(param_1 + 8));
      }
      else {
        puVar7 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
        if (puVar7 == (undefined8 *)0x0) {
          uVar9 = 0xffffffff;
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x28b);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ae6c8);
        }
        else {
          uVar9 = *param_2;
          uVar1 = param_2[1];
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_2 + 2);
          uVar10 = *(undefined8 *)((long)param_2 + 0x24);
          *puVar7 = uVar9;
          puVar7[1] = uVar1;
          *(undefined8 *)((long)puVar7 + 0x24) = uVar10;
          uVar3 = *(undefined4 *)((long)param_2 + 0x3c);
          uVar9 = *(undefined8 *)((long)param_2 + 0x1c);
          *(undefined8 *)((long)puVar7 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
          *(undefined8 *)((long)puVar7 + 0x1c) = uVar9;
          uVar9 = *(undefined8 *)((long)param_2 + 0x34);
          *(undefined8 *)((long)puVar7 + 0x2c) = *(undefined8 *)((long)param_2 + 0x2c);
          *(undefined8 *)((long)puVar7 + 0x34) = uVar9;
          *(undefined4 *)(puVar7 + 0xb) = uVar3;
          lVar8 = FUN_ffffff80082d8748(uVar3);
          if (lVar8 == 0) {
            uVar9 = 0xffffffff;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x291);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ae6d8);
            FUN_ffffff8008151e68(puVar7);
          }
          else {
            uStack_110 = *(undefined4 *)(puVar7 + 2);
            uStack_fc = *(undefined8 *)((long)puVar7 + 0x24);
            uStack_10c = *(undefined8 *)((long)puVar7 + 0x14);
            uStack_104 = *(undefined8 *)((long)puVar7 + 0x1c);
            uStack_f4 = 0;
            uStack_f0 = 0;
            uStack_e0 = *(undefined8 *)(lVar8 + 0x30);
            uStack_ec = 0;
            FUN_ffffff80082d8178(&uStack_110,1);
            puVar7[0xf] = lVar8;
            uVar3 = *(undefined4 *)(param_1 + 8);
            puVar7[10] = uStack_c8;
            puVar7[8] = uStack_d8;
            puVar7[9] = uStack_d0;
            iVar5 = FUN_ffffff80082cbaf0(uVar3);
            if (iVar5 != 0) {
              uStack_58 = puVar7[2];
              uStack_50 = puVar7[3];
              uStack_98 = 0;
              iStack_90 = 0;
              iStack_128 = 0;
              iStack_124 = 0;
              uStack_7c = 0;
              uStack_a8 = 0;
              uStack_a0 = 0;
              uStack_78 = 0;
              uStack_70 = 0;
              uStack_68 = 0;
              uStack_60 = 0;
              uStack_8 = (ulong)*(uint *)(param_1 + 8);
              uStack_48 = puVar7[4];
              uStack_40 = puVar7[5];
              uStack_38 = puVar7[6];
              uStack_30 = puVar7[7];
              uStack_28 = puVar7[8];
              uStack_20 = puVar7[9];
              uStack_18 = puVar7[10];
              uStack_10 = puVar7[0xb];
              lVar17 = *(long *)(lVar17 + 0x30);
              uStack_8c = (undefined4)*puVar7;
              uStack_88 = (undefined4)((ulong)*puVar7 >> 0x20);
              iStack_84 = (int)puVar7[1];
              iStack_80 = (int)((ulong)puVar7[1] >> 0x20);
              if (lVar17 == 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x2bd);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ae560);
                return 0xffffffff;
              }
              if ((*(code **)(lVar17 + 400) == (code *)0x0) ||
                 (iVar5 = (**(code **)(lVar17 + 400))(lVar17), iVar5 == 0)) {
                uStack_a8 = uStack_a8 & 0xffffffff00000000;
              }
              else if (iVar5 == 1) {
                uStack_a8 = CONCAT44(uStack_a8._4_4_,0x46);
              }
              else if (iVar5 == 2) {
                uStack_a8 = CONCAT44(uStack_a8._4_4_,0x47);
              }
              else {
                uStack_a8 = CONCAT44(uStack_a8._4_4_,0x48);
              }
              if (*(code **)(lVar17 + 0x130) != (code *)0x0) {
                (**(code **)(lVar17 + 0x130))(lVar17,&iStack_128,&iStack_124);
              }
              uStack_a8 = CONCAT44(iStack_128,(undefined4)uStack_a8);
              uStack_a0 = CONCAT44(iStack_128,iStack_124);
              uStack_98 = CONCAT44(iStack_128,iStack_124);
              iStack_90 = iStack_124;
              if ((iStack_84 == 0) || (iStack_80 == 0)) {
                iStack_84 = iStack_128;
                iStack_80 = iStack_124;
              }
              iVar5 = FUN_ffffff80082ca668();
              if (iVar5 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_disp_capture_commit2_ffffff80086cd9f8,0x2f2);
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ae5e8,uStack_8 & 0xffffffff,uStack_8._4_4_,
                           uStack_a8 & 0xffffffff,uStack_60 & 0xffffffff,uStack_8c,uStack_88,
                           iStack_84,iStack_80,uStack_a8._4_4_,(undefined4)uStack_a0,uStack_a0._4_4_
                           ,(undefined4)uStack_98,uStack_98._4_4_,iStack_90,uStack_78,uStack_70,
                           uStack_68,(undefined4)uStack_58,(undefined4)uStack_10,uStack_40._4_4_,
                           (undefined4)uStack_38,uStack_38._4_4_,(undefined4)uStack_30,
                           uStack_58._4_4_,(undefined4)uStack_50,uStack_50._4_4_,
                           (undefined4)uStack_48,uStack_48._4_4_,(undefined4)uStack_40,uStack_28,
                           uStack_20,uStack_18);
              }
            }
            uVar9 = FUN_ffffff8008683c10(lVar6 + 0x98);
            plVar12 = *(long **)(lVar6 + 0x20);
            *(undefined8 **)(lVar6 + 0x20) = puVar7 + 0xc;
            puVar7[0xc] = lVar6 + 0x18;
            puVar7[0xd] = plVar12;
            *plVar12 = (long)(puVar7 + 0xc);
            *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + 1;
            pppppplVar16 = (long ******)(lVar6 + 0x48);
            pppppplVar14 = (long ******)*pppppplVar16;
            if (pppppplVar16 != pppppplVar14) {
              uVar15 = *(uint *)(lVar6 + 0x58);
              pppppplVar13 = (long ******)*pppppplVar14;
              do {
                if (1 < uVar15) {
                  ppppplVar11 = *pppppplVar14;
                  ppppplVar2 = pppppplVar14[1];
                  ppppplVar11[1] = (long ****)ppppplVar2;
                  *ppppplVar2 = (long ****)ppppplVar11;
                  *pppppplVar14 = (long *****)&pppppplStack_120;
                  pppppplVar14[1] = (long *****)pppppplStack_118;
                  *pppppplStack_118 = (long *****)pppppplVar14;
                  pppppplStack_118 = pppppplVar14;
                  uVar15 = *(int *)(lVar6 + 0x58) - 1;
                  *(uint *)(lVar6 + 0x58) = uVar15;
                }
                bVar4 = pppppplVar13 != pppppplVar16;
                pppppplVar14 = pppppplVar13;
                pppppplVar13 = (long ******)*pppppplVar13;
              } while (bVar4);
            }
            FUN_ffffff8008684008(lVar6 + 0x98,uVar9);
            pppppplVar16 = (long ******)*pppppplStack_120;
            pppppplVar14 = pppppplStack_120;
            while (pppppplVar13 = pppppplVar16, &pppppplStack_120 != (long *******)pppppplVar14) {
              ppppplVar11 = pppppplVar14[1];
              pppppplVar13[1] = ppppplVar11;
              *ppppplVar11 = (long ****)pppppplVar13;
              *pppppplVar14 = (long *****)&DAT_dead000000000100;
              pppppplVar14[1] = (long *****)&DAT_dead000000000200;
              if (pppppplVar14[3] != (long *****)0x0) {
                FUN_ffffff80082d8ae0(pppppplVar14[3]);
              }
              FUN_ffffff8008151e68(pppppplVar14 + -0xc);
              pppppplVar16 = (long ******)*pppppplVar13;
              pppppplVar14 = pppppplVar13;
            }
            uVar9 = 0;
          }
        }
      }
      FUN_ffffff8008681908(lVar6 + 0x70);
    }
  }
  return uVar9;
}


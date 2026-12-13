// 功能：功能未能确认；可见将 1 写入 lVar19 偏移 0xe8 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d4e00
// address: 0xffffff80082d4e00
// body: available
// range: 0xffffff80082d4e00-0xffffff80082d52eb inclusive
// range: 0xffffff80082d52f0-0xffffff80082d54ab inclusive
// range: 0xffffff80082d54b0-0xffffff80082d5643 inclusive
// range: 0xffffff80082d5648-0xffffff80082d5867 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_ffffff80082d4e00(long param_1,long param_2,uint param_3)

{
  undefined8 uVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  undefined4 *puVar23;
  long alStack_520 [128];
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar15 = -((ulong)param_3 * 8 + 0x16 & 0xffffffff0);
  if (param_1 == 0) {
    uVar16 = 0x751;
    goto LAB_ffffff80082d4eac;
  }
  lVar19 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
  if (lVar19 == 0) {
    uVar16 = 0x756;
    goto LAB_ffffff80082d4eac;
  }
  cVar5 = *(char *)(lVar19 + 0x3d);
  iVar7 = FUN_ffffff80082ca668();
  if (iVar7 == 0) {
    uVar8 = FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
    if ((param_2 != 0 && param_3 != 0) && param_3 <= uVar8) {
LAB_ffffff80082d4ee4:
      uVar22 = 0;
      puVar10 = (undefined8 *)FUN_ffffff8008150d68((ulong)uVar8 * 0x170,0x24080c0);
      local_88 = 0;
      local_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      FUN_ffffff8008681820(0xffffff8008ac1fb0);
      uVar3 = *(uint *)(param_1 + 0x20);
      uVar20 = param_3;
      if (uVar8 < param_3) {
        uVar20 = uVar8;
      }
      *(uint *)((ulong)uVar3 * 4 + -0x7ff753c418) = uVar20;
      lVar21 = (ulong)uVar3 * 0xe00 + -0x7ff753e018;
      lVar11 = param_2;
      do {
        uVar22 = uVar22 + 1;
        FUN_ffffff8008270300(lVar21,lVar11);
        lVar21 = lVar21 + 0xe0;
        lVar11 = lVar11 + 0xe0;
      } while (uVar22 < param_3);
      lVar21 = param_1 + 0x20;
      uVar20 = 0;
      uVar22 = 0;
      *(undefined4 *)(lVar19 + 0xe8) = 1;
      puVar13 = (undefined8 *)((long)alStack_520 + lVar15 + 0x400);
      do {
        uVar22 = uVar22 + 1;
        lVar11 = FUN_ffffff80082d4b18
                           (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0xd4),
                            *(undefined4 *)(param_2 + 0xd8));
        if (lVar11 != 0) {
          (**(code **)(lVar11 + 0x80))(lVar11,param_2);
          iVar7 = (**(code **)(lVar11 + 0xa8))(lVar11);
          if ((iVar7 != 0) && ((*(uint *)(param_2 + 0x94) & 3) != 0)) {
            local_88 = *(undefined8 *)(param_2 + 0x8c);
            local_80 = CONCAT44(local_80._4_4_,*(uint *)(param_2 + 0x94));
          }
        }
        uVar16 = FUN_ffffff80082d4970(lVar21,param_2 + 0xd4,param_2 + 0xd8);
        cVar6 = *(char *)(param_2 + 0xd0);
        *puVar13 = uVar16;
        if (cVar6 != '\0') {
          uVar20 = uVar20 + 1;
        }
        param_2 = param_2 + 0xe0;
        puVar13 = puVar13 + 1;
      } while (uVar22 < param_3);
      piVar12 = (int *)FUN_ffffff80082d3540(lVar21);
      uVar22 = 0;
      puVar13 = puVar10;
      do {
        uVar22 = uVar22 + 1;
        if ((((char)piVar12[0x4c] != '\0') && (*piVar12 != 1)) && (piVar12[8] != -0x38f)) {
          uVar3 = *(uint *)((long)puVar13 + 0x24);
          *(undefined4 *)(puVar13 + 3) = *(undefined4 *)(param_1 + 0x20);
          *(int *)((long)puVar13 + 0x1c) = piVar12[0x4d];
          *(int *)(puVar13 + 4) = piVar12[0x4e];
          uVar16 = *(undefined8 *)(piVar12 + 0xc);
          *(uint *)((long)puVar13 + 0x24) = uVar3 | 1;
          *puVar13 = uVar16;
          if (piVar12[0x2a] == 2) {
            uVar4 = piVar12[0x1e];
            *(uint *)((long)puVar13 + 0x24) = uVar3 | 3;
            puVar13[2] = (ulong)uVar4;
          }
          if ((char)piVar12[0x3c] != '\0') {
            puVar13[1] = *(undefined8 *)(piVar12 + 0x42);
            *(uint *)((long)puVar13 + 0x24) = *(uint *)((long)puVar13 + 0x24) | 4;
          }
        }
        piVar12 = piVar12 + 0x56;
        puVar13 = puVar13 + 5;
      } while (uVar22 < uVar8);
      iVar7 = 0;
      puVar23 = (undefined4 *)(*(long *)((long)alStack_520 + lVar15 + 0x400) + 0x20);
      uVar22 = 0;
      uVar16 = *(undefined8 *)((ulong)*(uint *)(param_1 + 0x20) * 0x380 + -0x7ff753e7b8);
      do {
        if ((*(char *)(puVar23 + 0x44) != '\0') && (puVar23[-8] != 1)) {
          puVar13 = (undefined8 *)FUN_ffffff80082d8748(*puVar23);
          if (puVar13 == (undefined8 *)0x0) {
            iVar7 = iVar7 + 1;
            FUN_ffffff80080fcfec(&DAT_ffffff80087adda8);
            *(undefined1 *)(puVar23 + 0x44) = 0;
          }
          else {
            uVar1 = puVar13[1];
            lVar15 = (ulong)*(uint *)(param_1 + 0x20) * 0x500 +
                     (ulong)(uint)(puVar23[0x46] + puVar23[0x45] * 4) * 0x50;
            *(undefined8 *)(lVar15 + -0x7ff753c410) = *puVar13;
            *(undefined8 *)(lVar15 + -0x7ff753c408) = uVar1;
            uVar1 = puVar13[3];
            *(undefined8 *)(lVar15 + -0x7ff753c400) = puVar13[2];
            *(undefined8 *)(lVar15 + -0x7ff753c3f8) = uVar1;
            uVar1 = puVar13[5];
            *(undefined8 *)(lVar15 + -0x7ff753c3f0) = puVar13[4];
            *(undefined8 *)(lVar15 + -0x7ff753c3e8) = uVar1;
            uVar1 = puVar13[7];
            *(undefined8 *)(lVar15 + -0x7ff753c3e0) = puVar13[6];
            *(undefined8 *)(lVar15 + -0x7ff753c3d8) = uVar1;
            uVar1 = puVar13[9];
            *(undefined8 *)(lVar15 + -0x7ff753c3d0) = puVar13[8];
            *(undefined8 *)(lVar15 + -0x7ff753c3c8) = uVar1;
            *(undefined4 *)(puVar13 + 8) = *(undefined4 *)(param_1 + 0x20);
            *(undefined4 *)((long)puVar13 + 0x44) = puVar23[0x45];
            *(undefined4 *)(puVar13 + 9) = puVar23[0x46];
            *(uint *)((long)puVar13 + 0x4c) = *(uint *)((long)puVar13 + 0x4c) | 1;
            local_68 = puVar23[0x13];
            local_64 = *(undefined8 *)(puVar23 + 10);
            uStack_5c = *(undefined8 *)(puVar23 + 0xc);
            local_54 = *(undefined8 *)(puVar23 + 0xe);
            local_4c = *(undefined8 *)(puVar23 + 0x10);
            local_44 = puVar23[0x12];
            local_40 = puVar23[0x25];
            local_38 = puVar13[6];
            FUN_ffffff80082d8178(&local_68,1);
            *(undefined8 *)(puVar23 + 4) = local_30;
            *(undefined8 *)(puVar23 + 6) = uStack_28;
            *(undefined8 *)(puVar23 + 8) = local_20;
            puVar23[0x16] = (int)local_18;
            puVar23[0x17] = (int)local_10;
            puVar23[0x18] = (int)local_8;
            FUN_ffffff80082d1438(puVar13,lVar19,uVar16);
            if (puVar23[0x26] == 0) {
              iVar9 = puVar23[0x22];
            }
            else {
              FUN_ffffff80082d1560(puVar23);
              iVar9 = puVar23[0x22];
            }
            if (iVar9 == 2) {
              puVar13 = (undefined8 *)FUN_ffffff80082d8748(puVar23[0x38]);
              uVar1 = puVar13[1];
              lVar15 = (ulong)*(uint *)(param_1 + 0x20) * 0x500 +
                       (ulong)(uint)(puVar23[0x46] + puVar23[0x45] * 4) * 0x50;
              *(undefined8 *)(lVar15 + -0x7ff753c410) = *puVar13;
              *(undefined8 *)(lVar15 + -0x7ff753c408) = uVar1;
              uVar1 = puVar13[3];
              *(undefined8 *)(lVar15 + -0x7ff753c400) = puVar13[2];
              *(undefined8 *)(lVar15 + -0x7ff753c3f8) = uVar1;
              uVar1 = puVar13[5];
              *(undefined8 *)(lVar15 + -0x7ff753c3f0) = puVar13[4];
              *(undefined8 *)(lVar15 + -0x7ff753c3e8) = uVar1;
              uVar1 = puVar13[7];
              *(undefined8 *)(lVar15 + -0x7ff753c3e0) = puVar13[6];
              *(undefined8 *)(lVar15 + -0x7ff753c3d8) = uVar1;
              uVar1 = puVar13[9];
              *(undefined8 *)(lVar15 + -0x7ff753c3d0) = puVar13[8];
              *(undefined8 *)(lVar15 + -0x7ff753c3c8) = uVar1;
              if (puVar13 == (undefined8 *)0x0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_disp_mgr_set_layer_config2_ffffff80086cc8d0,0x7e2
                          );
                FUN_ffffff80080fcfec(&DAT_ffffff80087addc0);
                puVar23[0x22] = 0;
                goto LAB_ffffff80082d5238;
              }
              *(undefined4 *)(puVar13 + 8) = *(undefined4 *)(param_1 + 0x20);
              local_38 = puVar13[6];
              *(undefined4 *)((long)puVar13 + 0x44) = puVar23[0x45];
              *(undefined4 *)(puVar13 + 9) = puVar23[0x46];
              *(uint *)((long)puVar13 + 0x4c) = *(uint *)((long)puVar13 + 0x4c) | 2;
              FUN_ffffff80082d8178(&local_68,0);
              puVar23[0x16] = (int)local_18;
              puVar23[0x17] = (int)local_10;
              puVar23[0x18] = (int)local_8;
              FUN_ffffff80082d1438(puVar13,lVar19,uVar16);
              iVar9 = puVar23[0x22];
            }
            if (iVar9 == 0x20) {
              uVar3 = puVar23[0x25];
              puVar23[0x22] = 2;
              if ((uVar3 != 0) && ((uint)puVar23[0x13] < 0x40)) {
                local_30 = *(undefined8 *)(puVar23 + 4);
                uStack_28 = *(undefined8 *)(puVar23 + 6);
                local_20 = *(undefined8 *)(puVar23 + 8);
                local_18 = (ulong)(uint)puVar23[0x16];
                local_10 = (ulong)(uint)puVar23[0x17];
                local_8 = (ulong)(uint)puVar23[0x18];
                iVar9 = FUN_ffffff80082d8b80(&local_68);
                if (iVar9 == 0) {
                  uVar4 = -uVar3;
                  if (-1 < (int)uVar3) {
                    uVar4 = uVar3;
                  }
                  *(undefined8 *)(puVar23 + 4) = local_30;
                  *(undefined8 *)(puVar23 + 6) = uStack_28;
                  *(undefined8 *)(puVar23 + 8) = local_20;
                  puVar23[0x16] = (int)local_18;
                  puVar23[0x17] = (int)local_10;
                  *(ulong *)(puVar23 + 0x1e) = *(long *)(puVar23 + 0x1e) - ((ulong)uVar4 << 0x20);
                  puVar23[0x18] = (int)local_8;
                }
              }
            }
            if (*(char *)(puVar23 + 0x34) != '\0') {
              puVar13 = (undefined8 *)FUN_ffffff80082d8748(puVar23[0x38]);
              if (puVar13 == (undefined8 *)0x0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087aa470,s_disp_mgr_set_layer_config2_ffffff80086cc8d0,0x821
                          );
                FUN_ffffff80080fcfec(&DAT_ffffff80087adde8);
                *(undefined1 *)(puVar23 + 0x34) = 0;
              }
              else {
                uVar1 = puVar13[1];
                lVar15 = (ulong)*(uint *)(param_1 + 0x20) * 0x500 +
                         (ulong)(uint)(puVar23[0x46] + puVar23[0x45] * 4) * 0x50;
                *(undefined8 *)(lVar15 + -0x7ff753c410) = *puVar13;
                *(undefined8 *)(lVar15 + -0x7ff753c408) = uVar1;
                uVar1 = puVar13[3];
                *(undefined8 *)(lVar15 + -0x7ff753c400) = puVar13[2];
                *(undefined8 *)(lVar15 + -0x7ff753c3f8) = uVar1;
                uVar1 = puVar13[5];
                *(undefined8 *)(lVar15 + -0x7ff753c3f0) = puVar13[4];
                *(undefined8 *)(lVar15 + -0x7ff753c3e8) = uVar1;
                uVar1 = puVar13[7];
                *(undefined8 *)(lVar15 + -0x7ff753c3e0) = puVar13[6];
                *(undefined8 *)(lVar15 + -0x7ff753c3d8) = uVar1;
                uVar1 = puVar13[9];
                *(undefined8 *)(lVar15 + -0x7ff753c3d0) = puVar13[8];
                *(undefined8 *)(lVar15 + -0x7ff753c3c8) = uVar1;
                *(undefined4 *)(puVar13 + 8) = *(undefined4 *)(param_1 + 0x20);
                *(undefined4 *)((long)puVar13 + 0x44) = puVar23[0x45];
                *(undefined4 *)(puVar13 + 9) = puVar23[0x46];
                *(uint *)((long)puVar13 + 0x4c) = *(uint *)((long)puVar13 + 0x4c) | 4;
                *(undefined8 *)(puVar23 + 0x3a) = puVar13[6];
                FUN_ffffff80082d1438(puVar13,lVar19,uVar16);
              }
            }
          }
        }
LAB_ffffff80082d5238:
        uVar22 = uVar22 + 1;
        puVar23 = puVar23 + 0x56;
      } while (uVar22 < param_3);
      if (iVar7 == 0) {
        puVar13 = (undefined8 *)(lVar19 + 0x78);
        do {
          puVar14 = puVar13 + 1;
          *puVar13 = 0;
          puVar13 = puVar14;
        } while (puVar14 != (undefined8 *)(lVar19 + 0xb0));
        plVar18 = (long *)(lVar19 + 0x58);
        plVar17 = (long *)*plVar18;
        if (plVar18 != plVar17) {
          do {
            if (*(ulong *)(lVar19 + 0x78) < (ulong)plVar17[7]) {
              puVar13 = (undefined8 *)(lVar19 + 0xa0);
              do {
                puVar14 = puVar13 + -1;
                puVar13[1] = *puVar13;
                puVar13 = puVar14;
              } while (puVar14 != (undefined8 *)(lVar19 + 0x70));
              *(long *)(lVar19 + 0x78) = plVar17[7];
            }
            plVar17 = (long *)*plVar17;
          } while (plVar18 != plVar17);
        }
      }
      uVar22 = *(uint *)(lVar19 + 0x6c);
      if (*(uint *)(lVar19 + 0x6c) < *(uint *)(lVar19 + 0x68)) {
        uVar22 = *(uint *)(lVar19 + 0x68);
      }
      *(uint *)(lVar19 + 0x6c) = uVar22;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        if (*(code **)(param_1 + 0x130) != (code *)0x0) {
          (**(code **)(param_1 + 0x130))(param_1);
        }
        uVar22 = 0;
        lVar15 = FUN_ffffff80082d3540(lVar21);
        lVar15 = lVar15 + 0x20;
        do {
          while (uVar22 = uVar22 + 1, *(int *)(lVar15 + 0x98) != 0) {
            FUN_ffffff80082d16b0(lVar15);
            lVar15 = lVar15 + 0x158;
            if (uVar8 <= uVar22) goto LAB_ffffff80082d531c;
          }
          lVar15 = lVar15 + 0x158;
        } while (uVar22 < uVar8);
LAB_ffffff80082d531c:
        for (plVar17 = *(long **)(param_1 + 0x50); (long *)(param_1 + 0x50) != plVar17;
            plVar17 = (long *)*plVar17) {
          (*(code *)plVar17[0xf])(plVar17 + -7);
        }
      }
      *(undefined1 *)(lVar19 + 0x3d) = 0;
      if (*(char *)(lVar19 + 0x3c) == '\0') {
        uVar22 = *(int *)(lVar19 + 0x40) + 1;
        if (uVar22 < 3) {
          *(uint *)(lVar19 + 0x40) = uVar22;
        }
        else {
          *(undefined1 *)(lVar19 + 0x3d) = 1;
          *(undefined4 *)(lVar19 + 0x40) = 0;
          *(int *)(lVar19 + 0x44) = *(int *)(lVar19 + 0x44) + 1;
          (**(code **)(param_1 + 0x148))(param_1);
        }
      }
      else {
        *(undefined4 *)(lVar19 + 0x40) = 0;
      }
      uVar22 = *(uint *)(lVar19 + 0x38);
      *(uint *)(lVar19 + 0x38) = uVar20;
      uVar3 = *(uint *)(lVar19 + 0x68);
      if (uVar22 < uVar20) {
        uVar22 = uVar20;
      }
      if (uVar3 <= uVar22 * 0x14) {
        if ((((uVar3 < uVar22 * 10) &&
             ((*(char *)(lVar19 + 0x3c) == '\0' || (*(char *)(lVar19 + 0x48) != '\0')))) ||
            (cVar5 != '\0')) || (*(char *)(lVar19 + 0x3d) != '\0')) {
          *(int *)(lVar19 + 0x50) = *(int *)(lVar19 + 0x50) + 1;
          goto LAB_ffffff80082d53ac;
        }
        if (uVar22 * 10 <= uVar3) {
          *(int *)(lVar19 + 0x70) = *(int *)(lVar19 + 0x70) + 1;
        }
      }
      plVar17 = *(long **)(lVar19 + 0x58);
      plVar18 = (long *)*plVar17;
      while ((long *)(lVar19 + 0x58) != plVar17) {
        if (((ulong)plVar17[7] < *(ulong *)(lVar19 + 0xa8)) &&
           ((plVar17 == (long *)0x0 || puVar10 == (undefined8 *)0x0 ||
            (iVar7 = FUN_ffffff80082d4a30(uVar8,plVar17,puVar10), iVar7 == 0)))) {
          lVar15 = *plVar17;
          plVar2 = (long *)plVar17[1];
          *(long **)(lVar15 + 8) = plVar2;
          *plVar2 = lVar15;
          *plVar17 = (long)&DAT_dead000000000100;
          plVar17[1] = (long)&DAT_dead000000000200;
          FUN_ffffff80082d8ae0(plVar17);
          *(int *)(lVar19 + 0x68) = *(int *)(lVar19 + 0x68) + -1;
        }
        plVar17 = plVar18;
        plVar18 = (long *)*plVar18;
      }
LAB_ffffff80082d53ac:
      FUN_ffffff8008151e68(puVar10);
      FUN_ffffff8008681908(0xffffff8008ac1fb0);
      lVar15 = *(long *)(param_1 + 0x30);
      if (((local_80 & 3) == 0 || lVar15 == 0) || (*(code **)(lVar15 + 0x1f0) == (code *)0x0)) {
        return 0;
      }
      (**(code **)(lVar15 + 0x1f0))(lVar15,&local_88);
      return 0;
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_set_layer_config2_ffffff80086cc8d0,0x75b);
    FUN_ffffff80080fcfec(&DAT_ffffff80087add88,*(undefined4 *)(param_1 + 0x20),(ulong)param_3);
    uVar8 = FUN_ffffff80082cb918(*(undefined4 *)(param_1 + 0x20));
    if ((param_2 != 0 && param_3 != 0) && param_3 <= uVar8) goto LAB_ffffff80082d4ee4;
  }
  uVar16 = 0x75f;
LAB_ffffff80082d4eac:
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_set_layer_config2_ffffff80086cc8d0,uVar16);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}


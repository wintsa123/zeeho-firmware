// 功能：功能未能确认；可见对 gsm610Init、pcm_dvd_decode_init 的调用。
// rea decompile_all
// name: WAVframeDec
// address: 0x102f48
// body: available
// range: 0x102f48-0x1030cb inclusive
// range: 0x1030d0-0x10359b inclusive
// range: 0x1035a0-0x1036c3 inclusive
// range: 0x1036c8-0x1037ab inclusive
// range: 0x1037b0-0x103f13 inclusive
// range: 0x103f18-0x104063 inclusive
// range: 0x104068-0x1043bb inclusive
// range: 0x1043c0-0x104ae3 inclusive
// range: 0x104ae8-0x10516f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int WAVframeDec(long *param_1,uint *param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  bool bVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  size_t __size;
  void *pvVar17;
  ushort *puVar18;
  ushort uVar19;
  int iVar20;
  int *piVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  short sVar25;
  long lVar26;
  byte *pbVar27;
  uint uVar28;
  long lVar29;
  code *pcVar30;
  byte *pbVar31;
  int iVar32;
  long lVar33;
  undefined4 uVar34;
  undefined1 *puVar35;
  uint uVar36;
  ushort *puVar37;
  uint uVar38;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar33 = *(long *)param_1[2];
  *param_3 = 0;
  if ((int)param_1[3] == 0) {
    iVar11 = (**(code **)(*param_1 + 0x50))(param_2,0x3c,*param_1);
    if (iVar11 == 0x3c) {
      lVar26 = *param_1;
      pcVar30 = *(code **)(lVar26 + 0x60);
      *(undefined4 *)(lVar33 + 0x458) = 1;
      (*pcVar30)(&local_50,8,lVar26);
      *(int *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + 8;
      if (local_50 == 0x46464952) {
        (**(code **)(*param_1 + 0x60))(local_48,4,*param_1);
        *(int *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + 4;
        if (local_48[0] != 0x45564157) goto LAB_00103d04;
        iVar11 = 0;
        bVar8 = false;
        do {
          while( true ) {
            (**(code **)(*param_1 + 0x60))(&local_50,8,*param_1);
            *(int *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + 8;
            if (local_50 != 0x61746164) break;
            *(uint *)(lVar33 + 0x470) = local_4c;
            if (iVar11 == 1) goto LAB_001045a0;
            iVar11 = 1;
            bVar8 = true;
            (**(code **)(*param_1 + 0x70))(local_4c,*param_1);
          }
          lVar26 = *param_1;
          if (local_50 == 0x74636166) {
            (**(code **)(lVar26 + 0x60))(lVar33 + 0x478,local_4c,lVar26);
joined_r0x00104688:
            if (!bVar8) {
              *(uint *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + local_4c;
            }
          }
          else {
            if (local_50 != 0x20746d66) {
              (**(code **)(lVar26 + 0x60))(param_2,local_4c,lVar26);
              goto joined_r0x00104688;
            }
            (**(code **)(lVar26 + 0x60))(lVar33 + 0x478,local_4c,lVar26);
            if (!bVar8) {
              *(uint *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + local_4c;
            }
            sVar25 = *(short *)(lVar33 + 0x478);
            *(short *)(lVar33 + 0x45c) = sVar25;
            *(ushort *)(lVar33 + 0x45e) = *(ushort *)(lVar33 + 0x47a);
            *(ushort *)(lVar33 + 0x468) = *(ushort *)(lVar33 + 0x484);
            uVar19 = CONCAT11(*(undefined1 *)(lVar33 + 0x487),*(undefined1 *)(lVar33 + 0x486));
            *(ushort *)(lVar33 + 0x46a) = uVar19;
            *(undefined4 *)(lVar33 + 0x460) = *(undefined4 *)(lVar33 + 0x47c);
            *(undefined4 *)(lVar33 + 0x464) = *(undefined4 *)(lVar33 + 0x480);
            if (local_4c < 0x11) {
              if (sVar25 == 2 || sVar25 == 0x11) goto LAB_00104a3c;
              *(undefined2 *)(lVar33 + 0x46e) = 1;
            }
            else {
              *(undefined2 *)(lVar33 + 0x46c) = *(undefined2 *)(lVar33 + 0x488);
              if (*(short *)(lVar33 + 0x48a) == 0) {
LAB_00104a3c:
                iVar12 = (uint)uVar19 * (uint)*(ushort *)(lVar33 + 0x47a);
                uVar10 = 0;
                if (iVar12 != 0) {
                  uVar10 = (undefined2)((int)((uint)*(ushort *)(lVar33 + 0x484) << 3) / iVar12);
                }
                *(undefined2 *)(lVar33 + 0x46e) = uVar10;
              }
              else {
                *(short *)(lVar33 + 0x46e) = *(short *)(lVar33 + 0x48a);
              }
            }
            if (sVar25 == 0x45) {
              iVar11 = iVar11 + 1;
              iVar12 = (uint)*(ushort *)(lVar33 + 0x46a) * (uint)*(ushort *)(lVar33 + 0x45e);
              uVar10 = 0;
              if (iVar12 != 0) {
                uVar10 = (undefined2)((int)((uint)*(ushort *)(lVar33 + 0x468) << 3) / iVar12);
              }
              *(undefined2 *)(lVar33 + 0x46e) = uVar10;
            }
            else {
              iVar11 = iVar11 + 1;
            }
          }
        } while (iVar11 != 2);
LAB_001045a0:
        if (*(char *)(param_1[2] + 0x70) == '\x01') {
          bVar8 = true;
          goto LAB_00103d18;
        }
      }
      else {
        if (local_50 == 0x58464952) {
          lVar26 = *param_1;
          pcVar30 = *(code **)(lVar26 + 0x60);
          *(undefined4 *)(lVar33 + 0x458) = 0;
          (*pcVar30)(local_48,4,lVar26);
          *(int *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + 4;
          if (local_48[0] == 0x45564157) {
            iVar11 = 0;
            bVar8 = false;
            do {
              while( true ) {
                while( true ) {
                  (**(code **)(*param_1 + 0x60))(&local_50,8,*param_1);
                  *(int *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + 8;
                  uVar13 = (local_4c & 0xff00ff00) >> 8 | (local_4c & 0xff00ff) << 8;
                  local_4c = uVar13 >> 0x10 | uVar13 << 0x10;
                  if (local_50 != 0x61746164) break;
                  *(uint *)(lVar33 + 0x470) = local_4c;
                  if (iVar11 == 1) goto LAB_001045a0;
                  iVar11 = 1;
                  bVar8 = true;
                  (**(code **)(*param_1 + 0x70))(local_4c,*param_1);
                }
                if (local_50 != 0x74636166) break;
                (**(code **)(*param_1 + 0x60))(lVar33 + 0x478,local_4c,*param_1);
joined_r0x00104578:
                if (bVar8) {
                  bVar8 = true;
                }
                else {
                  *(uint *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + local_4c;
                }
              }
              if (local_50 != 0x20746d66) {
                (**(code **)(*param_1 + 0x70))(local_4c,*param_1,1);
                goto joined_r0x00104578;
              }
              (**(code **)(*param_1 + 0x60))(lVar33 + 0x478,local_4c,*param_1);
              if (!bVar8) {
                *(uint *)(lVar33 + 0x3c) = *(int *)(lVar33 + 0x3c) + local_4c;
              }
              sVar25 = CONCAT11(*(undefined1 *)(lVar33 + 0x478),*(undefined1 *)(lVar33 + 0x479));
              uVar19 = CONCAT11(*(undefined1 *)(lVar33 + 0x47a),*(undefined1 *)(lVar33 + 0x47b));
              *(short *)(lVar33 + 0x45c) = sVar25;
              *(ushort *)(lVar33 + 0x45e) = uVar19;
              uVar6 = CONCAT11(*(undefined1 *)(lVar33 + 0x484),*(undefined1 *)(lVar33 + 0x485));
              *(ushort *)(lVar33 + 0x468) = uVar6;
              uVar9 = CONCAT11(*(undefined1 *)(lVar33 + 0x486),*(undefined1 *)(lVar33 + 0x487));
              *(ushort *)(lVar33 + 0x46a) = uVar9;
              uVar13 = (*(uint *)(lVar33 + 0x47c) & 0xff00ff00) >> 8 |
                       (*(uint *)(lVar33 + 0x47c) & 0xff00ff) << 8;
              *(uint *)(lVar33 + 0x460) = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar13 = (*(uint *)(lVar33 + 0x480) & 0xff00ff00) >> 8 |
                       (*(uint *)(lVar33 + 0x480) & 0xff00ff) << 8;
              *(uint *)(lVar33 + 0x464) = uVar13 >> 0x10 | uVar13 << 0x10;
              if (local_4c < 0x11) {
                if (sVar25 == 2 || sVar25 == 0x11) goto LAB_00104ac0;
                *(undefined2 *)(lVar33 + 0x46e) = 1;
              }
              else {
                *(ushort *)(lVar33 + 0x46c) =
                     CONCAT11(*(undefined1 *)(lVar33 + 0x488),*(undefined1 *)(lVar33 + 0x489));
                uVar7 = *(ushort *)(lVar33 + 0x48c) >> 8 | *(ushort *)(lVar33 + 0x48c) << 8;
                if (uVar7 == 0) {
LAB_00104ac0:
                  iVar12 = (uint)uVar9 * (uint)uVar19;
                  uVar10 = 0;
                  if (iVar12 != 0) {
                    uVar10 = (undefined2)((int)((uint)uVar6 << 3) / iVar12);
                  }
                  *(undefined2 *)(lVar33 + 0x46e) = uVar10;
                }
                else {
                  *(ushort *)(lVar33 + 0x46e) = uVar7;
                }
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != 2);
            goto LAB_001045a0;
          }
        }
LAB_00103d04:
        bVar8 = false;
        if (*(char *)(param_1[2] + 0x70) != '\x01') {
          return -1;
        }
LAB_00103d18:
        if ((1 < *(ushort *)(lVar33 + 0x45e)) &&
           (iVar11 = *(int *)(lVar33 + 0x460),
           (iVar11 == 0x2ee00 || iVar11 == 0x1f400) ||
           ((iVar11 == 0x2b110 || iVar11 == 96000) ||
           ((iVar11 == 32000 || iVar11 == 0xac44) || (iVar11 == 0x15888 || iVar11 == 48000))))) {
          *(uint *)(param_1[1] + 0x30) = *(uint *)(param_1[1] + 0x30) | 1;
        }
        if (!bVar8) {
          return -1;
        }
      }
      (**(code **)(*param_1 + 0x70))(*(undefined4 *)(lVar33 + 0x3c),*param_1,0);
      uVar19 = *(ushort *)(lVar33 + 0x45e);
      uVar13 = (uint)uVar19;
      *(undefined2 *)(lVar33 + 0x80) = 0;
      *(undefined1 *)(lVar33 + 0x82) = 0;
      *(undefined1 *)(lVar33 + 0x83) = 0;
      *(long *)(lVar33 + 0x18) = (long)*(int *)(lVar33 + 0x3c);
      *(uint *)(lVar33 + 0x34) = (uint)uVar19;
      uVar28 = (uint)uVar19;
      if (uVar19 != 0) {
        puVar16 = (undefined4 *)(lVar33 + 0x40);
        do {
          *puVar16 = 0;
          puVar1 = puVar16 + 1;
          puVar16[8] = 0;
          puVar16 = puVar1;
        } while ((undefined4 *)(lVar33 + ((ulong)(uVar28 - 1) + 0x11) * 4) != puVar1);
      }
      sVar25 = *(short *)(lVar33 + 0x45c);
      *(uint *)(lVar33 + 0x38) = (uint)*(ushort *)(lVar33 + 0x46a);
      if (sVar25 == 2) {
        uVar38 = (uint)*(ushort *)(lVar33 + 0x468);
        *(undefined2 *)(lVar33 + 0x45c) = 0xe006;
        __size = (size_t)*(ushort *)(lVar33 + 0x468);
      }
      else if (sVar25 == 0x31) {
        lVar26 = gsm610Init(lVar33 + 0x45c);
        *(long *)(lVar33 + 0xc490) = lVar26;
        if (lVar26 == 0) {
          return -2;
        }
LAB_00104924:
        uVar38 = (uint)*(ushort *)(lVar33 + 0x468);
        uVar13 = *(uint *)(lVar33 + 0x34);
        __size = (size_t)*(ushort *)(lVar33 + 0x468);
        uVar28 = (uint)*(ushort *)(lVar33 + 0x45e);
      }
      else {
        uVar36 = (uint)uVar19;
        if (sVar25 == -3 || sVar25 == -0x60) {
          *(undefined2 *)(lVar33 + 0x468) = 0x8000;
          if (sVar25 == -0x60) {
            if (*(void **)(lVar33 + 0x128) != (void *)0x0) {
              free(*(void **)(lVar33 + 0x128));
              *(undefined8 *)(lVar33 + 0x128) = 0;
            }
            pcm_dvd_decode_init(lVar33 + 0x88);
            goto LAB_00104924;
          }
          __size = 0x8000;
          uVar38 = 0x8000;
          uVar28 = uVar36;
        }
        else if (sVar25 == -4) {
          __size = 0x784;
          uVar38 = 0x784;
          *(undefined2 *)(lVar33 + 0x468) = 0x784;
        }
        else {
          uVar19 = *(ushort *)(lVar33 + 0x468);
          uVar38 = (uint)uVar19;
          if (sVar25 == 1 || sVar25 == -2) {
            iVar11 = uVar28 * *(ushort *)(lVar33 + 0x46a);
            if (iVar11 == uVar38 * 8) {
              __size = (size_t)uVar19;
              uVar28 = uVar36;
            }
            else {
              uVar28 = iVar11 >> 3;
              uVar38 = uVar28 & 0xffff;
              uVar19 = (ushort)uVar28;
              *(ushort *)(lVar33 + 0x468) = uVar19;
              __size = (size_t)uVar19;
              uVar28 = uVar36;
            }
          }
          else {
            __size = (size_t)uVar19;
            uVar28 = uVar36;
          }
        }
      }
      *(uint *)(lVar33 + 0x24) = uVar38;
      *(uint *)(lVar33 + 0x28) = uVar38;
      pvVar17 = malloc(__size);
      iVar11 = *(int *)(lVar33 + 0x464);
      lVar26 = param_1[1];
      *(void **)(lVar33 + 0xc478) = pvVar17;
      iVar12 = (uVar38 + uVar13 * -4) * 4;
      *(int *)(lVar33 + 0x2c) = iVar12;
      *(int *)(lVar33 + 0x30) = iVar12;
      iVar12 = *(int *)(lVar26 + 0x28);
      *(undefined4 *)(lVar26 + 8) = *(undefined4 *)(lVar33 + 0x460);
      *(int *)(lVar26 + 0xc) = iVar11 << 3;
      *(uint *)(lVar26 + 0x10) = uVar28;
      *(uint *)(lVar33 + 0x450) = uVar28 * 0x600;
      if (iVar12 == 0) {
        *(undefined4 *)(lVar26 + 0x28) = 1;
      }
      *(undefined4 *)(param_1 + 3) = 1;
      goto LAB_00102f84;
    }
    goto LAB_001032b8;
  }
LAB_00102f84:
  uVar19 = *(ushort *)(lVar33 + 0x45c);
  if (7 < uVar19) {
    if (uVar19 == 0x31) {
      iVar11 = AudioWAVfuntionblock(param_1);
      lVar26 = param_1[1];
      *(undefined4 *)(lVar26 + 0x30) = 0;
      if (iVar11 == 0x88) {
        return 0;
      }
      if (iVar11 < 0) {
        return iVar11;
      }
      if (iVar11 == 1) goto LAB_001037d8;
      memset(*(void **)(lVar33 + 0xc478),0,(long)*(int *)(lVar33 + 0x28));
      uVar13 = *(int *)(lVar33 + 0x470) + *(int *)(lVar33 + 0x3c);
      iVar12 = *(int *)(lVar33 + 0x24);
      if ((ulong)uVar13 - *(long *)(lVar33 + 0x18) < (ulong)(long)iVar12) {
        iVar12 = uVar13 - (int)*(long *)(lVar33 + 0x18);
      }
      iVar12 = (**(code **)(*param_1 + 0x60))(*(undefined8 *)(lVar33 + 0xc478),iVar12,*param_1);
      if (iVar12 != 0) {
        *(long *)(lVar33 + 0x18) = *(long *)(lVar33 + 0x18) + (long)iVar12;
        uVar13 = gsm610decodeframe(*(undefined8 *)(lVar33 + 0xc478),iVar12,param_2,
                                   *(undefined8 *)(lVar33 + 0xc490));
        uVar19 = *(ushort *)(lVar33 + 0x45e);
        lVar26 = param_1[1];
        *param_3 = uVar13;
        iVar12 = 0;
        if (uVar19 != 0) {
          iVar12 = ((int)uVar13 / 2) / (int)(uint)uVar19;
        }
        uVar28 = *(uint *)(lVar33 + 0x460);
        iVar14 = *(int *)(lVar26 + 0x1c);
LAB_00103280:
        *(int *)(lVar26 + 0x1c) = iVar12 + iVar14;
        uVar34 = 0;
        if ((ulong)uVar28 != 0) {
          uVar34 = (undefined4)(((long)(iVar12 + iVar14) * 1000) / (long)(ulong)uVar28);
        }
        *(undefined4 *)(lVar26 + 4) = uVar34;
        goto LAB_001034a4;
      }
    }
    else {
      if (uVar19 == 0xfffe) goto LAB_001035a0;
      if (uVar19 != 0x11) goto LAB_00103398;
      sVar25 = *(short *)(lVar33 + 0x46a);
      *(undefined4 *)(param_1[1] + 0x30) = 0;
      if (sVar25 != 4) {
        return -2;
      }
      iVar11 = AudioWAVfuntionblock(param_1);
      if (iVar11 == 0x88) {
        return 0;
      }
      if (iVar11 < 0) {
        return iVar11;
      }
      if (iVar11 == 1) goto LAB_001036a0;
      memset(*(void **)(lVar33 + 0xc478),0,(long)*(int *)(lVar33 + 0x28));
      uVar13 = *(int *)(lVar33 + 0x470) + *(int *)(lVar33 + 0x3c);
      iVar12 = *(int *)(lVar33 + 0x24);
      if ((ulong)uVar13 - *(long *)(lVar33 + 0x18) < (ulong)(long)iVar12) {
        iVar12 = uVar13 - (int)*(long *)(lVar33 + 0x18);
      }
      iVar12 = (**(code **)(*param_1 + 0x60))(*(undefined8 *)(lVar33 + 0xc478),iVar12,*param_1);
      if (iVar12 != 0) {
        pbVar31 = *(byte **)(lVar33 + 0xc478);
        *(long *)(lVar33 + 0x18) = *(long *)(lVar33 + 0x18) + (long)iVar12;
        *(byte **)(lVar33 + 0xc480) = pbVar31;
        if (*(int *)(lVar33 + 0x34) < 1) {
          puVar24 = param_2;
        }
        else {
          iVar12 = 0;
          piVar21 = (int *)(lVar33 + 0x40);
          puVar23 = param_2;
          do {
            iVar12 = iVar12 + 1;
            *(byte *)puVar23 = *pbVar31;
            *(byte *)((long)puVar23 + 1) = *(byte *)(*(long *)(lVar33 + 0xc480) + 1);
            pbVar27 = *(byte **)(lVar33 + 0xc480);
            *param_3 = *param_3 + 2;
            *(byte **)(lVar33 + 0xc480) = pbVar27 + 1;
            pbVar31 = pbVar27 + 4;
            bVar4 = *pbVar27;
            *(ushort *)(lVar33 + 0x20) = (ushort)bVar4;
            *(byte **)(lVar33 + 0xc480) = pbVar27 + 2;
            sVar25 = CONCAT11(pbVar27[1],bVar4);
            *(short *)(lVar33 + 0x20) = sVar25;
            *piVar21 = (int)sVar25;
            *(byte **)(lVar33 + 0xc480) = pbVar27 + 3;
            piVar21[8] = (uint)pbVar27[2];
            *(byte **)(lVar33 + 0xc480) = pbVar31;
            piVar21 = piVar21 + 1;
            puVar24 = (uint *)((long)puVar23 + 2);
            puVar23 = (uint *)((long)puVar23 + 2);
          } while (iVar12 < *(int *)(lVar33 + 0x34));
        }
        memset(puVar24,0,(long)*(int *)(lVar33 + 0x2c));
        *(uint **)(lVar33 + 0xc488) = puVar24;
        AudioWAVadpcm_decoder
                  (*(undefined8 *)(lVar33 + 0xc480),puVar24,*(int *)(lVar33 + 0x2c) / 2,
                   lVar33 + 0x40,*(undefined4 *)(lVar33 + 0x34));
        uVar19 = *(ushort *)(lVar33 + 0x45e);
        uVar13 = *param_3 + *(int *)(lVar33 + 0x30);
        lVar26 = param_1[1];
        *param_3 = uVar13;
        uVar28 = *(uint *)(lVar33 + 0x460);
        iVar12 = *(int *)(lVar26 + 0x1c);
        iVar14 = 0;
        if (uVar19 != 0) {
          iVar14 = ((int)uVar13 / 2) / (int)(uint)uVar19;
        }
        goto LAB_00103280;
      }
    }
LAB_00103368:
    cVar5 = *(char *)(param_1[2] + 0x5c);
joined_r0x001032c4:
    if (cVar5 == '\x01') {
      return 5;
    }
    return -2;
  }
  if (uVar19 < 6) {
    if (uVar19 == 1) {
LAB_001035a0:
      iVar11 = AudioWAVfuntionpcm(param_1);
      if (iVar11 == 0x88) {
        return 0;
      }
      if (iVar11 < 0) {
        return iVar11;
      }
      if (iVar11 == 1) {
LAB_001036a0:
        uVar34 = 0;
        if ((ulong)*(uint *)(lVar33 + 0x460) != 0) {
          uVar34 = (undefined4)
                   (((long)*(int *)(param_1[1] + 0x1c) * 1000) /
                   (long)(ulong)*(uint *)(lVar33 + 0x460));
        }
        *(undefined4 *)(param_1[1] + 4) = uVar34;
        return 1;
      }
      if (*(short *)(lVar33 + 0x46a) == 0x10) {
        lVar26 = *param_1;
        iVar12 = *(int *)(lVar33 + 0x474);
        *(short *)(lVar26 + 0x12) = (short)*(undefined4 *)(lVar33 + 0x458);
        if (iVar12 == 1) {
          lVar29 = param_1[1];
          uVar34 = *(undefined4 *)(lVar33 + 0x460);
          *(uint *)(lVar29 + 0x10) = (uint)*(ushort *)(lVar33 + 0x45e);
          *(undefined4 *)(lVar29 + 8) = uVar34;
          *(undefined4 *)(lVar29 + 0x38) = 0x10;
        }
        iVar12 = *(int *)(lVar33 + 0x450);
        iVar14 = iVar12;
        if ((*(uint *)(lVar33 + 0x470) < 0x7fffffff) &&
           (uVar13 = *(uint *)(lVar33 + 0x470) + *(int *)(lVar33 + 0x3c),
           iVar14 = uVar13 - (int)*(long *)(lVar33 + 0x18),
           (ulong)(*(long *)(lVar33 + 0x18) + (long)iVar12) <= (ulong)uVar13)) {
          iVar14 = iVar12;
        }
        uVar13 = (**(code **)(lVar26 + 0x60))(param_2,iVar14);
        goto LAB_00103640;
      }
      iVar12 = *(int *)(lVar33 + 0x450);
      iVar14 = iVar12;
      if ((*(uint *)(lVar33 + 0x470) < 0x7fffffff) &&
         (uVar13 = *(uint *)(lVar33 + 0x470) + *(int *)(lVar33 + 0x3c),
         iVar14 = uVar13 - (int)*(long *)(lVar33 + 0x18),
         (ulong)(*(long *)(lVar33 + 0x18) + (long)iVar12) <= (ulong)uVar13)) {
        iVar14 = iVar12;
      }
      pbVar31 = (byte *)(lVar33 + 0x478);
      uVar13 = (**(code **)(*param_1 + 0x60))(pbVar31,iVar14,*param_1);
      iVar12 = (int)uVar13 >> 2;
      if (*(int *)(lVar33 + 0x474) == 1) {
        sVar25 = *(short *)(lVar33 + 0x46a);
        puVar24 = param_2;
        if (sVar25 == 8) {
          lVar26 = param_1[1];
          uVar34 = *(undefined4 *)(lVar33 + 0x460);
          *(undefined4 *)(lVar26 + 0x38) = 0x10;
          uVar19 = *(ushort *)(lVar33 + 0x45e);
          *(undefined4 *)(lVar26 + 8) = uVar34;
          *(uint *)(lVar26 + 0x10) = (uint)uVar19;
          if ((int)uVar13 < 1) goto LAB_00103640;
          puVar24 = (uint *)((long)param_2 + ((ulong)(uVar13 - 1) + 1) * 2);
          puVar23 = param_2;
          pbVar27 = pbVar31;
          do {
            bVar4 = *pbVar27;
            puVar22 = (uint *)((long)puVar23 + 2);
            *(byte *)puVar23 = 0;
            *(byte *)((long)puVar23 + 1) = bVar4 + 0x80;
            puVar23 = puVar22;
            pbVar27 = pbVar27 + 1;
          } while (puVar22 != puVar24);
          sVar25 = *(short *)(lVar33 + 0x46a);
        }
        if (sVar25 == 0x18) {
          lVar26 = param_1[1];
          iVar14 = *(int *)(lVar33 + 0x458);
          *(undefined4 *)(lVar26 + 8) = *(undefined4 *)(lVar33 + 0x460);
          *(undefined4 *)(lVar26 + 0x38) = 0x20;
          iVar20 = (int)uVar13 / 3;
          *(uint *)(lVar26 + 0x10) = (uint)*(ushort *)(lVar33 + 0x45e);
          if (iVar14 == 1) {
            if (0 < iVar20) {
              puVar23 = puVar24 + (ulong)(iVar20 - 1) + 1;
              puVar22 = puVar24;
              pbVar27 = pbVar31;
              do {
                *(byte *)puVar22 = 0;
                puVar24 = puVar22 + 1;
                *(byte *)((long)puVar22 + 1) = *pbVar27;
                *(byte *)((long)puVar22 + 2) = pbVar27[1];
                *(byte *)((long)puVar22 + 3) = pbVar27[2];
                puVar22 = puVar24;
                pbVar27 = pbVar27 + 3;
              } while (puVar24 != puVar23);
              sVar25 = *(short *)(lVar33 + 0x46a);
              goto LAB_00104080;
            }
          }
          else if ((iVar14 == 0) && (0 < iVar20)) {
            puVar23 = puVar24 + (ulong)(iVar20 - 1) + 1;
            puVar22 = puVar24;
            pbVar27 = pbVar31;
            do {
              *(byte *)puVar22 = 0;
              puVar24 = puVar22 + 1;
              *(byte *)((long)puVar22 + 1) = pbVar27[2];
              *(byte *)((long)puVar22 + 2) = pbVar27[1];
              *(byte *)((long)puVar22 + 3) = *pbVar27;
              puVar22 = puVar24;
              pbVar27 = pbVar27 + 3;
            } while (puVar24 != puVar23);
            sVar25 = *(short *)(lVar33 + 0x46a);
            goto LAB_00104080;
          }
        }
        else {
LAB_00104080:
          if (sVar25 == 0x20) {
            lVar26 = param_1[1];
            uVar34 = *(undefined4 *)(lVar33 + 0x460);
            *(undefined4 *)(lVar26 + 0x38) = 0x20;
            iVar14 = *(int *)(lVar33 + 0x458);
            *(undefined4 *)(lVar26 + 8) = uVar34;
            *(uint *)(lVar26 + 0x10) = (uint)*(ushort *)(lVar33 + 0x45e);
            if (iVar14 == 1) {
              if (iVar12 < 1) goto LAB_00103640;
              puVar23 = puVar24;
              do {
                puVar22 = puVar23 + 1;
                *(byte *)puVar23 = *pbVar31;
                *(byte *)((long)puVar23 + 1) = pbVar31[1];
                *(byte *)((long)puVar23 + 2) = pbVar31[2];
                *(byte *)((long)puVar23 + 3) = pbVar31[3];
                puVar23 = puVar22;
                pbVar31 = pbVar31 + 4;
              } while (puVar22 != puVar24 + (ulong)(iVar12 - 1) + 1);
            }
            else {
              if ((iVar14 != 0) || (iVar12 < 1)) goto LAB_00103640;
              puVar23 = puVar24;
              do {
                puVar22 = puVar23 + 1;
                *(byte *)puVar23 = pbVar31[3];
                *(byte *)((long)puVar23 + 1) = pbVar31[2];
                *(byte *)((long)puVar23 + 2) = pbVar31[1];
                *(byte *)((long)puVar23 + 3) = *pbVar31;
                puVar23 = puVar22;
                pbVar31 = pbVar31 + 4;
              } while (puVar22 != puVar24 + (ulong)(iVar12 - 1) + 1);
            }
            goto LAB_00103644;
          }
        }
LAB_00103640:
        if (uVar13 == 0) goto LAB_00103368;
      }
      else {
        sVar25 = *(short *)(lVar33 + 0x46a);
        puVar24 = param_2;
        if (sVar25 == 8) {
          if ((int)uVar13 < 1) goto LAB_00103640;
          puVar24 = (uint *)((long)param_2 + ((ulong)(uVar13 - 1) + 1) * 2);
          puVar23 = param_2;
          pbVar27 = pbVar31;
          do {
            bVar4 = *pbVar27;
            puVar22 = (uint *)((long)puVar23 + 2);
            *(byte *)puVar23 = 0;
            *(byte *)((long)puVar23 + 1) = bVar4 + 0x80;
            puVar23 = puVar22;
            pbVar27 = pbVar27 + 1;
          } while (puVar22 != puVar24);
          sVar25 = *(short *)(lVar33 + 0x46a);
        }
        if (sVar25 == 0x18) {
          iVar14 = (int)uVar13 / 3;
          if (*(int *)(lVar33 + 0x458) == 1) {
            if (0 < iVar14) {
              puVar23 = (uint *)((long)puVar24 + ((ulong)(iVar14 - 1) + 1) * 2);
              puVar22 = puVar24;
              pbVar27 = (byte *)(lVar33 + 0x479);
              do {
                puVar24 = (uint *)((long)puVar22 + 2);
                *(byte *)puVar22 = *pbVar27;
                *(byte *)((long)puVar22 + 1) = pbVar27[1];
                puVar22 = puVar24;
                pbVar27 = pbVar27 + 3;
              } while (puVar23 != puVar24);
              sVar25 = *(short *)(lVar33 + 0x46a);
              goto LAB_00103638;
            }
          }
          else if ((*(int *)(lVar33 + 0x458) == 0) && (0 < iVar14)) {
            puVar23 = (uint *)((long)puVar24 + ((ulong)(iVar14 - 1) + 1) * 2);
            puVar22 = puVar24;
            pbVar27 = pbVar31;
            do {
              puVar24 = (uint *)((long)puVar22 + 2);
              *(byte *)puVar22 = pbVar27[1];
              *(byte *)((long)puVar22 + 1) = *pbVar27;
              puVar22 = puVar24;
              pbVar27 = pbVar27 + 3;
            } while (puVar23 != puVar24);
            sVar25 = *(short *)(lVar33 + 0x46a);
            goto LAB_00103638;
          }
          goto LAB_00103640;
        }
LAB_00103638:
        if (sVar25 != 0x20) goto LAB_00103640;
        if (*(int *)(lVar33 + 0x458) == 1) {
          if (iVar12 < 1) goto LAB_00103640;
          puVar23 = puVar24;
          pbVar31 = (byte *)(lVar33 + 0x47a);
          do {
            puVar22 = (uint *)((long)puVar23 + 2);
            *(byte *)puVar23 = *pbVar31;
            *(byte *)((long)puVar23 + 1) = pbVar31[1];
            puVar23 = puVar22;
            pbVar31 = pbVar31 + 4;
          } while (puVar22 != (uint *)((long)puVar24 + ((ulong)(iVar12 - 1) + 1) * 2));
        }
        else {
          if ((*(int *)(lVar33 + 0x458) != 0) || (iVar12 < 1)) goto LAB_00103640;
          puVar23 = puVar24;
          do {
            puVar22 = (uint *)((long)puVar23 + 2);
            *(byte *)puVar23 = pbVar31[1];
            *(byte *)((long)puVar23 + 1) = *pbVar31;
            puVar23 = puVar22;
            pbVar31 = pbVar31 + 4;
          } while ((uint *)((long)puVar24 + ((ulong)(iVar12 - 1) + 1) * 2) != puVar22);
        }
      }
LAB_00103644:
      uVar19 = *(ushort *)(lVar33 + 0x468);
      lVar26 = param_1[1];
      iVar14 = *(int *)(lVar33 + 0x474);
      uVar28 = *(uint *)(lVar33 + 0x460);
      iVar12 = 0;
      if (uVar19 != 0) {
        iVar12 = (int)uVar13 / (int)(uint)uVar19;
      }
      iVar12 = iVar12 + *(int *)(lVar26 + 0x1c);
      *(int *)(lVar26 + 0x1c) = iVar12;
      uVar34 = 0;
      if ((ulong)uVar28 != 0) {
        uVar34 = (undefined4)(((long)iVar12 * 1000) / (long)(ulong)uVar28);
      }
      *(undefined4 *)(lVar26 + 4) = uVar34;
      uVar28 = (uint)uVar19;
      if ((iVar14 == 1) && (*(short *)(lVar33 + 0x46a) != 8)) {
        if (*(short *)(lVar33 + 0x46a) == 0x18) {
          uVar38 = 0;
          if (uVar28 != 0) {
            uVar38 = (int)(uVar13 * 4 * (uint)*(ushort *)(lVar33 + 0x45e)) / (int)uVar28;
          }
          *param_3 = uVar38;
        }
        else {
          *param_3 = uVar13;
        }
      }
      else {
        uVar38 = 0;
        if (uVar28 != 0) {
          uVar38 = (int)(uVar13 * 2 * (uint)*(ushort *)(lVar33 + 0x45e)) / (int)uVar28;
        }
        *param_3 = uVar38;
      }
      *(long *)(lVar33 + 0x18) = *(long *)(lVar33 + 0x18) + (long)(int)uVar13;
    }
    else {
      if (uVar19 == 3) {
        iVar11 = AudioWAVfuntionpcm(param_1);
        if (iVar11 == 0x88) {
          return 0;
        }
        if (iVar11 < 0) {
          return iVar11;
        }
        if (iVar11 == 1) goto LAB_001036a0;
        uVar13 = *(int *)(lVar33 + 0x470) + *(int *)(lVar33 + 0x3c);
        if ((ulong)uVar13 - *(long *)(lVar33 + 0x18) < (ulong)(long)*(int *)(lVar33 + 0x450)) {
          iVar12 = (**(code **)(*param_1 + 0x60))
                             (param_2,uVar13 - (int)*(long *)(lVar33 + 0x18),*param_1);
        }
        else {
          iVar12 = (**(code **)(*param_1 + 0x60))(param_2,*(int *)(lVar33 + 0x450),*param_1);
        }
        if (iVar12 == 0) goto LAB_00103368;
        lVar26 = param_1[1];
        sVar25 = *(short *)(lVar33 + 0x46a);
        *(undefined4 *)(lVar26 + 0x38) = 0x10;
        if (sVar25 != 0x20) {
          return -1;
        }
        if (*(int *)(lVar26 + 0x30) == 0) {
          iVar14 = iVar12 + 3;
          if (-1 < iVar12) {
            iVar14 = iVar12;
          }
          if (0 < iVar14 >> 2) {
            lVar29 = 0;
            do {
              iVar20 = (int)((float)param_2[lVar29] * 32768.0);
              if (iVar20 < -0x8000) {
                iVar20 = -0x8000;
              }
              if (0x7fff < iVar20) {
                iVar20 = 0x7fff;
              }
              *(short *)((long)param_2 + lVar29 * 2) = (short)iVar20;
              lVar29 = lVar29 + 1;
            } while ((int)lVar29 < iVar14 >> 2);
          }
          iVar14 = 0x10;
        }
        else {
          iVar14 = iVar12 + 3;
          if (-1 < iVar12) {
            iVar14 = iVar12;
          }
          if (0 < iVar14 >> 2) {
            lVar29 = 0;
            do {
              param_2[lVar29] = (uint)(long)((float)param_2[lVar29] * 2.1474836e+09);
              lVar29 = lVar29 + 1;
            } while ((int)lVar29 < iVar14 >> 2);
          }
          iVar14 = 0x20;
          *(undefined4 *)(lVar26 + 0x38) = 0x20;
        }
        uVar19 = *(ushort *)(lVar33 + 0x468);
        iVar20 = 0;
        if (uVar19 != 0) {
          iVar20 = iVar12 / (int)(uint)uVar19;
        }
        iVar20 = iVar20 + *(int *)(lVar26 + 0x1c);
        *(int *)(lVar26 + 0x1c) = iVar20;
        uVar34 = 0;
        if ((ulong)*(uint *)(lVar33 + 0x460) != 0) {
          uVar34 = (undefined4)(((long)iVar20 * 1000) / (long)(ulong)*(uint *)(lVar33 + 0x460));
        }
        iVar20 = iVar12 * iVar14 * (uint)*(ushort *)(lVar33 + 0x45e);
        *(undefined4 *)(lVar26 + 4) = uVar34;
        iVar14 = iVar20 + 7;
        if (-1 < iVar20) {
          iVar14 = iVar20;
        }
        lVar29 = *(long *)(lVar33 + 0x18);
        uVar13 = 0;
        if (uVar19 != 0) {
          uVar13 = (iVar14 >> 3) / (int)(uint)uVar19;
        }
        *param_3 = uVar13;
        *(long *)(lVar33 + 0x18) = lVar29 + iVar12;
        goto LAB_001034a4;
      }
LAB_00103398:
      local_58 = 0x8000;
      iVar11 = AudioWAVfuntionblock(param_1);
      if (iVar11 == 0x88) {
        return 0;
      }
      if (iVar11 < 0) {
        return iVar11;
      }
      if (iVar11 == 1) goto LAB_001036a0;
      iVar12 = *(int *)(lVar33 + 0x464);
      uVar19 = *(ushort *)(lVar33 + 0x45c);
      uVar6 = *(ushort *)(lVar33 + 0x45e);
      uVar34 = *(undefined4 *)(lVar33 + 0x460);
      *(uint *)(*(long *)(lVar33 + 0x120) + 0xc) = (uint)uVar19;
      *(int *)(lVar33 + 0x90) = iVar12 << 3;
      *(undefined4 *)(lVar33 + 0xd8) = uVar34;
      *(uint *)(lVar33 + 0xdc) = (uint)uVar6;
      uVar34 = *(undefined4 *)(lVar33 + 0x24);
      *(uint *)(lVar33 + 0x260) = (uint)*(ushort *)(lVar33 + 0x46a);
      *(undefined4 *)(lVar33 + 0x1cc) = uVar34;
      if (uVar19 == 0xffa0) {
        local_54 = 0;
        uVar15 = (**(code **)(*param_1 + 0x50))(*(undefined8 *)(lVar33 + 0xc478),0x780,*param_1);
        if ((int)uVar15 < 0x780) {
          iVar11 = 5;
          if (*(char *)(param_1[2] + 0x5c) != '\x01') {
            iVar11 = -2;
          }
          return iVar11;
        }
        (**(code **)(*param_1 + 0x58))(uVar15,*param_1);
        local_38 = *(undefined8 *)(lVar33 + 0xc478);
        local_30 = CONCAT44(local_30._4_4_,(int)uVar15);
        iVar11 = pcm_dvd_decode_frame(lVar33 + 0x88,param_2,&local_54,local_48);
        if (iVar11 < 0) {
          return -1;
        }
        local_54 = *(int *)(lVar33 + 0xdc) * local_54;
        if ((0x10 < *(int *)(lVar33 + 0x260)) && (0 < local_54)) {
          pbVar31 = (byte *)((long)param_2 + 2);
          puVar24 = param_2;
          do {
            pbVar27 = pbVar31 + 4;
            *(byte *)puVar24 = *pbVar31;
            *(byte *)((long)puVar24 + 1) = pbVar31[1];
            pbVar31 = pbVar27;
            puVar24 = (uint *)((long)puVar24 + 2);
          } while ((byte *)((long)param_2 + (ulong)(local_54 - 1) * 4 + 6) != pbVar27);
        }
        local_58 = local_54 * 2;
        uVar13 = (uint)*(ushort *)(lVar33 + 0x45e);
        lVar26 = param_1[1];
        *param_3 = local_58;
        iVar11 = 0;
        uVar34 = *(undefined4 *)(lVar33 + 0x90);
        uVar3 = *(undefined4 *)(lVar33 + 0xdc);
        *(undefined4 *)(lVar26 + 0x38) = 0x10;
        *(undefined4 *)(lVar26 + 0xc) = uVar34;
        *(undefined4 *)(lVar26 + 0x10) = uVar3;
      }
      else {
        if ((ushort)(uVar19 + 4) < 2) {
          if (*(int *)(param_1[1] + 0x30) != 1) {
            iVar12 = (**(code **)(*param_1 + 0x50))(*(undefined8 *)(lVar33 + 0xc478),4,*param_1);
            if (iVar12 != 0) {
              local_38 = *(undefined8 *)(lVar33 + 0xc478);
              local_30 = CONCAT44(local_30._4_4_,iVar12);
              iVar12 = AudioWAVpcm_bluray_decode_frame
                                 (lVar33 + 0x88,param_2,&local_58,local_48,param_1);
              uVar34 = *(undefined4 *)(lVar33 + 0xd8);
              uVar28 = *(uint *)(lVar33 + 0xdc);
              lVar26 = param_1[1];
              *(undefined4 *)(lVar33 + 0x460) = uVar34;
              uVar13 = uVar28 & 0xffff;
              *(short *)(lVar33 + 0x45e) = (short)uVar28;
              *(undefined4 *)(lVar26 + 0xc) = *(undefined4 *)(lVar33 + 0x90);
              *(uint *)(lVar26 + 0x10) = uVar28 & 0xffff;
              if (uVar28 != 0) {
                uVar10 = 0;
                if (uVar28 != 0) {
                  uVar10 = (undefined2)(((int)local_58 >> 1) / (int)uVar28);
                }
                *(undefined2 *)(lVar33 + 0x46e) = uVar10;
              }
              if (iVar12 < 1) {
                *(undefined4 *)(lVar26 + 8) = uVar34;
                if (iVar12 != 0) goto LAB_001032b8;
              }
              else {
                *(short *)(lVar33 + 0x468) = (short)iVar12;
                *(long *)(lVar33 + 0x18) = *(long *)(lVar33 + 0x18) + (long)iVar12;
                *(undefined4 *)(lVar26 + 8) = uVar34;
              }
              goto LAB_00103468;
            }
            goto LAB_001032b8;
          }
          local_48[0] = 0;
          local_48[1] = 1;
          local_48[2] = 0;
          local_48[3] = 2;
          local_38 = 0x300000003;
          local_30 = 0x400000004;
          local_28 = 0x600000005;
          uStack_20 = 0x800000007;
          local_18 = 0;
          uStack_10 = 0;
          iVar12 = (**(code **)(*param_1 + 0x50))(*(undefined8 *)(lVar33 + 0xc478),4,*param_1);
          if (iVar12 == 0) goto LAB_001032b8;
          puVar37 = *(ushort **)(lVar33 + 0xc478);
          local_58 = (uint)(*puVar37 >> 8) | (*puVar37 & 0xff00ff) << 8;
          uVar28 = local_48[(byte)((byte)puVar37[1] >> 4)];
          bVar4 = (byte)puVar37[1] & 0xf;
          if (bVar4 == 4) {
            uVar34 = 96000;
          }
          else if (bVar4 == 5) {
            uVar34 = 0x2ee00;
          }
          else {
            uVar34 = 48000;
            if (bVar4 != 1) {
              return -2;
            }
          }
          bVar4 = *(byte *)((long)puVar37 + 3) >> 6;
          if (bVar4 == 2) {
            if (*(int *)(param_1[2] + 0x2a4) != 0) {
              return -2;
            }
            iVar12 = 0x14;
            goto LAB_001042d0;
          }
          if (bVar4 == 3) {
            if (*(uint *)(param_1[2] + 0x2a4) == 0) {
              iVar12 = 0x18;
              goto LAB_001042d0;
            }
            local_58 = *(uint *)(param_1[2] + 0x2a4);
LAB_00104e08:
            lVar26 = *param_1;
            *(undefined4 *)(param_1[1] + 0x38) = 0x20;
            iVar12 = (**(code **)(lVar26 + 0x60))(puVar37,local_58 + 4,lVar26);
            if (iVar12 != 0) {
              puVar37 = puVar37 + 2;
              iVar12 = 0;
              if (uVar28 != 0) {
                iVar12 = ((int)local_58 / 3) / (int)uVar28;
              }
              if (0 < iVar12) {
                iVar14 = 0;
                puVar24 = param_2;
                do {
                  switch(uVar28) {
                  case 1:
                  case 2:
                  case 3:
                  case 4:
                  case 5:
                    iVar20 = 0;
                    puVar18 = puVar37;
                    puVar23 = puVar24;
                    do {
                      iVar20 = iVar20 + 1;
                      *puVar23 = (uint)*(byte *)((long)puVar18 + 1) << 0x10 |
                                 (uint)(byte)*puVar18 << 0x18 | (uint)(byte)puVar18[1] << 8;
                      puVar18 = (ushort *)((long)puVar18 + 3);
                      puVar23 = puVar23 + 1;
                    } while (iVar20 < (int)uVar28);
                    break;
                  case 6:
                    *puVar24 = (uint)*(byte *)((long)puVar37 + 1) << 0x10 |
                               (uint)(byte)*puVar37 << 0x18 | (uint)(byte)puVar37[1] << 8;
                    puVar24[1] = (uint)(byte)puVar37[2] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 3) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 5) << 8;
                    puVar24[2] = (uint)*(byte *)((long)puVar37 + 7) << 0x10 |
                                 (uint)(byte)puVar37[3] << 0x18 | (uint)(byte)puVar37[4] << 8;
                    puVar24[4] = (uint)(byte)puVar37[5] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 9) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0xb) << 8;
                    puVar24[5] = (uint)*(byte *)((long)puVar37 + 0xd) << 0x10 |
                                 (uint)(byte)puVar37[6] << 0x18 | (uint)(byte)puVar37[7] << 8;
                    puVar24[3] = (uint)(byte)puVar37[8] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 0xf) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0x11) << 8;
                    break;
                  case 7:
                    *puVar24 = (uint)*(byte *)((long)puVar37 + 1) << 0x10 |
                               (uint)(byte)*puVar37 << 0x18 | (uint)(byte)puVar37[1] << 8;
                    puVar24[1] = (uint)(byte)puVar37[2] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 3) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 5) << 8;
                    puVar24[2] = (uint)*(byte *)((long)puVar37 + 7) << 0x10 |
                                 (uint)(byte)puVar37[3] << 0x18 | (uint)(byte)puVar37[4] << 8;
                    puVar24[5] = (uint)(byte)puVar37[5] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 9) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0xb) << 8;
                    puVar24[3] = (uint)*(byte *)((long)puVar37 + 0xd) << 0x10 |
                                 (uint)(byte)puVar37[6] << 0x18 | (uint)(byte)puVar37[7] << 8;
                    puVar24[4] = (uint)(byte)puVar37[8] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 0xf) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0x11) << 8;
                    puVar24[6] = (uint)*(byte *)((long)puVar37 + 0x13) << 0x10 |
                                 (uint)(byte)puVar37[9] << 0x18 | (uint)(byte)puVar37[10] << 8;
                    break;
                  case 8:
                    *puVar24 = (uint)*(byte *)((long)puVar37 + 1) << 0x10 |
                               (uint)(byte)*puVar37 << 0x18 | (uint)(byte)puVar37[1] << 8;
                    puVar24[1] = (uint)(byte)puVar37[2] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 3) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 5) << 8;
                    puVar24[2] = (uint)*(byte *)((long)puVar37 + 7) << 0x10 |
                                 (uint)(byte)puVar37[3] << 0x18 | (uint)(byte)puVar37[4] << 8;
                    puVar24[6] = (uint)(byte)puVar37[5] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 9) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0xb) << 8;
                    puVar24[4] = (uint)*(byte *)((long)puVar37 + 0xd) << 0x10 |
                                 (uint)(byte)puVar37[6] << 0x18 | (uint)(byte)puVar37[7] << 8;
                    puVar24[5] = (uint)(byte)puVar37[8] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 0xf) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0x11) << 8;
                    puVar24[7] = (uint)*(byte *)((long)puVar37 + 0x13) << 0x10 |
                                 (uint)(byte)puVar37[9] << 0x18 | (uint)(byte)puVar37[10] << 8;
                    puVar24[3] = (uint)(byte)puVar37[0xb] << 0x10 |
                                 (uint)*(byte *)((long)puVar37 + 0x15) << 0x18 |
                                 (uint)*(byte *)((long)puVar37 + 0x17) << 8;
                    break;
                  default:
                    return -2;
                  }
                  iVar14 = iVar14 + 1;
                  puVar24 = (uint *)((long)puVar24 +
                                    (-(ulong)(uVar28 >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)uVar28 << 2));
                  puVar37 = (ushort *)((long)puVar37 + (long)(int)(uVar28 * 3));
                } while (iVar12 != iVar14);
              }
              local_58 = (int)(local_58 << 2) / 3;
              goto LAB_00104ccc;
            }
          }
          else {
            if (bVar4 == 1) {
              uVar13 = *(uint *)(param_1[2] + 0x2a4);
              if (uVar13 == 0) {
                iVar12 = 0x10;
                goto LAB_001042d0;
              }
              local_58 = uVar13;
            }
            else {
              iVar12 = 0;
              if (*(int *)(param_1[2] + 0x2a4) != 0) {
                return -2;
              }
LAB_001042d0:
              iVar14 = (**(code **)(*param_1 + 0x50))(puVar37,local_58 + 8,*param_1);
              if (iVar14 == 0) goto LAB_001032b8;
              lVar29 = param_1[2];
              lVar26 = (long)(int)(local_58 + 4);
              *(uint *)(lVar29 + 0x2a4) = local_58;
              if ((((*(char *)((long)puVar37 + lVar26) != (char)*puVar37) &&
                   (*(char *)((long)puVar37 + lVar26 + 1) != *(char *)((long)puVar37 + 1))) &&
                  (*(char *)((long)puVar37 + lVar26 + 2) != (char)puVar37[1])) &&
                 (*(char *)((long)puVar37 + lVar26 + 3) != *(char *)((long)puVar37 + 3))) {
                if ((int)local_58 < 1) {
                  local_58 = 0;
                }
                else {
                  puVar18 = puVar37 + 2;
                  uVar13 = 0;
                  do {
                    if ((((char)*puVar18 == (char)*puVar37) &&
                        (*(char *)((long)puVar18 + 1) == *(char *)((long)puVar37 + 1))) &&
                       (((char)puVar18[1] == (char)puVar37[1] &&
                        (*(char *)((long)puVar18 + 3) == *(char *)((long)puVar37 + 3))))) {
                      local_58 = uVar13;
                      break;
                    }
                    uVar13 = uVar13 + 1;
                    puVar18 = (ushort *)((long)puVar18 + 1);
                  } while (local_58 != uVar13);
                }
                *(uint *)(lVar29 + 0x2a4) = local_58;
              }
              local_58 = *(uint *)(lVar29 + 0x2a4);
              if (iVar12 != 0x10) {
                if (iVar12 != 0x18) {
                  return -2;
                }
                goto LAB_00104e08;
              }
            }
            lVar26 = *param_1;
            *(undefined4 *)(param_1[1] + 0x38) = 0x10;
            iVar12 = (**(code **)(lVar26 + 0x60))(puVar37,local_58 + 4,lVar26);
            if (iVar12 != 0) {
              puVar37 = puVar37 + 2;
              iVar12 = 0;
              if (uVar28 != 0) {
                iVar12 = ((int)local_58 / 2) / (int)uVar28;
              }
              if (0 < iVar12) {
                iVar14 = 0;
                puVar24 = param_2;
                do {
                  switch(uVar28) {
                  case 1:
                  case 2:
                  case 3:
                  case 4:
                  case 5:
                    lVar26 = 0;
                    puVar18 = puVar37;
                    do {
                      *(ushort *)((long)puVar24 + lVar26 * 2) =
                           CONCAT11((char)*puVar18,*(char *)((long)puVar18 + 1));
                      lVar26 = lVar26 + 1;
                      puVar18 = puVar18 + 1;
                    } while ((int)lVar26 < (int)uVar28);
                    break;
                  case 6:
                    *(ushort *)puVar24 = CONCAT11((char)*puVar37,*(char *)((long)puVar37 + 1));
                    *(ushort *)((long)puVar24 + 2) =
                         CONCAT11((char)puVar37[1],*(char *)((long)puVar37 + 3));
                    *(ushort *)(puVar24 + 1) =
                         CONCAT11((char)puVar37[2],*(char *)((long)puVar37 + 5));
                    *(ushort *)(puVar24 + 2) =
                         CONCAT11((char)puVar37[3],*(char *)((long)puVar37 + 7));
                    *(ushort *)((long)puVar24 + 10) =
                         CONCAT11((char)puVar37[4],*(char *)((long)puVar37 + 9));
                    *(ushort *)((long)puVar24 + 6) =
                         CONCAT11((char)puVar37[5],*(char *)((long)puVar37 + 0xb));
                    break;
                  case 7:
                    *(ushort *)puVar24 = CONCAT11((char)*puVar37,*(char *)((long)puVar37 + 1));
                    *(ushort *)((long)puVar24 + 2) =
                         CONCAT11((char)puVar37[1],*(char *)((long)puVar37 + 3));
                    *(ushort *)(puVar24 + 1) =
                         CONCAT11((char)puVar37[2],*(char *)((long)puVar37 + 5));
                    *(ushort *)((long)puVar24 + 10) =
                         CONCAT11((char)puVar37[3],*(char *)((long)puVar37 + 7));
                    *(ushort *)((long)puVar24 + 6) =
                         CONCAT11((char)puVar37[4],*(char *)((long)puVar37 + 9));
                    *(ushort *)(puVar24 + 2) =
                         CONCAT11((char)puVar37[5],*(char *)((long)puVar37 + 0xb));
                    *(ushort *)(puVar24 + 3) =
                         CONCAT11((char)puVar37[6],*(char *)((long)puVar37 + 0xd));
                    break;
                  case 8:
                    *(ushort *)puVar24 = CONCAT11((char)*puVar37,*(char *)((long)puVar37 + 1));
                    *(ushort *)((long)puVar24 + 2) =
                         CONCAT11((char)puVar37[1],*(char *)((long)puVar37 + 3));
                    *(ushort *)(puVar24 + 1) =
                         CONCAT11((char)puVar37[2],*(char *)((long)puVar37 + 5));
                    *(ushort *)(puVar24 + 3) =
                         CONCAT11((char)puVar37[3],*(char *)((long)puVar37 + 7));
                    *(ushort *)(puVar24 + 2) =
                         CONCAT11((char)puVar37[4],*(char *)((long)puVar37 + 9));
                    *(ushort *)((long)puVar24 + 10) =
                         CONCAT11((char)puVar37[5],*(char *)((long)puVar37 + 0xb));
                    *(ushort *)((long)puVar24 + 0xe) =
                         CONCAT11((char)puVar37[6],*(char *)((long)puVar37 + 0xd));
                    *(ushort *)((long)puVar24 + 6) =
                         CONCAT11((char)puVar37[7],*(char *)((long)puVar37 + 0xf));
                    break;
                  default:
                    return -2;
                  }
                  iVar14 = iVar14 + 1;
                  puVar24 = (uint *)((long)puVar24 +
                                    (-(ulong)(uVar28 >> 0x1f) & 0xfffffffe00000000 |
                                    (ulong)uVar28 << 1));
                  puVar37 = (ushort *)((long)puVar37 + (long)(int)(uVar28 << 1));
                } while (iVar12 != iVar14);
              }
LAB_00104ccc:
              lVar26 = param_1[1];
              uVar13 = (uint)*(ushort *)(lVar33 + 0x45e);
              *(undefined4 *)(lVar26 + 8) = uVar34;
              *(uint *)(lVar26 + 0x10) = uVar28;
              goto LAB_00103468;
            }
          }
LAB_001032b8:
          cVar5 = *(char *)(param_1[2] + 0x5c);
          goto joined_r0x001032c4;
        }
        lVar26 = *param_1;
        pcVar30 = *(code **)(lVar26 + 0x60);
        uVar15 = *(undefined8 *)(lVar33 + 0xc478);
        *(undefined4 *)(param_1[1] + 0x30) = 0;
        iVar12 = (*pcVar30)(uVar15,uVar34,lVar26);
        if (iVar12 == 0) goto LAB_001032b8;
        *(long *)(lVar33 + 0x18) = *(long *)(lVar33 + 0x18) + (long)iVar12;
        iVar12 = AudioWAVadpcm_decode_frame
                           (lVar33 + 0x88,param_2,&local_58,*(undefined8 *)(lVar33 + 0xc478),
                            *(undefined4 *)(lVar33 + 0x24),param_1);
        if (iVar12 < 0) {
          return -2;
        }
        uVar13 = (uint)*(ushort *)(lVar33 + 0x45e);
        lVar26 = param_1[1];
      }
LAB_00103468:
      *param_3 = local_58;
      uVar28 = *(uint *)(lVar33 + 0x460);
      iVar12 = 0;
      if (*(int *)(lVar26 + 0x38) != 0) {
        iVar12 = (int)(local_58 << 3) / *(int *)(lVar26 + 0x38);
      }
      iVar14 = 0;
      if (uVar13 != 0) {
        iVar14 = iVar12 / (int)uVar13;
      }
      iVar14 = iVar14 + *(int *)(lVar26 + 0x1c);
      *(int *)(lVar26 + 0x1c) = iVar14;
      if (uVar28 != 0) {
        uVar34 = 0;
        if ((ulong)uVar28 != 0) {
          uVar34 = (undefined4)(((long)iVar14 * 1000) / (long)(ulong)uVar28);
        }
        *(undefined4 *)(lVar26 + 4) = uVar34;
      }
    }
  }
  else {
    iVar11 = AudioWAVfuntionpcm(param_1);
    lVar26 = param_1[1];
    *(undefined4 *)(lVar26 + 0x30) = 0;
    if (iVar11 == 0x88) {
      return 0;
    }
    if (iVar11 == 1) {
LAB_001037d8:
      uVar34 = 0;
      if ((ulong)*(uint *)(lVar33 + 0x460) != 0) {
        uVar34 = (undefined4)
                 (((long)*(int *)(lVar26 + 0x1c) * 1000) / (long)(ulong)*(uint *)(lVar33 + 0x460));
      }
      *(undefined4 *)(lVar26 + 4) = uVar34;
      return 1;
    }
    uVar13 = *(int *)(lVar33 + 0x470) + *(int *)(lVar33 + 0x3c);
    iVar12 = *(int *)(lVar33 + 0x450);
    if ((ulong)uVar13 - *(long *)(lVar33 + 0x18) < (ulong)(long)iVar12) {
      iVar12 = uVar13 - (int)*(long *)(lVar33 + 0x18);
    }
    puVar35 = (undefined1 *)(lVar33 + 0x478);
    iVar12 = (**(code **)(*param_1 + 0x60))(puVar35,iVar12,*param_1);
    if (iVar12 < 1) {
      if (iVar12 == 0) goto LAB_00103368;
    }
    else {
      puVar24 = param_2;
      do {
        if (*(short *)(lVar33 + 0x45c) == 6) {
          uVar10 = AudioWAValaw2linear();
          *(byte *)puVar24 = (byte)uVar10;
          *(byte *)((long)puVar24 + 1) = (byte)((ushort)uVar10 >> 8);
        }
        else {
          uVar10 = AudioWAVulaw2linear(*puVar35);
          *(byte *)puVar24 = (byte)uVar10;
          *(byte *)((long)puVar24 + 1) = (byte)((ushort)uVar10 >> 8);
        }
        puVar35 = puVar35 + 1;
        puVar24 = (uint *)((long)puVar24 + 2);
      } while (puVar35 != (undefined1 *)(lVar33 + (ulong)(iVar12 - 1) + 0x479));
    }
    if (*(short *)(lVar33 + 0x46a) != 8) {
      return -1;
    }
    lVar26 = param_1[1];
    uVar13 = *(uint *)(lVar33 + 0x460);
    uVar19 = *(ushort *)(lVar33 + 0x45e);
    iVar14 = 0;
    if (*(ushort *)(lVar33 + 0x468) != 0) {
      iVar14 = iVar12 / (int)(uint)*(ushort *)(lVar33 + 0x468);
    }
    iVar20 = iVar14 + *(int *)(lVar26 + 0x1c);
    *(int *)(lVar26 + 0x1c) = iVar20;
    lVar29 = *(long *)(lVar33 + 0x18);
    uVar34 = 0;
    if ((ulong)uVar13 != 0) {
      uVar34 = (undefined4)(((long)iVar20 * 1000) / (long)(ulong)uVar13);
    }
    *(undefined4 *)(lVar26 + 4) = uVar34;
    *param_3 = iVar14 * 2 * (uint)uVar19;
    *(long *)(lVar33 + 0x18) = lVar29 + iVar12;
  }
LAB_001034a4:
  if (*(int *)(lVar26 + 0x30) != 0) {
    return iVar11;
  }
  if ((*(uint *)(lVar33 + 0x470) != 0x7fffffff) &&
     ((ulong)*(uint *)(lVar33 + 0x470) <
      (ulong)(*(long *)(lVar33 + 0x18) - (long)*(int *)(lVar33 + 0x3c)))) {
    return -2;
  }
  uVar19 = *(ushort *)(lVar33 + 0x45e);
  iVar14 = (int)*param_3 >> 1;
  iVar12 = iVar14;
  switch(uVar19) {
  case 0:
    return -1;
  case 1:
  case 2:
    break;
  case 3:
    if (iVar14 < 1) goto LAB_001044ac;
    iVar12 = 0;
    iVar20 = 0;
    puVar24 = param_2;
    do {
      uVar10 = 0x7fff;
      iVar2 = (int)(short)*puVar24 >> 1;
      iVar32 = *(short *)((long)puVar24 + 2) + iVar2;
      if ((iVar32 < 0x8000) && (uVar10 = (undefined2)iVar32, iVar32 < -0x8000)) {
        uVar10 = 0x8000;
      }
      uVar13 = puVar24[1];
      *(undefined2 *)param_2 = uVar10;
      iVar2 = (short)uVar13 + iVar2;
      uVar10 = 0x7fff;
      if ((iVar2 < 0x8000) && (uVar10 = (undefined2)iVar2, iVar2 < -0x8000)) {
        uVar10 = 0x8000;
      }
      iVar20 = iVar20 + 3;
      *(undefined2 *)((long)param_2 + 2) = uVar10;
      iVar12 = iVar12 + 2;
      puVar24 = (uint *)((long)puVar24 + 6);
      param_2 = param_2 + 1;
    } while (iVar20 < iVar14);
    uVar19 = *(ushort *)(lVar33 + 0x45e);
    break;
  case 4:
    if (iVar14 < 1) goto LAB_001044ac;
    uVar13 = iVar14 - 1U >> 2;
    puVar23 = param_2 + (ulong)uVar13 * 2 + 2;
    puVar24 = param_2;
    do {
      iVar14 = (int)(short)*param_2 + (int)*(short *)((long)param_2 + 6) >> 1;
      iVar12 = *(short *)((long)param_2 + 2) + iVar14;
      iVar14 = (short)param_2[1] + iVar14;
      if (iVar12 < -0x8000) {
        iVar12 = -0x8000;
      }
      if (0x7fff < iVar12) {
        iVar12 = 0x7fff;
      }
      *(short *)puVar24 = (short)iVar12;
      uVar10 = 0x7fff;
      if ((iVar14 < 0x8000) && (uVar10 = (undefined2)iVar14, iVar14 < -0x8000)) {
        uVar10 = 0x8000;
      }
      param_2 = param_2 + 2;
      *(undefined2 *)((long)puVar24 + 2) = uVar10;
      puVar24 = puVar24 + 1;
    } while (puVar23 != param_2);
    uVar19 = *(ushort *)(lVar33 + 0x45e);
    iVar12 = (uVar13 + 1) * 2;
    break;
  case 5:
    if (iVar14 < 1) goto LAB_001044ac;
    iVar12 = 0;
    iVar20 = 0;
    puVar24 = param_2;
    do {
      iVar2 = (int)(short)*param_2 >> 1;
      iVar32 = *(short *)((long)param_2 + 2) + iVar2 + (int)*(short *)((long)param_2 + 6);
      if (iVar32 < -0x8000) {
        iVar32 = -0x8000;
      }
      iVar2 = (short)param_2[1] + iVar2 + (int)(short)param_2[2];
      if (0x7fff < iVar32) {
        iVar32 = 0x7fff;
      }
      *(short *)puVar24 = (short)iVar32;
      uVar10 = 0x7fff;
      if ((iVar2 < 0x8000) && (uVar10 = (undefined2)iVar2, iVar2 < -0x8000)) {
        uVar10 = 0x8000;
      }
      iVar20 = iVar20 + 5;
      *(undefined2 *)((long)puVar24 + 2) = uVar10;
      iVar12 = iVar12 + 2;
      param_2 = (uint *)((long)param_2 + 10);
      puVar24 = puVar24 + 1;
    } while (iVar20 < iVar14);
LAB_0010399c:
    uVar19 = *(ushort *)(lVar33 + 0x45e);
    break;
  case 6:
    if (0 < iVar14) {
      iVar12 = 0;
      iVar20 = 0;
      puVar24 = param_2;
      do {
        iVar2 = (int)(short)param_2[1] + (int)*(short *)((long)param_2 + 6) >> 1;
        iVar32 = (short)*param_2 + iVar2 + (int)(short)param_2[2];
        if (iVar32 < -0x8000) {
          iVar32 = -0x8000;
        }
        iVar2 = *(short *)((long)param_2 + 2) + iVar2 + (int)*(short *)((long)param_2 + 10);
        if (0x7fff < iVar32) {
          iVar32 = 0x7fff;
        }
        *(short *)puVar24 = (short)iVar32;
        uVar10 = 0x7fff;
        if ((iVar2 < 0x8000) && (uVar10 = (undefined2)iVar2, iVar2 < -0x8000)) {
          uVar10 = 0x8000;
        }
        iVar20 = iVar20 + 6;
        *(undefined2 *)((long)puVar24 + 2) = uVar10;
        iVar12 = iVar12 + 2;
        param_2 = param_2 + 3;
        puVar24 = puVar24 + 1;
      } while (iVar20 < iVar14);
      goto LAB_0010399c;
    }
    goto LAB_001044ac;
  case 7:
    if (0 < iVar14) {
      iVar12 = 0;
      iVar20 = 0;
      puVar24 = param_2;
      do {
        uVar13 = param_2[2];
        iVar2 = (int)(short)param_2[1] >> 1;
        iVar32 = (short)*param_2 + iVar2 +
                 ((int)*(short *)((long)param_2 + 6) + (int)*(short *)((long)param_2 + 10) >> 1);
        uVar28 = param_2[3];
        if (iVar32 < -0x8000) {
          iVar32 = -0x8000;
        }
        sVar25 = *(short *)((long)param_2 + 2);
        if (0x7fff < iVar32) {
          iVar32 = 0x7fff;
        }
        *(short *)puVar24 = (short)iVar32;
        iVar32 = sVar25 + iVar2 + ((int)(short)uVar13 + (int)(short)uVar28 >> 1);
        uVar10 = 0x7fff;
        if ((iVar32 < 0x8000) && (uVar10 = (undefined2)iVar32, iVar32 < -0x8000)) {
          uVar10 = 0x8000;
        }
        iVar20 = iVar20 + 7;
        *(undefined2 *)((long)puVar24 + 2) = uVar10;
        iVar12 = iVar12 + 2;
        param_2 = (uint *)((long)param_2 + 0xe);
        puVar24 = puVar24 + 1;
      } while (iVar20 < iVar14);
      goto LAB_0010399c;
    }
LAB_001044ac:
    iVar12 = 0;
    iVar14 = 2;
    goto LAB_00103588;
  case 8:
    if (iVar14 < 1) goto LAB_001044ac;
    uVar13 = iVar14 - 1U >> 3;
    puVar23 = param_2 + (ulong)uVar13 * 4 + 4;
    puVar24 = param_2;
    do {
      iVar14 = (int)(short)param_2[1] + (int)*(short *)((long)param_2 + 6) >> 2;
      iVar12 = (short)*param_2 + iVar14 + ((int)(short)param_2[2] + (int)(short)param_2[3] >> 2);
      if (iVar12 < -0x8000) {
        iVar12 = -0x8000;
      }
      if (0x7fff < iVar12) {
        iVar12 = 0x7fff;
      }
      iVar14 = *(short *)((long)param_2 + 2) + iVar14 +
               ((int)*(short *)((long)param_2 + 10) + (int)*(short *)((long)param_2 + 0xe) >> 2);
      *(short *)puVar24 = (short)iVar12;
      uVar10 = 0x7fff;
      if ((iVar14 < 0x8000) && (uVar10 = (undefined2)iVar14, iVar14 < -0x8000)) {
        uVar10 = 0x8000;
      }
      param_2 = param_2 + 4;
      *(undefined2 *)((long)puVar24 + 2) = uVar10;
      puVar24 = puVar24 + 1;
    } while (param_2 != puVar23);
    uVar19 = *(ushort *)(lVar33 + 0x45e);
    iVar12 = (uVar13 + 1) * 2;
    break;
  default:
    if (iVar14 < 1) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      iVar20 = 0;
      puVar24 = param_2;
      do {
        uVar10 = 0x7fff;
        lVar29 = (long)iVar20 + 1;
        iVar2 = (int)*(short *)((long)param_2 + lVar29 * 2 + -2) >> 1;
        iVar32 = *(short *)((long)param_2 + lVar29 * 2) + iVar2;
        if ((iVar32 < 0x8000) && (uVar10 = (undefined2)iVar32, iVar32 < -0x8000)) {
          uVar10 = 0x8000;
        }
        sVar25 = *(short *)((long)param_2 + lVar29 * 2 + 2);
        *(undefined2 *)puVar24 = uVar10;
        iVar2 = sVar25 + iVar2;
        uVar10 = 0x7fff;
        if ((iVar2 < 0x8000) && (uVar10 = (undefined2)iVar2, iVar2 < -0x8000)) {
          uVar10 = 0x8000;
        }
        *(undefined2 *)((long)puVar24 + 2) = uVar10;
        iVar12 = iVar12 + 2;
        puVar24 = puVar24 + 1;
        uVar19 = *(ushort *)(lVar33 + 0x45e);
        iVar20 = iVar20 + (uint)uVar19;
      } while (iVar20 < iVar14);
    }
  }
  iVar14 = (1 < uVar19) + 1;
LAB_00103588:
  *(int *)(lVar26 + 0x10) = iVar14;
  *param_3 = iVar12 << 1;
  return iVar11;
}


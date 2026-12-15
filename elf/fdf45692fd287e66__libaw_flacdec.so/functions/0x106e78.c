// 功能：功能未能确认；可见对 AudioFLAC_bitreader_reset_read_crc16、AudioFLACread_frame_header_ 的调用。
// rea decompile_all
// name: FUN_00106e78
// address: 0x106e78
// body: available
// range: 0x106e78-0x106f5b inclusive
// range: 0x106f60-0x106fd3 inclusive
// range: 0x106fd8-0x107043 inclusive
// range: 0x107048-0x107113 inclusive
// range: 0x107118-0x107123 inclusive
// range: 0x107128-0x1072db inclusive
// range: 0x1072e0-0x10731b inclusive
// range: 0x107320-0x107393 inclusive
// range: 0x107398-0x1073f3 inclusive
// range: 0x1073f8-0x1075db inclusive
// range: 0x1075e0-0x10765b inclusive
// range: 0x107660-0x1077a3 inclusive
// range: 0x1077a8-0x1079ab inclusive
// range: 0x1079b0-0x107b6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106e78(undefined8 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  void *pvVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  code *pcVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  iVar4 = *(int *)*param_1;
  *param_2 = 0;
  if (iVar4 != 10) {
    lVar18 = param_1[1];
    uVar8 = *(undefined8 *)(lVar18 + 0x78);
    *(undefined4 *)(param_1 + 3) = 0;
    uVar5 = *(uint *)(AudioFLAC_crc16_table + (ulong)*(byte *)(lVar18 + 0xfc4) * 4);
    *(uint *)(param_1 + 3) = uVar5;
    uVar5 = (uVar5 & 0xff) << 8 ^
            *(uint *)(AudioFLAC_crc16_table +
                     (ulong)((uint)*(byte *)(lVar18 + 0xfc5) ^ uVar5 >> 8) * 4);
    *(uint *)(param_1 + 3) = uVar5;
    AudioFLAC_bitreader_reset_read_crc16(uVar8,uVar5);
    uVar8 = AudioFLACread_frame_header_(param_1);
    if ((int)uVar8 == 0) {
      return uVar8;
    }
    if (*(int *)*param_1 == 2) {
      return 1;
    }
  }
  lVar18 = param_1[1];
  uVar5 = *(uint *)(lVar18 + 0x558);
  uVar22 = *(uint *)(lVar18 + 0x560);
  if ((*(uint *)(lVar18 + 0x1c0) < uVar5) || (*(uint *)(lVar18 + 0x1c4) < uVar22)) {
    uVar25 = 0;
    while( true ) {
      uVar13 = (int)uVar25 + 1;
      pvVar14 = *(void **)(lVar18 + (uVar25 + 0x10) * 8);
      if (pvVar14 != (void *)0x0) {
        free(pvVar14);
        *(undefined8 *)(param_1[1] + (uVar25 + 0x10) * 8) = 0;
        lVar18 = param_1[1];
      }
      pvVar14 = *(void **)(lVar18 + uVar25 * 8 + 0xfc8);
      if (pvVar14 != (void *)0x0) {
        free(pvVar14);
        lVar18 = param_1[1] + uVar25 * 8;
        *(undefined8 *)(lVar18 + 0xc0) = 0;
        *(undefined8 *)(lVar18 + 0xfc8) = 0;
      }
      if (uVar13 == 8) break;
      lVar18 = param_1[1];
      uVar25 = (ulong)uVar13;
    }
    if (uVar22 != 0) {
      uVar25 = 0;
      do {
        puVar9 = malloc((ulong)(uVar5 + 4) << 2);
        if (puVar9 == (undefined8 *)0x0) {
LAB_00107018:
          *(undefined4 *)*param_1 = 8;
          return 0;
        }
        lVar18 = param_1[1];
        *puVar9 = 0;
        puVar9[1] = 0;
        lVar18 = lVar18 + uVar25 * 8;
        uVar13 = (int)uVar25 + 1;
        uVar25 = (ulong)uVar13;
        *(undefined8 **)(lVar18 + 0x80) = puVar9;
        pvVar14 = malloc((ulong)(uVar5 + 1) << 2);
        *(void **)(lVar18 + 0xc0) = pvVar14;
        *(void **)(lVar18 + 0xfc8) = pvVar14;
        if (pvVar14 == (void *)0x0) goto LAB_00107018;
      } while (uVar22 != uVar13);
    }
    lVar18 = param_1[1];
    *(uint *)(lVar18 + 0x1c4) = uVar22;
    uVar22 = *(uint *)(lVar18 + 0x560);
    *(uint *)(lVar18 + 0x1c0) = uVar5;
  }
  if (uVar22 != 0) {
    lVar24 = 0;
    lVar23 = 0x5a4;
    uVar25 = 0;
    do {
      iVar4 = *(int *)(lVar18 + 0x564);
      uVar5 = *(uint *)(lVar18 + 0x568);
      iVar26 = (int)uVar25;
      if (iVar4 == 2) {
        if (iVar26 == 0) {
          uVar5 = uVar5 + 1;
        }
      }
      else if (((iVar4 == 3) || (iVar4 == 1)) && (iVar26 == 1)) {
        uVar5 = uVar5 + 1;
      }
      iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(lVar18 + 0x78),&local_c,8);
      if (iVar4 == 0) {
        return 0;
      }
      uVar22 = local_c & 1;
      if ((local_c & 1) == 0) {
        lVar18 = param_1[1];
        *(undefined4 *)(lVar18 + uVar25 * 0x140 + 0x6b8) = 0;
        local_c = local_c & 0xfe;
      }
      else {
        local_c = local_c & 0xfe;
        iVar4 = AudioFLAC_bitreader_read_unary_unsigned(*(undefined8 *)(param_1[1] + 0x78),&local_4)
        ;
        if (iVar4 == 0) {
          return 0;
        }
        lVar18 = param_1[1];
        uVar5 = uVar5 - (local_4 + 1);
        *(uint *)(lVar18 + uVar25 * 0x140 + 0x6b8) = local_4 + 1;
      }
      if ((local_c >> 7 & 1) != 0) {
        if (*(int *)(lVar18 + 0x100c) == 0) {
          (**(code **)(lVar18 + 0x38))(param_1,0,*(undefined8 *)(lVar18 + 0x68));
        }
        goto LAB_00107100;
      }
      if (local_c == 0) {
        lVar19 = lVar18 + uVar25 * 0x140;
        lVar11 = *(long *)(lVar18 + (uVar25 + 0x10) * 8);
        uVar8 = *(undefined8 *)(lVar18 + 0x78);
        *(undefined4 *)(lVar19 + 0x580) = 0;
        iVar4 = AudioFLAC_bitreader_read_raw_int32(uVar8,&local_4,uVar5);
        if (iVar4 == 0) {
          return 0;
        }
        *(uint *)(lVar19 + 0x588) = local_4;
        if ((param_3 != 0) && (lVar18 = param_1[1], *(int *)(lVar18 + 0x558) != 0)) {
          uVar10 = 0;
          do {
            *(uint *)(lVar11 + uVar10 * 4) = local_4;
            uVar5 = (int)uVar10 + 1;
            uVar10 = (ulong)uVar5;
          } while (uVar5 < *(uint *)(lVar18 + 0x558));
        }
LAB_001073b0:
        piVar20 = (int *)*param_1;
      }
      else {
        if (local_c == 2) {
          lVar11 = *(long *)(lVar18 + (uVar25 + 0x18) * 8);
          lVar19 = lVar18 + uVar25 * 0x140;
          *(long *)(lVar19 + 0x588) = lVar11;
          *(undefined4 *)(lVar19 + 0x580) = 1;
          lVar19 = param_1[1];
          uVar13 = 0;
          if (*(int *)(lVar19 + 0x558) != 0) {
            uVar16 = 0;
            do {
              iVar4 = AudioFLAC_bitreader_read_raw_int32
                                (*(undefined8 *)(lVar19 + 0x78),&local_4,uVar5);
              if (iVar4 == 0) {
                return 0;
              }
              lVar19 = param_1[1];
              *(uint *)(lVar11 + (ulong)uVar16 * 4) = local_4;
              uVar16 = uVar16 + 1;
              uVar13 = *(uint *)(lVar19 + 0x558);
            } while (uVar16 < uVar13);
          }
          if (param_3 != 0) {
            memcpy(*(void **)(lVar19 + (uVar25 + 0x10) * 8),
                   *(void **)(lVar18 + uVar25 * 0x140 + 0x588),(ulong)uVar13 << 2);
          }
          goto LAB_001073b0;
        }
        if (local_c < 0x10) {
LAB_00107320:
          if (*(int *)(lVar18 + 0x100c) == 0) {
            (**(code **)(lVar18 + 0x38))(param_1,3,*(undefined8 *)(lVar18 + 0x68));
          }
          goto LAB_00107100;
        }
        if (local_c < 0x19) {
          uVar13 = local_c >> 1 & 7;
          lVar19 = lVar18 + uVar25 * 0x140;
          *(undefined8 *)(lVar19 + 0x5b8) = *(undefined8 *)(lVar18 + (uVar25 + 0x18) * 8);
          *(uint *)(lVar19 + 0x5a0) = uVar13;
          *(undefined4 *)(lVar19 + 0x580) = 2;
          if (uVar13 != 0) {
            puVar15 = (undefined4 *)(lVar18 + lVar23);
            do {
              iVar4 = AudioFLAC_bitreader_read_raw_int32
                                (*(undefined8 *)(param_1[1] + 0x78),&local_8,uVar5);
              if (iVar4 == 0) {
                return 0;
              }
              puVar17 = puVar15 + 1;
              *puVar15 = local_8;
              puVar15 = puVar17;
            } while ((undefined4 *)(lVar18 + (lVar24 + 0x16a + (ulong)(uVar13 - 1)) * 4) != puVar17)
            ;
          }
          iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,2)
          ;
          if (iVar4 == 0) {
            return 0;
          }
          lVar19 = lVar18 + uVar25 * 0x140;
          *(uint *)(lVar19 + 0x588) = local_4;
          if (1 < local_4) {
LAB_001076c0:
            lVar18 = param_1[1];
            if (*(int *)(lVar18 + 0x100c) == 0) {
              (**(code **)(lVar18 + 0x38))(param_1,3,*(undefined8 *)(lVar18 + 0x68));
            }
            goto LAB_00107100;
          }
          iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,4)
          ;
          if (iVar4 == 0) {
            return 0;
          }
          *(uint *)(lVar19 + 0x590) = local_4;
          lVar11 = uVar25 * 0x18 + 0x100;
          *(long *)(lVar19 + 0x598) = param_1[1] + lVar11;
          if ((*(uint *)(lVar19 + 0x588) < 2) &&
             (iVar4 = FUN_001054e8(param_1,uVar13,*(undefined4 *)(lVar19 + 0x590),
                                   param_1[1] + lVar11,
                                   *(undefined8 *)(param_1[1] + (uVar25 + 0x18) * 8)), iVar4 == 0))
          {
            return 0;
          }
          if (param_3 == 0) {
LAB_0010778c:
            piVar20 = (int *)*param_1;
            iVar4 = *piVar20;
          }
          else {
            sVar3 = (ulong)uVar13 * 4;
            memcpy(*(void **)(param_1[1] + (uVar25 + 0x10) * 8),
                   (void *)(lVar18 + uVar25 * 0x140 + 0x5a4),sVar3);
            lVar18 = param_1[1] + uVar25 * 8;
            AudioFLAC_fixed_restore_signal
                      (*(undefined8 *)(lVar18 + 0xc0),*(int *)(param_1[1] + 0x558) - uVar13,
                       (ulong)uVar13,*(long *)(lVar18 + 0x80) + sVar3);
            piVar20 = (int *)*param_1;
            iVar4 = *piVar20;
          }
        }
        else {
          if (local_c < 0x40) goto LAB_00107320;
          lVar19 = lVar18 + uVar25 * 0x140;
          uVar10 = (ulong)(local_c >> 1) & 0x1f;
          uVar8 = *(undefined8 *)(lVar18 + (uVar25 + 0x18) * 8);
          *(undefined4 *)(lVar19 + 0x580) = 3;
          *(undefined8 *)(lVar18 + (uVar25 + 1) * 0x140 + 0x570) = uVar8;
          uVar13 = (int)uVar10 + 1;
          *(uint *)(lVar19 + 0x5a0) = uVar13;
          puVar15 = (undefined4 *)(lVar18 + lVar23 + 0x88);
          do {
            iVar4 = AudioFLAC_bitreader_read_raw_int32
                              (*(undefined8 *)(param_1[1] + 0x78),&local_8,uVar5);
            if (iVar4 == 0) {
              return 0;
            }
            puVar17 = puVar15 + 1;
            *puVar15 = local_8;
            puVar15 = puVar17;
          } while ((undefined4 *)(lVar18 + (lVar24 + 0x18c + uVar10) * 4) != puVar17);
          iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,4)
          ;
          if (iVar4 == 0) {
            return 0;
          }
          if (local_4 == 0xf) goto LAB_00107718;
          lVar19 = lVar18 + uVar25 * 0x140;
          *(uint *)(lVar19 + 0x5a4) = local_4 + 1;
          iVar4 = AudioFLAC_bitreader_read_raw_int32(*(undefined8 *)(param_1[1] + 0x78),&local_8,5);
          if (iVar4 == 0) {
            return 0;
          }
          *(undefined4 *)(lVar19 + 0x5a8) = local_8;
          puVar15 = (undefined4 *)(lVar18 + lVar23 + 8);
          do {
            iVar4 = AudioFLAC_bitreader_read_raw_int32
                              (*(undefined8 *)(param_1[1] + 0x78),&local_8,
                               *(undefined4 *)(lVar19 + 0x5a4));
            if (iVar4 == 0) {
              return 0;
            }
            puVar17 = puVar15 + 1;
            *puVar15 = local_8;
            puVar15 = puVar17;
          } while (puVar17 != (undefined4 *)(lVar18 + (lVar24 + 0x16c + uVar10) * 4));
          iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,2)
          ;
          if (iVar4 == 0) {
            return 0;
          }
          *(uint *)(lVar18 + uVar25 * 0x140 + 0x588) = local_4;
          if (1 < local_4) goto LAB_001076c0;
          iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,4)
          ;
          if (iVar4 == 0) {
            return 0;
          }
          lVar11 = lVar18 + uVar25 * 0x140;
          *(uint *)(lVar11 + 0x590) = local_4;
          lVar19 = uVar25 * 0x18 + 0x100;
          *(long *)(lVar11 + 0x598) = param_1[1] + lVar19;
          if ((*(uint *)(lVar11 + 0x588) < 2) &&
             (iVar4 = FUN_001054e8(param_1,uVar13,*(undefined4 *)(lVar11 + 0x590),
                                   param_1[1] + lVar19,
                                   *(undefined8 *)(param_1[1] + (uVar25 + 0x18) * 8)), iVar4 == 0))
          {
            return 0;
          }
          if (param_3 == 0) goto LAB_0010778c;
          lVar11 = uVar25 * 0x140;
          sVar3 = (ulong)uVar13 * 4;
          memcpy(*(void **)(param_1[1] + (uVar25 + 0x10) * 8),(void *)(lVar18 + lVar11 + 0x62c),
                 sVar3);
          lVar19 = lVar18 + lVar11;
          iVar4 = *(int *)(lVar19 + 0x5a4);
          iVar7 = AudioFLAC_bitmath_ilog2(uVar13);
          if (uVar5 + iVar4 + iVar7 < 0x21) {
            if ((0x10 < uVar5) || (0x10 < *(uint *)(lVar19 + 0x5a4))) {
              lVar11 = param_1[1];
              lVar19 = lVar11 + uVar25 * 8;
              lVar18 = lVar18 + uVar25 * 0x140;
              (**(code **)(lVar11 + 0x40))
                        (*(undefined8 *)(lVar19 + 0xc0),*(int *)(lVar11 + 0x558) - uVar13,
                         lVar18 + 0x5ac,uVar13,*(undefined4 *)(lVar18 + 0x5a8),
                         *(long *)(lVar19 + 0x80) + sVar3);
              piVar20 = (int *)*param_1;
              iVar4 = *piVar20;
              goto LAB_00107794;
            }
            lVar18 = lVar18 + lVar11 + 0x5ac;
            uVar6 = *(undefined4 *)(lVar19 + 0x5a8);
            lVar11 = param_1[1];
            if (uVar13 < 9) {
              pcVar21 = *(code **)(lVar11 + 0x58);
              lVar19 = lVar11 + uVar25 * 8;
              iVar4 = *(int *)(lVar11 + 0x558) - uVar13;
            }
            else {
              lVar19 = lVar11 + uVar25 * 8;
              pcVar21 = *(code **)(lVar11 + 0x50);
              iVar4 = *(int *)(lVar11 + 0x558) - uVar13;
            }
          }
          else {
            lVar12 = param_1[1];
            uVar6 = *(undefined4 *)(lVar19 + 0x5a8);
            lVar18 = lVar18 + lVar11 + 0x5ac;
            lVar19 = lVar12 + uVar25 * 8;
            pcVar21 = *(code **)(lVar12 + 0x48);
            iVar4 = *(int *)(lVar12 + 0x558) - uVar13;
          }
          (*pcVar21)(*(undefined8 *)(lVar19 + 0xc0),iVar4,lVar18,uVar13,uVar6,
                     *(long *)(lVar19 + 0x80) + sVar3);
          piVar20 = (int *)*param_1;
          iVar4 = *piVar20;
        }
LAB_00107794:
        if (iVar4 == 2) {
          return 1;
        }
      }
      if ((param_3 != 0 & uVar22) != 0) {
        lVar18 = param_1[1];
        local_c = *(uint *)(lVar18 + uVar25 * 0x140 + 0x6b8);
        if (*(int *)(lVar18 + 0x558) != 0) {
          lVar19 = *(long *)(lVar18 + (uVar25 + 0x10) * 8);
          uVar25 = 0;
          do {
            uVar5 = (int)uVar25 + 1;
            *(int *)(lVar19 + uVar25 * 4) = *(int *)(lVar19 + uVar25 * 4) << (ulong)(local_c & 0x1f)
            ;
            uVar25 = (ulong)uVar5;
          } while (uVar5 < *(uint *)(lVar18 + 0x558));
        }
      }
      if (*piVar20 == 2) {
        return 1;
      }
      lVar18 = param_1[1];
      uVar25 = (ulong)(iVar26 + 1U);
      lVar23 = lVar23 + 0x140;
      lVar24 = lVar24 + 0x50;
    } while (iVar26 + 1U < *(uint *)(lVar18 + 0x560));
  }
  iVar4 = AudioFLAC_bitreader_is_consumed_byte_aligned(*(undefined8 *)(lVar18 + 0x78));
  if (iVar4 == 0) {
    local_4 = 0;
    uVar8 = *(undefined8 *)(param_1[1] + 0x78);
    uVar6 = AudioFLAC_bitreader_bits_left_for_byte_alignment(uVar8);
    uVar8 = AudioFLAC_bitreader_read_raw_uint32(uVar8,&local_4,uVar6);
    if ((int)uVar8 == 0) {
      return uVar8;
    }
    if (local_4 != 0) {
LAB_00107718:
      lVar18 = param_1[1];
      if (*(int *)(lVar18 + 0x100c) == 0) {
        (**(code **)(lVar18 + 0x38))(param_1,0,*(undefined8 *)(lVar18 + 0x68));
      }
LAB_00107100:
      *(undefined4 *)*param_1 = 2;
      return 1;
    }
  }
  if (*(int *)*param_1 == 2) {
    return 1;
  }
  uVar5 = AudioFLAC_bitreader_get_read_crc16(*(undefined8 *)(param_1[1] + 0x78));
  *(uint *)(param_1 + 3) = uVar5 & 0xffff;
  iVar4 = AudioFLAC_bitreader_read_raw_uint32(*(undefined8 *)(param_1[1] + 0x78),&local_4,0x10);
  if (iVar4 == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 3) == local_4) {
    lVar18 = param_1[1];
    iVar4 = *(int *)(lVar18 + 0x564);
    if (param_3 != 0) {
      if (iVar4 == 2) {
        if (*(int *)(lVar18 + 0x558) != 0) {
          lVar23 = *(long *)(lVar18 + 0x80);
          lVar24 = *(long *)(lVar18 + 0x88);
          uVar25 = 0;
          do {
            uVar5 = (int)uVar25 + 1;
            *(int *)(lVar23 + uVar25 * 4) =
                 *(int *)(lVar23 + uVar25 * 4) + *(int *)(lVar24 + uVar25 * 4);
            uVar25 = (ulong)uVar5;
          } while (uVar5 < *(uint *)(lVar18 + 0x558));
        }
      }
      else if (iVar4 == 3) {
        if (*(int *)(lVar18 + 0x558) != 0) {
          lVar23 = *(long *)(lVar18 + 0x80);
          lVar24 = *(long *)(lVar18 + 0x88);
          uVar25 = 0;
          do {
            uVar5 = (int)uVar25 + 1;
            uVar22 = *(uint *)(lVar24 + uVar25 * 4);
            uVar13 = uVar22 & 1 | *(int *)(lVar23 + uVar25 * 4) << 1;
            *(int *)(lVar23 + uVar25 * 4) = (int)(uVar22 + uVar13) >> 1;
            *(int *)(lVar24 + uVar25 * 4) = (int)(uVar13 - uVar22) >> 1;
            uVar25 = (ulong)uVar5;
          } while (uVar5 < *(uint *)(lVar18 + 0x558));
        }
      }
      else if ((iVar4 == 1) && (*(int *)(lVar18 + 0x558) != 0)) {
        lVar23 = *(long *)(lVar18 + 0x80);
        lVar24 = *(long *)(lVar18 + 0x88);
        uVar25 = 0;
        do {
          uVar5 = (int)uVar25 + 1;
          *(int *)(lVar24 + uVar25 * 4) =
               *(int *)(lVar23 + uVar25 * 4) - *(int *)(lVar24 + uVar25 * 4);
          uVar25 = (ulong)uVar5;
        } while (uVar5 < *(uint *)(lVar18 + 0x558));
      }
    }
  }
  else {
    lVar18 = param_1[1];
    if (*(int *)(lVar18 + 0x100c) == 0) {
      (**(code **)(lVar18 + 0x38))(param_1,2,*(undefined8 *)(lVar18 + 0x68));
      lVar18 = param_1[1];
    }
    if ((param_3 != 0) && (uVar25 = 0, *(int *)(lVar18 + 0x560) != 0)) {
      do {
        lVar23 = uVar25 * 8;
        uVar5 = (int)uVar25 + 1;
        uVar25 = (ulong)uVar5;
        memset(*(void **)(lVar18 + lVar23 + 0x80),0,(ulong)*(uint *)(lVar18 + 0x558) << 2);
        lVar18 = param_1[1];
      } while (uVar5 < *(uint *)(lVar18 + 0x560));
    }
    iVar4 = *(int *)(lVar18 + 0x564);
  }
  *param_2 = 1;
  if (*(int *)(lVar18 + 0x1cc) != 0) {
    *(int *)(lVar18 + 0x1c8) = *(int *)(lVar18 + 0x1cc);
  }
  puVar15 = (undefined4 *)*param_1;
  uVar5 = *(uint *)(lVar18 + 0x558);
  uVar6 = *(undefined4 *)(lVar18 + 0x55c);
  uVar1 = *(undefined4 *)(lVar18 + 0x560);
  uVar2 = *(undefined4 *)(lVar18 + 0x568);
  puVar15[5] = uVar5;
  puVar15[1] = uVar1;
  puVar15[2] = iVar4;
  puVar15[3] = uVar2;
  puVar15[4] = uVar6;
  *(ulong *)(lVar18 + 0x1d0) = *(long *)(lVar18 + 0x570) + (ulong)uVar5;
  if (param_3 != 0) {
    iVar4 = (**(code **)(lVar18 + 0x28))
                      (param_1,lVar18 + 0x558,lVar18 + 0x80,*(undefined8 *)(lVar18 + 0x68));
    if (iVar4 != 0) {
      return 0;
    }
    puVar15 = (undefined4 *)*param_1;
  }
  *puVar15 = 2;
  return 1;
}


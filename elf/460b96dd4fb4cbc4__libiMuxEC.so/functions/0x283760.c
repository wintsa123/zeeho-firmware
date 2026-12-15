// 功能：功能未能确认；可见对 DES_encrypt3、memmove 的调用。
// rea decompile_all
// name: DES_ede3_cfb_encrypt
// address: 0x283760
// body: available
// range: 0x283760-0x283f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ede3_cfb_encrypt
               (uchar *in,uchar *out,int numbits,long length,DES_key_schedule *ks1,
               DES_key_schedule *ks2,DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint7 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uchar *puVar11;
  uchar *puVar12;
  uchar *puVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint local_18;
  uint uStack_14;
  undefined1 local_10 [2];
  byte bStack_e;
  byte bStack_d;
  undefined4 uStack_c;
  byte local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  if (numbits < 0x41) {
    uVar10 = numbits + 7;
    uVar4 = uVar10 >> 3;
    uVar15 = (ulong)uVar4;
    uVar16 = *(uint *)*ivec;
    uVar17 = *(uint *)(*ivec + 4);
    if (enc == 0) {
      if (uVar15 <= (ulong)length) {
        if (-1 < numbits) {
          uVar10 = numbits;
        }
        uVar3 = numbits & 7U;
        if (-1 < -numbits) {
          uVar3 = -(-numbits & 7U);
        }
        puVar2 = (undefined8 *)(local_10 + ((int)uVar10 >> 3));
        uVar14 = length - uVar15;
        uVar10 = 8 - uVar3;
        puVar12 = in + uVar15;
        local_18 = uVar16;
        uStack_14 = uVar17;
        DES_encrypt3(&local_18,ks1,ks2,ks3);
        if (uVar4 == 4) goto LAB_00283dcc;
LAB_00283b48:
        if (uVar4 < 5) {
          if (uVar4 == 2) {
            uVar9 = 0;
            uVar8 = 0;
            goto LAB_00283bb0;
          }
          if (2 < uVar4) {
            uVar9 = 0;
            uVar8 = 0;
            goto LAB_00283ba4;
          }
          uVar9 = 0;
          uVar8 = 0;
          if (uVar4 == 1) goto LAB_00283bbc;
LAB_00283df4:
          uVar9 = 0;
          uVar8 = 0;
          puVar11 = puVar12 + uVar15;
          uVar7 = uVar17;
          if (numbits != 0x20) goto LAB_00283bd4;
          goto LAB_00283e08;
        }
        if (uVar4 == 6) {
          uVar9 = 0;
        }
        else {
          if (uVar4 < 6) {
            uVar9 = 0;
            goto LAB_00283b8c;
          }
          if (uVar4 == 7) {
            uVar9 = 0;
          }
          else {
            if (uVar4 != 8) goto LAB_00283df4;
            pbVar1 = puVar12 + -1;
            puVar12 = puVar12 + -1;
            uVar9 = (uint)*pbVar1 << 0x18;
          }
          pbVar1 = puVar12 + -1;
          puVar12 = puVar12 + -1;
          uVar9 = uVar9 | (uint)*pbVar1 << 0x10;
        }
        pbVar1 = puVar12 + -1;
        puVar12 = puVar12 + -1;
        uVar9 = uVar9 | (uint)*pbVar1 << 8;
LAB_00283b8c:
        pbVar1 = puVar12 + -1;
        puVar12 = puVar12 + -1;
        uVar9 = *pbVar1 | uVar9;
        do {
          uVar8 = (uint)puVar12[-1] << 0x18;
          puVar12 = puVar12 + -1;
LAB_00283ba4:
          uVar8 = uVar8 | (uint)puVar12[-1] << 0x10;
          puVar12 = puVar12 + -1;
LAB_00283bb0:
          uVar8 = uVar8 | (uint)puVar12[-1] << 8;
          puVar12 = puVar12 + -1;
LAB_00283bbc:
          puVar11 = puVar12 + (uVar15 - 1);
          uVar8 = puVar12[-1] | uVar8;
          uVar7 = uVar17;
          if (numbits == 0x20) {
LAB_00283e08:
            uVar17 = uVar8;
            uVar16 = uVar7;
            puVar12 = out + uVar15;
            uVar8 = uVar17 ^ local_18;
            uVar9 = uVar9 ^ uStack_14;
            if (uVar4 != 4) goto LAB_00283d28;
LAB_00283d74:
            puVar12[-1] = (uchar)(uVar8 >> 0x18);
            puVar12 = puVar12 + -1;
LAB_00283d80:
            puVar12[-1] = (uchar)(uVar8 >> 0x10);
            puVar13 = puVar12 + -1;
LAB_00283d8c:
            puVar12 = puVar13 + -1;
            puVar13[-1] = (uchar)(uVar8 >> 8);
LAB_00283d98:
            puVar12[-1] = (uchar)uVar8;
            puVar12 = puVar12 + -1;
          }
          else {
LAB_00283bd4:
            if (numbits == 0x40) {
              uVar16 = uVar8;
              uVar17 = uVar9;
            }
            else {
              _local_10 = (uint5)(ushort)(uVar16 >> 8) << 8;
              _local_10 = CONCAT15((char)(uVar17 >> 8),_local_10);
              _local_10 = CONCAT16((char)(uVar17 >> 0x10),_local_10);
              uVar5 = _local_10;
              local_7 = (undefined1)(uVar8 >> 8);
              local_5 = (undefined1)(uVar8 >> 0x18);
              local_2 = (undefined1)(uVar9 >> 0x10);
              local_1 = (undefined1)(uVar9 >> 0x18);
              _local_10 = (undefined3)CONCAT71(_local_10 >> 8,(char)uVar16);
              _local_10 = CONCAT13((char)(uVar16 >> 0x18),_local_10);
              _local_10 = CONCAT14((char)uVar17,_local_10);
              _local_10 = CONCAT17((char)(uVar17 >> 0x18),CONCAT25((short)(uVar5 >> 0x28),_local_10)
                                  );
              local_8 = (byte)uVar8;
              local_6 = (undefined1)(uVar8 >> 0x10);
              local_4 = (undefined1)uVar9;
              local_3 = (undefined1)(uVar9 >> 8);
              if ((numbits & 7U) == 0) {
                _local_10 = *puVar2;
              }
              else {
                memmove(local_10,puVar2,9);
                uVar6 = _local_10;
                local_10 = (undefined1  [2])
                           CONCAT11(local_10[1] << (ulong)(uVar3 & 0x1f) |
                                    (byte)((int)(uint)bStack_e >> (uVar10 & 0x1f)),
                                    local_10[0] << (ulong)(uVar3 & 0x1f) |
                                    (byte)((int)(uint)local_10[1] >> (uVar10 & 0x1f)));
                uStack_c._3_1_ = SUB81(uVar6,7);
                _local_10 = CONCAT12(bStack_e << (ulong)(uVar3 & 0x1f) |
                                     (byte)((int)(uint)bStack_d >> (uVar10 & 0x1f)),local_10);
                _local_10 = CONCAT13(bStack_d << (ulong)(uVar3 & 0x1f) |
                                     (byte)((int)(uint)(byte)uStack_c >> (uVar10 & 0x1f)),_local_10)
                ;
                _local_10 = CONCAT14((byte)uStack_c << (ulong)(uVar3 & 0x1f) |
                                     (byte)((int)(uint)uStack_c._1_1_ >> (uVar10 & 0x1f)),_local_10)
                ;
                _local_10 = CONCAT15(uStack_c._1_1_ << (ulong)(uVar3 & 0x1f) |
                                     (byte)((int)(uint)uStack_c._2_1_ >> (uVar10 & 0x1f)),_local_10)
                ;
                _local_10 = CONCAT16(uStack_c._2_1_ << (ulong)(uVar3 & 0x1f) |
                                     (byte)((int)(uint)uStack_c._3_1_ >> (uVar10 & 0x1f)),_local_10)
                ;
                _local_10 = CONCAT17((byte)((int)(uint)local_8 >> (uVar10 & 0x1f)) |
                                     uStack_c._3_1_ << (ulong)(uVar3 & 0x1f),_local_10);
              }
              uVar16 = _local_10;
              uVar17 = uStack_c;
            }
            puVar12 = out + uVar15;
            uVar8 = uVar8 ^ local_18;
            uVar9 = uVar9 ^ uStack_14;
            if (uVar4 == 4) goto LAB_00283d74;
LAB_00283d28:
            if (4 < uVar4) {
              if (uVar4 == 6) {
LAB_00283d60:
                puVar13 = puVar12 + -1;
                puVar12[-1] = (uchar)(uVar9 >> 8);
              }
              else {
                puVar13 = puVar12;
                if (5 < uVar4) {
                  if (uVar4 != 7) {
                    if (uVar4 != 8) goto LAB_00283da0;
                    puVar12 = puVar12 + -1;
                    *puVar12 = (uchar)(uVar9 >> 0x18);
                  }
                  puVar12[-1] = (uchar)(uVar9 >> 0x10);
                  puVar12 = puVar12 + -1;
                  goto LAB_00283d60;
                }
              }
              puVar13[-1] = (uchar)uVar9;
              puVar12 = puVar13 + -1;
              goto LAB_00283d74;
            }
            if (uVar4 == 2) {
              puVar13 = puVar12;
              goto LAB_00283d8c;
            }
            if (2 < uVar4) goto LAB_00283d80;
            if (uVar4 == 1) goto LAB_00283d98;
          }
LAB_00283da0:
          out = puVar12 + uVar15;
          if (uVar14 < uVar15) break;
          uVar14 = uVar14 - uVar15;
          puVar12 = puVar11 + uVar15;
          local_18 = uVar16;
          uStack_14 = uVar17;
          DES_encrypt3(&local_18,ks1,ks2,ks3);
          if (uVar4 != 4) goto LAB_00283b48;
LAB_00283dcc:
          uVar9 = 0;
        } while( true );
      }
    }
    else if (uVar15 <= (ulong)length) {
      if (-1 < numbits) {
        uVar10 = numbits;
      }
      uVar3 = numbits & 7U;
      if (-1 < -numbits) {
        uVar3 = -(-numbits & 7U);
      }
      uVar9 = 8 - uVar3;
      puVar2 = (undefined8 *)(local_10 + ((int)uVar10 >> 3));
      do {
        length = length - uVar15;
        puVar12 = in + uVar15;
        local_18 = uVar16;
        uStack_14 = uVar17;
        DES_encrypt3(&local_18,ks1,ks2,ks3);
        if (uVar4 == 4) {
          uVar10 = 0;
LAB_00283870:
          pbVar1 = puVar12 + -1;
          puVar12 = puVar12 + -1;
          uVar8 = (uint)*pbVar1 << 0x18;
LAB_0028387c:
          uVar8 = uVar8 | (uint)puVar12[-1] << 0x10;
          puVar12 = puVar12 + -1;
LAB_00283888:
          uVar8 = uVar8 | (uint)puVar12[-1] << 8;
          puVar12 = puVar12 + -1;
LAB_00283894:
          in = puVar12 + (uVar15 - 1);
          uVar8 = (puVar12[-1] | uVar8) ^ local_18;
          uVar10 = uVar10 ^ uStack_14;
          if (uVar4 != 4) goto LAB_002838bc;
LAB_00283e70:
          puVar12 = out + uVar15;
LAB_00283908:
          puVar11 = puVar12 + -1;
          puVar12[-1] = (uchar)(uVar8 >> 0x18);
LAB_00283914:
          puVar11[-1] = (uchar)(uVar8 >> 0x10);
          puVar12 = puVar11 + -1;
LAB_00283920:
          puVar11 = puVar12 + -1;
          puVar12[-1] = (uchar)(uVar8 >> 8);
LAB_0028392c:
          puVar11[-1] = (uchar)uVar8;
          puVar11 = puVar11 + -1;
        }
        else {
          if (4 < uVar4) {
            if (uVar4 == 6) {
              uVar10 = 0;
LAB_00283858:
              pbVar1 = puVar12 + -1;
              puVar12 = puVar12 + -1;
              uVar10 = uVar10 | (uint)*pbVar1 << 8;
            }
            else {
              if (5 < uVar4) {
                if (uVar4 == 7) {
                  uVar10 = 0;
                }
                else {
                  if (uVar4 != 8) goto LAB_00283e4c;
                  pbVar1 = puVar12 + -1;
                  puVar12 = puVar12 + -1;
                  uVar10 = (uint)*pbVar1 << 0x18;
                }
                pbVar1 = puVar12 + -1;
                puVar12 = puVar12 + -1;
                uVar10 = uVar10 | (uint)*pbVar1 << 0x10;
                goto LAB_00283858;
              }
              uVar10 = 0;
            }
            pbVar1 = puVar12 + -1;
            puVar12 = puVar12 + -1;
            uVar10 = *pbVar1 | uVar10;
            goto LAB_00283870;
          }
          if (uVar4 == 2) {
            uVar10 = 0;
            uVar8 = 0;
            goto LAB_00283888;
          }
          if (2 < uVar4) {
            uVar10 = 0;
            uVar8 = 0;
            goto LAB_0028387c;
          }
          uVar10 = 0;
          uVar8 = 0;
          if (uVar4 == 1) goto LAB_00283894;
LAB_00283e4c:
          in = puVar12 + uVar15;
          uVar8 = local_18;
          uVar10 = uStack_14;
          if (uVar4 == 4) goto LAB_00283e70;
LAB_002838bc:
          puVar11 = out + uVar15;
          if (4 < uVar4) {
            if (uVar4 == 6) {
LAB_002838f4:
              puVar13 = puVar11 + -1;
              puVar11[-1] = (uchar)(uVar10 >> 8);
            }
            else {
              puVar13 = puVar11;
              if (5 < uVar4) {
                puVar12 = puVar11;
                if (uVar4 != 7) {
                  if (uVar4 != 8) goto LAB_00283934;
                  puVar12 = puVar11 + -1;
                  *puVar12 = (uchar)(uVar10 >> 0x18);
                }
                puVar11 = puVar12 + -1;
                puVar12[-1] = (uchar)(uVar10 >> 0x10);
                goto LAB_002838f4;
              }
            }
            puVar12 = puVar13 + -1;
            puVar13[-1] = (uchar)uVar10;
            goto LAB_00283908;
          }
          puVar12 = puVar11;
          if (uVar4 == 2) goto LAB_00283920;
          if (2 < uVar4) goto LAB_00283914;
          if (uVar4 == 1) goto LAB_0028392c;
        }
LAB_00283934:
        out = puVar11 + uVar15;
        if (numbits == 0x20) {
          uVar16 = uVar17;
          uVar17 = uVar8;
        }
        else if (numbits == 0x40) {
          uVar16 = uVar8;
          uVar17 = uVar10;
        }
        else {
          _local_10 = (uint5)(ushort)(uVar16 >> 8) << 8;
          _local_10 = CONCAT15((char)(uVar17 >> 8),_local_10);
          _local_10 = CONCAT16((char)(uVar17 >> 0x10),_local_10);
          uVar5 = _local_10;
          local_8 = (byte)uVar8;
          local_7 = (undefined1)(uVar8 >> 8);
          local_5 = (undefined1)(uVar8 >> 0x18);
          local_2 = (undefined1)(uVar10 >> 0x10);
          _local_10 = (undefined3)CONCAT71(_local_10 >> 8,(char)uVar16);
          _local_10 = CONCAT13((char)(uVar16 >> 0x18),_local_10);
          _local_10 = CONCAT14((char)uVar17,_local_10);
          _local_10 = CONCAT17((char)(uVar17 >> 0x18),CONCAT25((short)(uVar5 >> 0x28),_local_10));
          local_6 = (undefined1)(uVar8 >> 0x10);
          local_4 = (undefined1)uVar10;
          local_3 = (undefined1)(uVar10 >> 8);
          local_1 = (undefined1)(uVar10 >> 0x18);
          if ((numbits & 7U) == 0) {
            _local_10 = *puVar2;
          }
          else {
            memmove(local_10,puVar2,9);
            uVar6 = _local_10;
            local_10 = (undefined1  [2])
                       CONCAT11(local_10[1] << (ulong)(uVar3 & 0x1f) |
                                (byte)((int)(uint)bStack_e >> (uVar9 & 0x1f)),
                                local_10[0] << (ulong)(uVar3 & 0x1f) |
                                (byte)((int)(uint)local_10[1] >> (uVar9 & 0x1f)));
            uStack_c._1_1_ = SUB81(uVar6,5);
            _local_10 = CONCAT12(bStack_e << (ulong)(uVar3 & 0x1f) |
                                 (byte)((int)(uint)bStack_d >> (uVar9 & 0x1f)),local_10);
            uStack_c._2_1_ = SUB81(uVar6,6);
            _local_10 = CONCAT13(bStack_d << (ulong)(uVar3 & 0x1f) |
                                 (byte)((int)(uint)(byte)uStack_c >> (uVar9 & 0x1f)),_local_10);
            _local_10 = CONCAT14((byte)uStack_c << (ulong)(uVar3 & 0x1f) |
                                 (byte)((int)(uint)uStack_c._1_1_ >> (uVar9 & 0x1f)),_local_10);
            uStack_c._3_1_ = SUB81(uVar6,7);
            _local_10 = CONCAT15(uStack_c._1_1_ << (ulong)(uVar3 & 0x1f) |
                                 (byte)((int)(uint)uStack_c._2_1_ >> (uVar9 & 0x1f)),_local_10);
            _local_10 = CONCAT16(uStack_c._2_1_ << (ulong)(uVar3 & 0x1f) |
                                 (byte)((int)(uint)uStack_c._3_1_ >> (uVar9 & 0x1f)),_local_10);
            _local_10 = CONCAT17((byte)((int)(uint)local_8 >> (uVar9 & 0x1f)) |
                                 uStack_c._3_1_ << (ulong)(uVar3 & 0x1f),_local_10);
          }
          uVar16 = _local_10;
          uVar17 = uStack_c;
        }
      } while (uVar15 <= (ulong)length);
    }
    (*ivec)[0] = (uchar)uVar16;
    (*ivec)[1] = (uchar)(uVar16 >> 8);
    (*ivec)[2] = (uchar)(uVar16 >> 0x10);
    (*ivec)[3] = (uchar)(uVar16 >> 0x18);
    (*ivec)[4] = (uchar)uVar17;
    (*ivec)[5] = (uchar)(uVar17 >> 8);
    (*ivec)[6] = (uchar)(uVar17 >> 0x10);
    (*ivec)[7] = (uchar)(uVar17 >> 0x18);
  }
  return;
}


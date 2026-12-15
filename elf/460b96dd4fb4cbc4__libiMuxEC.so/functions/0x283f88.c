// 功能：功能未能确认；可见对 DES_encrypt1、SUB86 的调用。
// rea decompile_all
// name: DES_cfb_encrypt
// address: 0x283f88
// body: available
// range: 0x283f88-0x284777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_cfb_encrypt(uchar *in,uchar *out,int numbits,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uchar uVar9;
  uchar uVar8;
  uchar uVar7;
  uchar uVar6;
  uchar uVar5;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  uchar uVar13;
  uint uVar14;
  uint7 uVar15;
  uchar *puVar16;
  undefined8 uVar17;
  uchar *puVar18;
  uint uVar19;
  uchar *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  uint local_18;
  uint uStack_14;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  byte local_8;
  uchar local_7;
  uchar local_6;
  uchar local_5;
  uchar local_4;
  uchar local_3;
  uchar local_2;
  uchar local_1;
  
  if (numbits - 1U < 0x40) {
    iVar3 = numbits + 7 >> 3;
    uVar2 = numbits & 7;
    iVar4 = numbits >> 3;
    uVar24 = (ulong)iVar3;
    uVar23 = *(uint *)*ivec;
    uVar21 = *(uint *)(*ivec + 4);
    if (enc != 0) {
      uVar14 = 8 - uVar2;
LAB_00284004:
      uVar22 = uVar23;
      if (uVar24 <= (ulong)length) {
        do {
          uVar23 = uVar21;
          local_18 = uVar22;
          uStack_14 = uVar23;
          DES_encrypt1(&local_18,schedule,1);
          puVar16 = in + uVar24;
          length = length - uVar24;
          if (iVar3 == 5) {
            uVar19 = 0;
LAB_00284438:
            pbVar1 = puVar16 + -1;
            puVar16 = puVar16 + -1;
            uVar19 = *pbVar1 | uVar19;
LAB_00284444:
            pbVar1 = puVar16 + -1;
            puVar16 = puVar16 + -1;
            uVar21 = (uint)*pbVar1 << 0x18;
LAB_00284450:
            pbVar1 = puVar16 + -1;
            puVar16 = puVar16 + -1;
            uVar21 = uVar21 | (uint)*pbVar1 << 0x10;
LAB_00284058:
            pbVar1 = puVar16 + -1;
            puVar16 = puVar16 + -1;
            uVar21 = uVar21 | (uint)*pbVar1 << 8;
          }
          else {
            if (5 < iVar3) {
              if (iVar3 == 7) {
                uVar19 = 0;
LAB_00284420:
                pbVar1 = puVar16 + -1;
                puVar16 = puVar16 + -1;
                uVar19 = uVar19 | (uint)*pbVar1 << 0x10;
              }
              else {
                if (6 < iVar3) {
                  if (iVar3 != 8) goto LAB_00284568;
                  pbVar1 = puVar16 + -1;
                  puVar16 = puVar16 + -1;
                  uVar19 = (uint)*pbVar1 << 0x18;
                  goto LAB_00284420;
                }
                uVar19 = 0;
              }
              pbVar1 = puVar16 + -1;
              puVar16 = puVar16 + -1;
              uVar19 = uVar19 | (uint)*pbVar1 << 8;
              goto LAB_00284438;
            }
            if (iVar3 == 3) {
              uVar19 = 0;
              uVar21 = 0;
              goto LAB_00284450;
            }
            if (3 < iVar3) {
              uVar19 = 0;
              goto LAB_00284444;
            }
            uVar19 = 0;
            uVar21 = 0;
            if (iVar3 == 2) goto LAB_00284058;
LAB_00284568:
            uVar19 = 0;
            uVar21 = 0;
          }
          in = puVar16 + (uVar24 - 1);
          puVar18 = out + uVar24;
          uVar21 = (puVar16[-1] | uVar21) ^ local_18;
          uVar19 = uVar19 ^ uStack_14;
          uVar5 = (uchar)(uVar19 >> 8);
          uVar6 = (uchar)(uVar19 >> 0x10);
          uVar7 = (uchar)(uVar19 >> 0x18);
          uVar13 = (uchar)(uVar21 >> 8);
          uVar8 = (uchar)(uVar21 >> 0x10);
          uVar9 = (uchar)(uVar21 >> 0x18);
          if (iVar3 == 5) {
LAB_0028427c:
            puVar16 = puVar18 + -1;
            puVar18[-1] = (uchar)uVar19;
LAB_00284284:
            puVar18 = puVar16 + -1;
            puVar16[-1] = uVar9;
LAB_00284290:
            puVar16 = puVar18 + -1;
            puVar18[-1] = uVar8;
LAB_002840a8:
            puVar18 = puVar16 + -1;
            puVar16[-1] = uVar13;
          }
          else {
            if (5 < iVar3) {
              if (iVar3 == 7) {
LAB_00284264:
                puVar18[-1] = uVar6;
                puVar16 = puVar18 + -1;
              }
              else {
                if (6 < iVar3) {
                  if (iVar3 != 8) goto LAB_002840b4;
                  puVar18 = puVar18 + -1;
                  *puVar18 = uVar7;
                  goto LAB_00284264;
                }
                puVar16 = puVar18;
              }
              puVar18 = puVar16 + -1;
              puVar16[-1] = uVar5;
              goto LAB_0028427c;
            }
            if (iVar3 == 3) goto LAB_00284290;
            puVar16 = puVar18;
            if (3 < iVar3) goto LAB_00284284;
            if (iVar3 == 2) goto LAB_002840a8;
          }
LAB_002840b4:
          puVar18[-1] = (uchar)uVar21;
          out = puVar18 + (uVar24 - 1);
          if (numbits == 0x20) goto LAB_00284004;
          if (numbits == 0x40) goto LAB_0028446c;
          _local_10 = (uint5)(byte)(uVar22 >> 0x10) << 0x10;
          uVar10 = (undefined1)(uVar23 >> 8);
          _local_10 = CONCAT15(uVar10,_local_10);
          local_8 = (uchar)uVar21;
          local_1 = uVar7;
          uVar11 = (undefined1)(uVar23 >> 0x18);
          uVar17 = CONCAT17(uVar11,CONCAT16((char)(uVar23 >> 0x10),
                                            CONCAT15(uVar10,CONCAT14((char)uVar23,
                                                                     CONCAT13((char)(uVar22 >> 0x18)
                                                                              ,(int3)CONCAT71(
                                                  CONCAT61(_local_10 >> 0x10,(char)(uVar22 >> 8)),
                                                  (char)uVar22))))));
          _local_10 = uVar17;
          local_7 = uVar13;
          local_6 = uVar8;
          local_5 = uVar9;
          local_4 = (uchar)uVar19;
          local_3 = uVar5;
          local_2 = uVar6;
          if (uVar2 == 0) {
            uVar17 = *(undefined8 *)(&local_10 + iVar4);
            _local_10 = (uint)uVar17;
            uStack_c = (uint)((ulong)uVar17 >> 0x20);
            uVar23 = _local_10;
            uVar21 = uStack_c;
            _local_10 = uVar17;
          }
          else {
            bVar12 = (&local_10)[iVar4] << (ulong)uVar2 |
                     (byte)((int)(uint)(byte)(&local_10)[iVar4 + 1] >> (uVar14 & 0x1f));
            _uStack_f = (undefined7)((ulong)uVar17 >> 8);
            _local_10 = CONCAT71(_uStack_f,bVar12);
            _uStack_e = (undefined6)((ulong)uVar17 >> 0x10);
            _local_10 = CONCAT11((&local_10)[iVar4 + 1] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 2] >> (uVar14 & 0x1f)),
                                 bVar12);
            _uStack_d = (undefined5)((ulong)uVar17 >> 0x18);
            _local_10 = CONCAT12((&local_10)[iVar4 + 2] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 3] >> (uVar14 & 0x1f)),
                                 _local_10);
            uStack_c = (uint)((ulong)uVar17 >> 0x20);
            _local_10 = CONCAT13((&local_10)[iVar4 + 3] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 4] >> (uVar14 & 0x1f)),
                                 _local_10);
            uStack_c._1_3_ = (undefined3)((ulong)uVar17 >> 0x28);
            _local_10 = CONCAT14((&local_10)[iVar4 + 4] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 5] >> (uVar14 & 0x1f)),
                                 _local_10);
            uStack_c._2_2_ = (undefined2)((ulong)uVar17 >> 0x30);
            _local_10 = CONCAT15((&local_10)[iVar4 + 5] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 6] >> (uVar14 & 0x1f)),
                                 _local_10);
            _local_10 = CONCAT16((&local_10)[iVar4 + 6] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 7] >> (uVar14 & 0x1f)),
                                 _local_10);
            _local_10 = CONCAT17(uVar11,_local_10);
            _local_10 = CONCAT17((byte)((int)(uint)(byte)(&local_10)[iVar4 + 8] >> (uVar14 & 0x1f))
                                 | (&local_10)[iVar4 + 7] << (ulong)uVar2,_local_10);
            uVar23 = _local_10;
            uVar21 = uStack_c;
          }
          uVar22 = uVar23;
          if ((ulong)length < uVar24) break;
        } while( true );
      }
      goto LAB_0028415c;
    }
    if ((ulong)length < uVar24) goto LAB_0028415c;
    uVar14 = 8 - uVar2;
    do {
      local_18 = uVar23;
      uStack_14 = uVar21;
      DES_encrypt1(&local_18,schedule,1);
      puVar16 = in + uVar24;
      length = length - uVar24;
      if (iVar3 == 5) {
        uVar22 = 0;
LAB_002842d8:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar22 = *pbVar1 | uVar22;
LAB_002842e4:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar19 = (uint)*pbVar1 << 0x18;
LAB_002842f0:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar19 = uVar19 | (uint)*pbVar1 << 0x10;
LAB_002842fc:
        in = puVar16 + (uVar24 - 2);
        uVar19 = (uint)puVar16[-2] | uVar19 | (uint)puVar16[-1] << 8;
        if (numbits != 0x20) goto LAB_0028431c;
LAB_00284590:
        puVar16 = out + uVar24;
        local_18 = uVar19 ^ local_18;
        uVar22 = uVar22 ^ uStack_14;
        uVar23 = uVar21;
        uVar21 = uVar19;
        if (iVar3 != 5) goto LAB_002843c0;
LAB_002845b0:
        puVar20 = puVar16 + -1;
        puVar16[-1] = (uchar)uVar22;
LAB_002845b8:
        puVar18 = puVar20 + -1;
        puVar20[-1] = (uchar)(local_18 >> 0x18);
LAB_002845c4:
        puVar16 = puVar18 + -1;
        puVar18[-1] = (uchar)(local_18 >> 0x10);
LAB_002843e0:
        puVar18 = puVar16 + -1;
        puVar16[-1] = (uchar)(local_18 >> 8);
      }
      else {
        if (5 < iVar3) {
          if (iVar3 == 7) {
            uVar22 = 0;
LAB_002842c0:
            pbVar1 = puVar16 + -1;
            puVar16 = puVar16 + -1;
            uVar22 = uVar22 | (uint)*pbVar1 << 0x10;
          }
          else {
            if (6 < iVar3) {
              if (iVar3 != 8) goto LAB_00284574;
              pbVar1 = puVar16 + -1;
              puVar16 = puVar16 + -1;
              uVar22 = (uint)*pbVar1 << 0x18;
              goto LAB_002842c0;
            }
            uVar22 = 0;
          }
          pbVar1 = puVar16 + -1;
          puVar16 = puVar16 + -1;
          uVar22 = uVar22 | (uint)*pbVar1 << 8;
          goto LAB_002842d8;
        }
        if (iVar3 == 3) {
          uVar22 = 0;
          uVar19 = 0;
          goto LAB_002842f0;
        }
        if (3 < iVar3) {
          uVar22 = 0;
          goto LAB_002842e4;
        }
        if (iVar3 == 2) {
          uVar22 = 0;
          uVar19 = 0;
          goto LAB_002842fc;
        }
LAB_00284574:
        in = puVar16 + (uVar24 - 1);
        uVar22 = 0;
        uVar19 = (uint)puVar16[-1];
        if (numbits == 0x20) goto LAB_00284590;
LAB_0028431c:
        if (numbits == 0x40) {
          uVar23 = uVar19;
          uVar21 = uVar22;
        }
        else {
          _local_10 = (uint5)(ushort)(uVar23 >> 8) << 8;
          _local_10 = CONCAT15((char)(uVar21 >> 8),_local_10);
          _local_10 = CONCAT16((char)(uVar21 >> 0x10),_local_10);
          uVar15 = _local_10;
          local_6 = (uchar)(uVar19 >> 0x10);
          local_3 = (uchar)(uVar22 >> 8);
          local_1 = (uchar)(uVar22 >> 0x18);
          _local_10 = (undefined3)CONCAT71(_local_10 >> 8,(char)uVar23);
          _local_10 = CONCAT13((char)(uVar23 >> 0x18),_local_10);
          _local_10 = CONCAT14((char)uVar21,_local_10);
          uVar10 = (undefined1)(uVar21 >> 0x18);
          _local_10 = CONCAT17(uVar10,CONCAT25((short)(uVar15 >> 0x28),_local_10));
          uVar17 = _local_10;
          local_8 = (uchar)uVar19;
          local_7 = (uchar)(uVar19 >> 8);
          local_5 = (uchar)(uVar19 >> 0x18);
          local_4 = (uchar)uVar22;
          local_2 = (uchar)(uVar22 >> 0x10);
          if (uVar2 == 0) {
            _local_10 = *(undefined8 *)(&local_10 + iVar4);
          }
          else {
            bVar12 = (&local_10)[iVar4] << (ulong)uVar2 |
                     (byte)((int)(uint)(byte)(&local_10)[iVar4 + 1] >> (uVar14 & 0x1f));
            _local_10 = CONCAT71(_uStack_f,bVar12);
            _uStack_e = SUB86(uVar17,2);
            _local_10 = CONCAT11((&local_10)[iVar4 + 1] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 2] >> (uVar14 & 0x1f)),
                                 bVar12);
            _uStack_d = SUB85(uVar17,3);
            _local_10 = CONCAT12((&local_10)[iVar4 + 2] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 3] >> (uVar14 & 0x1f)),
                                 _local_10);
            uStack_c = SUB84(uVar17,4);
            _local_10 = CONCAT13((&local_10)[iVar4 + 3] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 4] >> (uVar14 & 0x1f)),
                                 _local_10);
            uStack_c._1_3_ = SUB83(uVar17,5);
            _local_10 = CONCAT14((&local_10)[iVar4 + 4] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 5] >> (uVar14 & 0x1f)),
                                 _local_10);
            uStack_c._2_2_ = SUB82(uVar17,6);
            _local_10 = CONCAT15((&local_10)[iVar4 + 5] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 6] >> (uVar14 & 0x1f)),
                                 _local_10);
            _local_10 = CONCAT16((&local_10)[iVar4 + 6] << (ulong)uVar2 |
                                 (byte)((int)(uint)(byte)(&local_10)[iVar4 + 7] >> (uVar14 & 0x1f)),
                                 _local_10);
            _local_10 = CONCAT17(uVar10,_local_10);
            _local_10 = CONCAT17((byte)((int)(uint)(byte)(&local_10)[iVar4 + 8] >> (uVar14 & 0x1f))
                                 | (&local_10)[iVar4 + 7] << (ulong)uVar2,_local_10);
          }
          uVar23 = _local_10;
          uVar21 = uStack_c;
        }
        puVar16 = out + uVar24;
        local_18 = uVar19 ^ local_18;
        uVar22 = uVar22 ^ uStack_14;
        if (iVar3 == 5) goto LAB_002845b0;
LAB_002843c0:
        puVar18 = out + uVar24;
        if (5 < iVar3) {
          if (iVar3 == 7) {
LAB_002845f4:
            puVar18[-1] = (uchar)(uVar22 >> 0x10);
            puVar18 = puVar18 + -1;
          }
          else if (6 < iVar3) {
            if (iVar3 != 8) goto LAB_002843ec;
            puVar18 = puVar18 + -1;
            *puVar18 = (uchar)(uVar22 >> 0x18);
            goto LAB_002845f4;
          }
          puVar16 = puVar18 + -1;
          puVar18[-1] = (uchar)(uVar22 >> 8);
          goto LAB_002845b0;
        }
        if (iVar3 == 3) goto LAB_002845c4;
        if (3 < iVar3) {
          puVar20 = puVar18;
          goto LAB_002845b8;
        }
        puVar16 = puVar18;
        if (iVar3 == 2) goto LAB_002843e0;
      }
LAB_002843ec:
      puVar18[-1] = (uchar)local_18;
      out = puVar18 + (uVar24 - 1);
    } while (uVar24 <= (ulong)length);
LAB_0028415c:
    (*ivec)[0] = (uchar)uVar23;
    (*ivec)[4] = (uchar)uVar21;
    (*ivec)[1] = (uchar)(uVar23 >> 8);
    (*ivec)[2] = (uchar)(uVar23 >> 0x10);
    (*ivec)[3] = (uchar)(uVar23 >> 0x18);
    (*ivec)[5] = (uchar)(uVar21 >> 8);
    (*ivec)[6] = (uchar)(uVar21 >> 0x10);
    (*ivec)[7] = (uchar)(uVar21 >> 0x18);
  }
  return;
LAB_0028446c:
  uVar23 = uVar21;
  uVar21 = uVar19;
  goto LAB_00284004;
}


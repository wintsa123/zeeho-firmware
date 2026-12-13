// 功能：功能未能确认；可见对 DES_encrypt1、SUB83 的调用。
// rea decompile_all
// name: DES_cfb_encrypt
// address: 0x1c024c
// body: available
// range: 0x1c024c-0x1c0813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_cfb_encrypt(uchar *in,uchar *out,int numbits,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uchar uVar12;
  uchar uVar11;
  uchar uVar10;
  uchar uVar9;
  uchar uVar8;
  uchar uVar7;
  uint7 uVar13;
  undefined1 auVar14 [4];
  uchar *puVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [4];
  ulong uVar21;
  uint local_18;
  uint local_14;
  undefined1 local_10 [4];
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
    iVar4 = numbits >> 3;
    uVar2 = numbits & 7;
    uVar21 = (ulong)iVar3;
    auVar20 = *(undefined1 (*) [4])*ivec;
    uVar19 = *(uint *)(*ivec + 4);
    if (enc == 0) {
      while (uVar21 <= (ulong)length) {
        length = length - uVar21;
        local_18 = (uint)auVar20;
        local_14 = uVar19;
        DES_encrypt1(&local_18,schedule,1);
        puVar15 = in + uVar21;
        switch(iVar3 + -2) {
        case 0:
          uVar17 = 0;
          uVar18 = 0;
          goto LAB_001c063c;
        case 1:
          uVar17 = 0;
          uVar18 = 0;
          goto LAB_001c0630;
        case 2:
          uVar17 = 0;
          goto LAB_001c0624;
        case 3:
          uVar17 = 0;
          goto LAB_001c0618;
        case 4:
          uVar17 = 0;
          goto LAB_001c060c;
        case 5:
          uVar17 = 0;
          break;
        case 6:
          pbVar1 = puVar15 + -1;
          puVar15 = puVar15 + -1;
          uVar17 = (uint)*pbVar1 << 0x18;
          break;
        default:
          uVar17 = 0;
          uVar18 = 0;
          goto LAB_001c0648;
        }
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar17 = uVar17 | (uint)*pbVar1 << 0x10;
LAB_001c060c:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar17 = uVar17 | (uint)*pbVar1 << 8;
LAB_001c0618:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar17 = *pbVar1 | uVar17;
LAB_001c0624:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar18 = (uint)*pbVar1 << 0x18;
LAB_001c0630:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar18 = uVar18 | (uint)*pbVar1 << 0x10;
LAB_001c063c:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar18 = uVar18 | (uint)*pbVar1 << 8;
LAB_001c0648:
        bVar5 = puVar15[-1];
        in = puVar15 + (uVar21 - 1);
        uVar6 = bVar5 | uVar18;
        if (numbits == 0x20) {
          auVar20 = (undefined1  [4])uVar19;
          uVar19 = uVar6;
        }
        else if (numbits == 0x40) {
          auVar20 = (undefined1  [4])uVar6;
          uVar19 = uVar17;
        }
        else {
          _local_10 = (uint5)(ushort)((uint)auVar20 >> 8) << 8;
          _local_10 = CONCAT15((char)(uVar19 >> 8),_local_10);
          _local_10 = CONCAT16((char)(uVar19 >> 0x10),_local_10);
          local_7 = (uchar)(uVar18 >> 8);
          local_6 = (uchar)(uVar18 >> 0x10);
          local_5 = (uchar)(uVar18 >> 0x18);
          local_3 = (uchar)(uVar17 >> 8);
          uVar13 = _local_10 >> 0x28;
          local_10._0_3_ = SUB83(CONCAT71(_local_10 >> 8,SUB41(auVar20,0)),0);
          local_10 = (undefined1  [4])CONCAT13((char)((uint)auVar20 >> 0x18),local_10._0_3_);
          _local_10 = CONCAT17((char)(uVar19 >> 0x18),
                               CONCAT34(CONCAT21((short)uVar13,(char)uVar19),local_10));
          local_4 = (uchar)uVar17;
          local_2 = (uchar)(uVar17 >> 0x10);
          local_1 = (uchar)(uVar17 >> 0x18);
          if (uVar2 == 0) {
            _local_10 = *(undefined8 *)(local_10 + iVar4);
          }
          else {
            lVar16 = 0;
            do {
              local_10[lVar16] =
                   (byte)((int)(uint)(byte)local_10[lVar16 + (iVar4 + 1)] >> (8 - uVar2 & 0x1f)) |
                   local_10[lVar16 + iVar4] << (ulong)uVar2;
              lVar16 = lVar16 + 1;
            } while (lVar16 != 8);
          }
          auVar20 = local_10;
          uVar19 = uStack_c;
          local_8 = bVar5;
        }
        uVar6 = uVar6 ^ local_18;
        uVar17 = uVar17 ^ local_14;
        puVar15 = out + uVar21;
        switch(iVar3 + -2) {
        case 6:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar17 >> 0x18);
        case 5:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar17 >> 0x10);
        case 4:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar17 >> 8);
        case 3:
          puVar15[-1] = (uchar)uVar17;
          puVar15 = puVar15 + -1;
        case 2:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar6 >> 0x18);
        case 1:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar6 >> 0x10);
        case 0:
          puVar15 = puVar15 + -1;
          *puVar15 = (uchar)(uVar6 >> 8);
        default:
          puVar15[-1] = (uchar)uVar6;
          out = puVar15 + (uVar21 - 1);
        }
      }
    }
    else {
      while (uVar21 <= (ulong)length) {
        length = length - uVar21;
        local_18 = (uint)auVar20;
        local_14 = uVar19;
        DES_encrypt1(&local_18,schedule,1);
        puVar15 = in + uVar21;
        switch(iVar3 + -2) {
        case 0:
          uVar17 = 0;
          uVar18 = 0;
          goto LAB_001c0424;
        case 1:
          uVar17 = 0;
          uVar18 = 0;
          goto LAB_001c0418;
        case 2:
          uVar17 = 0;
          goto LAB_001c040c;
        case 3:
          uVar17 = 0;
          goto LAB_001c0400;
        case 4:
          uVar17 = 0;
          goto LAB_001c03f4;
        case 5:
          uVar17 = 0;
          break;
        case 6:
          pbVar1 = puVar15 + -1;
          puVar15 = puVar15 + -1;
          uVar17 = (uint)*pbVar1 << 0x18;
          break;
        default:
          uVar17 = 0;
          uVar18 = 0;
          goto LAB_001c0430;
        }
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar17 = uVar17 | (uint)*pbVar1 << 0x10;
LAB_001c03f4:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar17 = uVar17 | (uint)*pbVar1 << 8;
LAB_001c0400:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar17 = *pbVar1 | uVar17;
LAB_001c040c:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar18 = (uint)*pbVar1 << 0x18;
LAB_001c0418:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar18 = uVar18 | (uint)*pbVar1 << 0x10;
LAB_001c0424:
        pbVar1 = puVar15 + -1;
        puVar15 = puVar15 + -1;
        uVar18 = uVar18 | (uint)*pbVar1 << 8;
LAB_001c0430:
        in = puVar15 + (uVar21 - 1);
        local_18 = (puVar15[-1] | uVar18) ^ local_18;
        uVar17 = uVar17 ^ local_14;
        puVar15 = out + uVar21;
        uVar7 = (uchar)(uVar17 >> 8);
        uVar8 = (uchar)(uVar17 >> 0x10);
        uVar9 = (uchar)(uVar17 >> 0x18);
        uVar10 = (uchar)(local_18 >> 8);
        uVar11 = (uchar)(local_18 >> 0x10);
        uVar12 = (uchar)(local_18 >> 0x18);
        switch(iVar3 + -2) {
        case 6:
          puVar15 = puVar15 + -1;
          *puVar15 = uVar9;
        case 5:
          puVar15 = puVar15 + -1;
          *puVar15 = uVar8;
        case 4:
          puVar15 = puVar15 + -1;
          *puVar15 = uVar7;
        case 3:
          puVar15[-1] = (uchar)uVar17;
          puVar15 = puVar15 + -1;
        case 2:
          puVar15 = puVar15 + -1;
          *puVar15 = uVar12;
        case 1:
          puVar15 = puVar15 + -1;
          *puVar15 = uVar11;
        case 0:
          puVar15 = puVar15 + -1;
          *puVar15 = uVar10;
        default:
          puVar15[-1] = (byte)local_18;
          out = puVar15 + (uVar21 - 1);
          auVar14 = (undefined1  [4])uVar19;
          uVar18 = local_18;
          if (numbits != 0x20) {
            if (numbits == 0x40) {
              auVar14 = (undefined1  [4])local_18;
              uVar18 = uVar17;
            }
            else {
              _local_10 = (uint5)(ushort)((uint)auVar20 >> 8) << 8;
              _local_10 = CONCAT15((char)(uVar19 >> 8),_local_10);
              _local_10 = CONCAT16((char)(uVar19 >> 0x10),_local_10);
              uVar13 = _local_10 >> 0x28;
              local_10._0_3_ = SUB83(CONCAT71(_local_10 >> 8,SUB41(auVar20,0)),0);
              local_10 = (undefined1  [4])CONCAT13((char)((uint)auVar20 >> 0x18),local_10._0_3_);
              _local_10 = CONCAT17((char)(uVar19 >> 0x18),
                                   CONCAT34(CONCAT21((short)uVar13,(char)uVar19),local_10));
              if (uVar2 == 0) {
                _local_10 = *(undefined8 *)(local_10 + iVar4);
              }
              else {
                lVar16 = 0;
                do {
                  local_10[lVar16] =
                       (byte)((int)(uint)(byte)local_10[lVar16 + (iVar4 + 1)] >> (8 - uVar2 & 0x1f))
                       | local_10[lVar16 + iVar4] << (ulong)uVar2;
                  lVar16 = lVar16 + 1;
                } while (lVar16 != 8);
              }
              auVar14 = local_10;
              uVar18 = uStack_c;
              local_8 = (byte)local_18;
              local_7 = uVar10;
              local_6 = uVar11;
              local_5 = uVar12;
              local_4 = (uchar)uVar17;
              local_3 = uVar7;
              local_2 = uVar8;
              local_1 = uVar9;
            }
          }
          uVar19 = uVar18;
          auVar20 = auVar14;
        }
      }
    }
    (*ivec)[1] = (uchar)((uint)auVar20 >> 8);
    (*ivec)[2] = (uchar)((uint)auVar20 >> 0x10);
    (*ivec)[0] = SUB41(auVar20,0);
    (*ivec)[4] = (uchar)uVar19;
    (*ivec)[3] = (uchar)((uint)auVar20 >> 0x18);
    (*ivec)[5] = (uchar)(uVar19 >> 8);
    (*ivec)[6] = (uchar)(uVar19 >> 0x10);
    (*ivec)[7] = (uchar)(uVar19 >> 0x18);
  }
  return;
}


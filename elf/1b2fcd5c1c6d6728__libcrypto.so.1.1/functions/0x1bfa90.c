// 功能：功能未能确认；可见对 DES_encrypt3、memmove 的调用。
// rea decompile_all
// name: DES_ede3_cfb_encrypt
// address: 0x1bfa90
// body: available
// range: 0x1bfa90-0x1c00bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ede3_cfb_encrypt
               (uchar *in,uchar *out,int numbits,long length,DES_key_schedule *ks1,
               DES_key_schedule *ks2,DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  void *__src;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  uchar uVar11;
  uchar uVar10;
  uchar uVar9;
  uchar uVar8;
  uchar uVar7;
  uchar uVar6;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  uchar *puVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uchar local_8;
  uchar local_7;
  uchar local_6;
  uchar local_5;
  uchar local_4;
  uchar local_3;
  uchar local_2;
  uchar local_1;
  
  if (numbits < 0x41) {
    uVar5 = numbits + 7U >> 3;
    uVar17 = (ulong)uVar5;
    __src = (void *)((long)&local_10 + (long)(numbits / 8));
    uVar2 = numbits & 7;
    uVar4 = uVar2;
    if (-1 < -numbits) {
      uVar4 = -(-numbits & 7U);
    }
    uVar19 = *(uint *)*ivec;
    uVar18 = *(uint *)(*ivec + 4);
    if (enc == 0) {
      sVar3 = 9;
      if ((numbits & 7U) == 0) {
        sVar3 = 8;
      }
      while (uVar17 <= (ulong)length) {
        length = length - uVar17;
        puVar16 = in + uVar17;
        local_18 = uVar19;
        local_14 = uVar18;
        DES_encrypt3(&local_18,ks1,ks2,ks3);
        switch(uVar5 - 1) {
        case 0:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfed4;
        case 1:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfec8;
        case 2:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfebc;
        case 3:
          uVar13 = 0;
          goto LAB_001bfeb0;
        case 4:
          uVar13 = 0;
          goto LAB_001bfea4;
        case 5:
          uVar13 = 0;
          goto LAB_001bfe98;
        case 6:
          uVar13 = 0;
          break;
        case 7:
          pbVar1 = puVar16 + -1;
          puVar16 = puVar16 + -1;
          uVar13 = (uint)*pbVar1 << 0x18;
          break;
        default:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfee0;
        }
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar13 = uVar13 | (uint)*pbVar1 << 0x10;
LAB_001bfe98:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar13 = uVar13 | (uint)*pbVar1 << 8;
LAB_001bfea4:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar13 = *pbVar1 | uVar13;
LAB_001bfeb0:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = (uint)*pbVar1 << 0x18;
LAB_001bfebc:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = uVar15 | (uint)*pbVar1 << 0x10;
LAB_001bfec8:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = uVar15 | (uint)*pbVar1 << 8;
LAB_001bfed4:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = *pbVar1 | uVar15;
LAB_001bfee0:
        in = puVar16 + uVar17;
        if (numbits == 0x20) {
          uVar19 = uVar18;
          uVar18 = uVar15;
        }
        else if (numbits == 0x40) {
          uVar19 = uVar15;
          uVar18 = uVar13;
        }
        else {
          local_7 = (uchar)(uVar15 >> 8);
          local_6 = (uchar)(uVar15 >> 0x10);
          local_5 = (uchar)(uVar15 >> 0x18);
          local_3 = (uchar)(uVar13 >> 8);
          local_2 = (uchar)(uVar13 >> 0x10);
          local_8 = (uchar)uVar15;
          local_4 = (uchar)uVar13;
          local_1 = (uchar)(uVar13 >> 0x18);
          local_10 = uVar19;
          local_c = uVar18;
          memmove(&local_10,__src,sVar3);
          if (uVar2 != 0) {
            lVar14 = 0;
            do {
              *(byte *)((long)&local_10 + lVar14) =
                   *(char *)((long)&local_10 + lVar14) << (ulong)(uVar4 & 0x1f) |
                   (byte)((int)(uint)*(byte *)((long)&local_10 + lVar14 + 1) >> (8 - uVar4 & 0x1f));
              lVar14 = lVar14 + 1;
            } while (lVar14 != 8);
          }
          uVar19 = local_10;
          uVar18 = local_c;
        }
        puVar16 = out + uVar17;
        uVar15 = uVar15 ^ local_18;
        uVar13 = uVar13 ^ local_14;
        switch(uVar5 - 1) {
        case 7:
          puVar16 = puVar16 + -1;
          *puVar16 = (uchar)(uVar13 >> 0x18);
        case 6:
          puVar16 = puVar16 + -1;
          *puVar16 = (uchar)(uVar13 >> 0x10);
        case 5:
          puVar16 = puVar16 + -1;
          *puVar16 = (uchar)(uVar13 >> 8);
        case 4:
          puVar16[-1] = (uchar)uVar13;
          puVar16 = puVar16 + -1;
        case 3:
          puVar16 = puVar16 + -1;
          *puVar16 = (uchar)(uVar15 >> 0x18);
        case 2:
          puVar16 = puVar16 + -1;
          *puVar16 = (uchar)(uVar15 >> 0x10);
        case 1:
          puVar16 = puVar16 + -1;
          *puVar16 = (uchar)(uVar15 >> 8);
        case 0:
          puVar16[-1] = (uchar)uVar15;
          puVar16 = puVar16 + -1;
        default:
          out = puVar16 + uVar17;
        }
      }
    }
    else {
      sVar3 = 9;
      if ((numbits & 7U) == 0) {
        sVar3 = 8;
      }
      while (uVar17 <= (ulong)length) {
        length = length - uVar17;
        puVar16 = in + uVar17;
        local_18 = uVar19;
        local_14 = uVar18;
        DES_encrypt3(&local_18,ks1,ks2,ks3);
        switch(uVar5 - 1) {
        case 0:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfca0;
        case 1:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfc94;
        case 2:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfc88;
        case 3:
          uVar13 = 0;
          goto LAB_001bfc7c;
        case 4:
          uVar13 = 0;
          goto LAB_001bfc70;
        case 5:
          uVar13 = 0;
          goto LAB_001bfc64;
        case 6:
          uVar13 = 0;
          break;
        case 7:
          pbVar1 = puVar16 + -1;
          puVar16 = puVar16 + -1;
          uVar13 = (uint)*pbVar1 << 0x18;
          break;
        default:
          uVar13 = 0;
          uVar15 = 0;
          goto LAB_001bfcac;
        }
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar13 = uVar13 | (uint)*pbVar1 << 0x10;
LAB_001bfc64:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar13 = uVar13 | (uint)*pbVar1 << 8;
LAB_001bfc70:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar13 = *pbVar1 | uVar13;
LAB_001bfc7c:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = (uint)*pbVar1 << 0x18;
LAB_001bfc88:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = uVar15 | (uint)*pbVar1 << 0x10;
LAB_001bfc94:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = uVar15 | (uint)*pbVar1 << 8;
LAB_001bfca0:
        pbVar1 = puVar16 + -1;
        puVar16 = puVar16 + -1;
        uVar15 = *pbVar1 | uVar15;
LAB_001bfcac:
        in = puVar16 + uVar17;
        puVar16 = out + uVar17;
        uVar15 = uVar15 ^ local_18;
        uVar13 = uVar13 ^ local_14;
        uVar6 = (uchar)(uVar13 >> 8);
        uVar7 = (uchar)(uVar13 >> 0x10);
        uVar8 = (uchar)(uVar13 >> 0x18);
        uVar9 = (uchar)(uVar15 >> 8);
        uVar10 = (uchar)(uVar15 >> 0x10);
        uVar11 = (uchar)(uVar15 >> 0x18);
        switch(uVar5 - 1) {
        case 7:
          puVar16 = puVar16 + -1;
          *puVar16 = uVar8;
        case 6:
          puVar16 = puVar16 + -1;
          *puVar16 = uVar7;
        case 5:
          puVar16 = puVar16 + -1;
          *puVar16 = uVar6;
        case 4:
          puVar16[-1] = (uchar)uVar13;
          puVar16 = puVar16 + -1;
        case 3:
          puVar16 = puVar16 + -1;
          *puVar16 = uVar11;
        case 2:
          puVar16 = puVar16 + -1;
          *puVar16 = uVar10;
        case 1:
          puVar16 = puVar16 + -1;
          *puVar16 = uVar9;
        case 0:
          puVar16[-1] = (uchar)uVar15;
          puVar16 = puVar16 + -1;
        default:
          out = puVar16 + uVar17;
          uVar12 = uVar18;
          if (numbits != 0x20) {
            if (numbits == 0x40) {
              uVar12 = uVar15;
              uVar15 = uVar13;
            }
            else {
              local_10 = uVar19;
              local_c = uVar18;
              local_8 = (uchar)uVar15;
              local_7 = uVar9;
              local_6 = uVar10;
              local_5 = uVar11;
              local_4 = (uchar)uVar13;
              local_3 = uVar6;
              local_2 = uVar7;
              local_1 = uVar8;
              memmove(&local_10,__src,sVar3);
              if (uVar2 != 0) {
                lVar14 = 0;
                do {
                  *(byte *)((long)&local_10 + lVar14) =
                       *(char *)((long)&local_10 + lVar14) << (ulong)(uVar4 & 0x1f) |
                       (byte)((int)(uint)*(byte *)((long)&local_10 + lVar14 + 1) >>
                             (8 - uVar4 & 0x1f));
                  lVar14 = lVar14 + 1;
                } while (lVar14 != 8);
              }
              uVar12 = local_10;
              uVar15 = local_c;
            }
          }
          uVar18 = uVar15;
          uVar19 = uVar12;
        }
      }
    }
    (*ivec)[1] = (uchar)(uVar19 >> 8);
    (*ivec)[2] = (uchar)(uVar19 >> 0x10);
    (*ivec)[0] = (uchar)uVar19;
    (*ivec)[3] = (uchar)(uVar19 >> 0x18);
    (*ivec)[4] = (uchar)uVar18;
    (*ivec)[5] = (uchar)(uVar18 >> 8);
    (*ivec)[6] = (uchar)(uVar18 >> 0x10);
    (*ivec)[7] = (uchar)(uVar18 >> 0x18);
  }
  return;
}


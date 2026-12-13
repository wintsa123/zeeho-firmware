// 功能：功能未能确认。
// rea decompile_all
// name: RC2_set_key
// address: 0x288f48
// body: available
// range: 0x288f48-0x28924f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_set_key(RC2_KEY *key,int len,uchar *data,int bits)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  ushort *puVar7;
  uint *puVar8;
  uint *puVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  RC2_KEY *pRVar19;
  uint uVar20;
  undefined8 uVar21;
  
  *(undefined1 *)key->data = 0;
  iVar17 = len;
  if (0x80 < len) {
    iVar17 = 0x80;
  }
  if (bits - 1U < 0x400) {
    iVar16 = bits + 7 >> 3;
    iVar18 = 0x80 - iVar16;
    uVar15 = 0x7f - iVar16;
    uVar20 = 0xff >> (-bits & 7U);
    pRVar19 = (RC2_KEY *)((long)key->data + (long)iVar18);
    if (0 < len) goto LAB_00288f80;
LAB_002891ec:
    cVar10 = *(char *)((long)key->data + (long)iVar17 + -1);
  }
  else {
    iVar16 = 0x80;
    uVar20 = 0xff;
    iVar18 = 0;
    uVar15 = 0xffffffff;
    pRVar19 = key;
    if (len < 1) goto LAB_002891ec;
LAB_00288f80:
    if (key < (RC2_KEY *)(data + 0x10) && data < key->data + 4 || len < 0x16) {
      lVar13 = 0;
      do {
        *(uchar *)((long)key->data + lVar13) = data[lVar13];
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < iVar17);
      cVar10 = *(char *)((long)key->data + (long)iVar17 + -1);
    }
    else {
      uVar1 = -(int)data & 0xf;
      if (iVar17 - 1U < uVar1 + 0xf) {
        iVar12 = 0;
LAB_002890e8:
        lVar13 = (long)iVar12;
        do {
          *(uchar *)((long)key->data + lVar13) = data[lVar13];
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 < iVar17);
      }
      else {
        if (uVar1 == 0) {
          uVar11 = 0;
        }
        else {
          *(uchar *)key->data = *data;
          uVar11 = uVar1;
          if ((((uVar1 != 1) && (*(uchar *)((long)key->data + 1) = data[1], uVar1 != 2)) &&
              (*(uchar *)((long)key->data + 2) = data[2], uVar1 != 3)) &&
             ((*(uchar *)((long)key->data + 3) = data[3], uVar1 != 4 &&
              (*(uchar *)(key->data + 1) = data[4], uVar1 != 5)))) {
            *(uchar *)((long)key->data + 5) = data[5];
            if (uVar1 == 6) {
              uVar11 = 6;
            }
            else {
              *(uchar *)((long)key->data + 6) = data[6];
              if ((((uVar1 != 7) && (*(uchar *)((long)key->data + 7) = data[7], uVar1 != 8)) &&
                  ((*(uchar *)(key->data + 2) = data[8], uVar1 != 9 &&
                   (((*(uchar *)((long)key->data + 9) = data[9], uVar1 != 10 &&
                     (*(uchar *)((long)key->data + 10) = data[10], uVar1 != 0xb)) &&
                    (*(uchar *)((long)key->data + 0xb) = data[0xb], uVar1 != 0xc)))))) &&
                 (*(uchar *)(key->data + 3) = data[0xc], uVar1 != 0xd)) {
                *(uchar *)((long)key->data + 0xd) = data[0xd];
                if (uVar1 == 0xf) {
                  *(uchar *)((long)key->data + 0xe) = data[0xe];
                }
                else {
                  uVar11 = 0xe;
                }
              }
            }
          }
        }
        uVar3 = iVar17 - uVar1;
        lVar13 = 0;
        uVar14 = 0;
        do {
          uVar21 = *(undefined8 *)(data + lVar13 + (ulong)uVar1);
          uVar14 = uVar14 + 1;
          puVar4 = (undefined8 *)((long)key->data + lVar13 + (ulong)uVar1);
          puVar4[1] = *(undefined8 *)(data + lVar13 + (ulong)uVar1 + 8);
          *puVar4 = uVar21;
          lVar13 = lVar13 + 0x10;
        } while (uVar14 < uVar3 >> 4);
        iVar12 = (uVar3 & 0xfffffff0) + uVar11;
        if ((uVar3 & 0xfffffff0) != uVar3) goto LAB_002890e8;
      }
      cVar10 = *(char *)((long)key->data + (long)iVar17 + -1);
    }
    if (0x7f < len) goto LAB_00289148;
  }
  lVar13 = (long)iVar17;
  do {
    cVar10 = (&DAT_0030b250)[(byte)(*(char *)((long)key + (lVar13 - iVar17)) + cVar10)];
    *(char *)((long)key->data + lVar13) = cVar10;
    lVar13 = lVar13 + 1;
  } while ((int)lVar13 < 0x80);
LAB_00289148:
  bVar2 = (&DAT_0030b250)[(byte)pRVar19->data[0] & uVar20];
  *(byte *)pRVar19->data = bVar2;
  if (iVar18 != 0) {
    pbVar5 = (byte *)((long)key->data + (long)(int)uVar15);
    do {
      bVar2 = (&DAT_0030b250)[pbVar5[iVar16] ^ bVar2];
      pbVar6 = pbVar5 + -1;
      *pbVar5 = bVar2;
      pbVar5 = pbVar6;
    } while (pbVar6 != (byte *)((long)key + ((long)(int)uVar15 - (ulong)uVar15) + -1));
  }
  puVar7 = (ushort *)((long)key->data + 0x7e);
  puVar8 = key->data + 0x3f;
  do {
    puVar9 = puVar8 + -1;
    *puVar8 = (uint)*puVar7;
    puVar7 = puVar7 + -1;
    puVar8 = puVar9;
  } while (puVar9 != key[-1].data + 0x3f);
  return;
}


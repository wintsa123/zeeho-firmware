// 功能：功能未能确认。
// rea decompile_all
// name: RC4
// address: 0x289cb0
// body: available
// range: 0x289cb0-0x28a567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC4(RC4_KEY *key,size_t len,uchar *indata,uchar *outdata)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 uVar17;
  byte *pbVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  
  bVar6 = (byte)key->x;
  uVar16 = (ulong)bVar6;
  uVar14 = (uint)bVar6;
  bVar12 = *(byte *)((long)&key->x + 1);
  if ((((ulong)indata | (ulong)outdata) & 7) != 0) {
    uVar19 = len >> 3;
    if (uVar19 != 0) {
      pbVar1 = indata + uVar19 * 8;
      pbVar11 = indata;
      pbVar18 = outdata;
      do {
        iVar13 = (int)uVar16;
        uVar24 = (ulong)(iVar13 + 1) & 0xff;
        uVar23 = (ulong)(iVar13 + 2) & 0xff;
        uVar21 = (ulong)(iVar13 + 3) & 0xff;
        uVar16 = (ulong)(iVar13 + 4) & 0xff;
        cVar2 = *(char *)((long)key->data + (uVar24 - 6));
        indata = pbVar11 + 8;
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar24 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        *pbVar18 = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ *pbVar11;
        cVar2 = *(char *)((long)key->data + (uVar23 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar23 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        uVar24 = (ulong)(iVar13 + 5) & 0xff;
        pbVar18[1] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[1];
        cVar2 = *(char *)((long)key->data + (uVar21 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar21 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        uVar23 = (ulong)(iVar13 + 6) & 0xff;
        pbVar18[2] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[2];
        cVar2 = *(char *)((long)key->data + (uVar16 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar16 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        uVar21 = (ulong)(iVar13 + 7) & 0xff;
        uVar16 = (ulong)(iVar13 + 8U & 0xff);
        pbVar18[3] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[3];
        cVar2 = *(char *)((long)key->data + (uVar24 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar24 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        pbVar18[4] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[4];
        cVar2 = *(char *)((long)key->data + (uVar23 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar23 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        pbVar18[5] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[5];
        cVar2 = *(char *)((long)key->data + (uVar21 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar21 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        pbVar18[6] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[6];
        cVar2 = *(char *)((long)key->data + (uVar16 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar16 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        pbVar18[7] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ pbVar11[7];
        pbVar11 = indata;
        pbVar18 = pbVar18 + 8;
      } while (indata != pbVar1);
      outdata = outdata + uVar19 * 8;
      uVar14 = ((uint)bVar6 + ((int)uVar19 + -1) * 8 & 0xff) + 8 & 0xff;
    }
    uVar16 = len & 7;
    uVar15 = uVar14;
    if (uVar16 != 0) {
      uVar17 = (undefined1)(uVar14 + 1);
      uVar19 = (ulong)(uVar14 + 1 & 0xff);
      cVar2 = *(char *)((long)key->data + (uVar19 - 6));
      bVar12 = bVar12 + cVar2;
      cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
      *(char *)((long)key->data + (uVar19 - 6)) = cVar3;
      *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
      *outdata = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ *indata;
      if (uVar16 != 1) {
        uVar17 = (undefined1)(uVar14 + 2);
        uVar19 = (ulong)(uVar14 + 2 & 0xff);
        cVar2 = *(char *)((long)key->data + (uVar19 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + (uVar19 - 6)) = cVar3;
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        outdata[1] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ indata[1];
        if (uVar16 != 2) {
          uVar17 = (undefined1)(uVar14 + 3);
          uVar19 = (ulong)(uVar14 + 3 & 0xff);
          cVar2 = *(char *)((long)key->data + (uVar19 - 6));
          bVar12 = bVar12 + cVar2;
          cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
          *(char *)((long)key->data + (uVar19 - 6)) = cVar3;
          *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
          outdata[2] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ indata[2];
          if (uVar16 != 3) {
            uVar17 = (undefined1)(uVar14 + 4);
            uVar19 = (ulong)(uVar14 + 4 & 0xff);
            cVar2 = *(char *)((long)key->data + (uVar19 - 6));
            bVar12 = bVar12 + cVar2;
            cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
            *(char *)((long)key->data + (uVar19 - 6)) = cVar3;
            *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
            outdata[3] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^ indata[3]
            ;
            if (uVar16 != 4) {
              uVar17 = (undefined1)(uVar14 + 5);
              uVar19 = (ulong)(uVar14 + 5 & 0xff);
              cVar2 = *(char *)((long)key->data + (uVar19 - 6));
              bVar12 = bVar12 + cVar2;
              cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
              *(char *)((long)key->data + (uVar19 - 6)) = cVar3;
              *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
              outdata[4] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^
                           indata[4];
              if (uVar16 != 5) {
                uVar15 = uVar14 + 6 & 0xff;
                cVar2 = *(char *)((long)key->data + ((ulong)uVar15 - 6));
                bVar12 = bVar12 + cVar2;
                cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
                *(char *)((long)key->data + ((ulong)uVar15 - 6)) = cVar3;
                *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
                outdata[5] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^
                             indata[5];
                if (uVar16 != 6) {
                  uVar15 = uVar14 + 7 & 0xff;
                  cVar2 = *(char *)((long)key->data + ((ulong)uVar15 - 6));
                  bVar12 = bVar12 + cVar2;
                  cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
                  *(char *)((long)key->data + ((ulong)uVar15 - 6)) = cVar3;
                  *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
                  outdata[6] = *(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) ^
                               indata[6];
                }
                goto LAB_0028a3f4;
              }
            }
          }
        }
      }
      *(undefined1 *)&key->x = uVar17;
      *(byte *)((long)&key->x + 1) = bVar12;
      return;
    }
LAB_0028a3f4:
    *(char *)&key->x = (char)uVar15;
    *(byte *)((long)&key->x + 1) = bVar12;
    return;
  }
  for (; (len & 0xfffffffffffffff8) != 0; len = len - 8) {
    iVar13 = (int)uVar16;
    uVar23 = (ulong)(iVar13 + 1) & 0xff;
    uVar19 = *(ulong *)indata;
    uVar16 = (ulong)(iVar13 + 2) & 0xff;
    uVar28 = (ulong)(iVar13 + 3) & 0xff;
    cVar2 = *(char *)((long)key->data + (uVar23 - 6));
    uVar21 = (ulong)(iVar13 + 4) & 0xff;
    bVar12 = bVar12 + cVar2;
    uVar26 = (ulong)(iVar13 + 5) & 0xff;
    cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
    *(char *)((long)key->data + (uVar23 - 6)) = cVar3;
    cVar4 = *(char *)((long)key->data + (uVar16 - 6));
    bVar12 = bVar12 + cVar4;
    uVar17 = *(undefined1 *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6));
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar4;
    *(char *)((long)key->data + (uVar16 - 6)) = cVar2;
    uVar24 = (ulong)(iVar13 + 6) & 0xff;
    cVar3 = *(char *)((long)key->data + (uVar28 - 6));
    bVar12 = bVar12 + cVar3;
    uVar5 = *(undefined1 *)((long)key->data + ((ulong)(byte)(cVar4 + cVar2) - 6));
    uVar23 = (ulong)(iVar13 + 7) & 0xff;
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    uVar14 = iVar13 + 8U & 0xff;
    uVar16 = (ulong)uVar14;
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar3;
    *(char *)((long)key->data + (uVar28 - 6)) = cVar2;
    cVar4 = *(char *)((long)key->data + (uVar21 - 6));
    bVar12 = bVar12 + cVar4;
    bVar6 = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar2) - 6));
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar4;
    *(char *)((long)key->data + (uVar21 - 6)) = cVar2;
    cVar3 = *(char *)((long)key->data + (uVar26 - 6));
    bVar12 = bVar12 + cVar3;
    bVar7 = *(byte *)((long)key->data + ((ulong)(byte)(cVar4 + cVar2) - 6));
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar3;
    *(char *)((long)key->data + (uVar26 - 6)) = cVar2;
    cVar4 = *(char *)((long)key->data + (uVar24 - 6));
    bVar12 = bVar12 + cVar4;
    bVar8 = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar2) - 6));
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar4;
    *(char *)((long)key->data + (uVar24 - 6)) = cVar2;
    cVar3 = *(char *)((long)key->data + (uVar23 - 6));
    bVar12 = bVar12 + cVar3;
    bVar9 = *(byte *)((long)key->data + ((ulong)(byte)(cVar4 + cVar2) - 6));
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar3;
    *(char *)((long)key->data + (uVar23 - 6)) = cVar2;
    cVar4 = *(char *)((long)key->data + (uVar16 - 6));
    bVar12 = bVar12 + cVar4;
    bVar10 = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar2) - 6));
    cVar2 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar4;
    *(char *)((long)key->data + (uVar16 - 6)) = cVar2;
    *(ulong *)outdata =
         ((ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar4 + cVar2) - 6)) << 0x38 |
          (ulong)bVar10 << 0x30 |
         (ulong)bVar9 << 0x28 | (ulong)bVar8 << 0x20 |
         (ulong)bVar7 << 0x18 | (ulong)bVar6 << 0x10 | (ulong)CONCAT11(uVar5,uVar17)) ^ uVar19;
    indata = (uchar *)((long)indata + 8);
    outdata = (uchar *)((long)outdata + 8);
  }
  uVar15 = uVar14;
  if (len == 0) goto LAB_0028a3f4;
  lVar20 = 8;
  uVar16 = *(ulong *)indata;
  uVar19 = *(ulong *)outdata;
  if (len == 4) {
    lVar27 = 8;
    lVar25 = 0x18;
    lVar22 = 0x10;
    lVar29 = 0;
    uVar21 = 0;
LAB_00289f94:
    uVar14 = uVar14 + 1 & 0xff;
    cVar2 = *(char *)((long)key->data + ((ulong)uVar14 - 6));
    bVar12 = bVar12 + cVar2;
    cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
    *(char *)((long)key->data + ((ulong)uVar14 - 6)) = cVar3;
    uVar21 = uVar21 | (ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) <<
                      lVar29;
LAB_0028a420:
    uVar14 = uVar14 + 1 & 0xff;
    cVar2 = *(char *)((long)key->data + ((ulong)uVar14 - 6));
    bVar12 = bVar12 + cVar2;
    cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
    *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
    *(char *)((long)key->data + ((ulong)uVar14 - 6)) = cVar3;
    uVar21 = uVar21 | (ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) <<
                      lVar27;
  }
  else {
    if (4 < len) {
      if (len == 6) {
        lVar30 = 8;
        lVar25 = 0x28;
        lVar22 = 0x20;
        lVar27 = 0x18;
        lVar29 = 0x10;
        lVar20 = 0;
        uVar21 = 0;
LAB_00289f1c:
        uVar14 = uVar14 + 1 & 0xff;
        cVar2 = *(char *)((long)key->data + ((ulong)uVar14 - 6));
        bVar12 = bVar12 + cVar2;
        cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
        *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
        *(char *)((long)key->data + ((ulong)uVar14 - 6)) = cVar3;
        uVar21 = uVar21 | (ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) <<
                          lVar20;
      }
      else {
        if (5 < len) {
          if (len != 7) goto LAB_0028a504;
          lVar25 = 0x30;
          uVar14 = uVar14 + 1 & 0xff;
          lVar22 = 0x28;
          lVar27 = 0x20;
          lVar29 = 0x18;
          lVar30 = 0x10;
          cVar2 = *(char *)((long)key->data + ((ulong)uVar14 - 6));
          bVar12 = bVar12 + cVar2;
          cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
          *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
          *(char *)((long)key->data + ((ulong)uVar14 - 6)) = cVar3;
          uVar21 = (ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6));
          goto LAB_00289f1c;
        }
        lVar29 = 8;
        lVar25 = 0x20;
        lVar22 = 0x18;
        lVar27 = 0x10;
        lVar30 = 0;
        uVar21 = 0;
      }
      uVar14 = uVar14 + 1 & 0xff;
      cVar2 = *(char *)((long)key->data + ((ulong)uVar14 - 6));
      bVar12 = bVar12 + cVar2;
      cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
      *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
      *(char *)((long)key->data + ((ulong)uVar14 - 6)) = cVar3;
      uVar21 = uVar21 | (ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) <<
                        lVar30;
      goto LAB_00289f94;
    }
    if (len != 2) {
      if (len != 3) {
LAB_0028a504:
        lVar25 = 0;
        uVar21 = 0;
        goto LAB_0028a498;
      }
      lVar22 = 8;
      lVar25 = 0x10;
      lVar27 = 0;
      uVar21 = 0;
      goto LAB_0028a420;
    }
    lVar25 = 8;
    lVar22 = 0;
    uVar21 = 0;
  }
  uVar14 = uVar14 + 1 & 0xff;
  cVar2 = *(char *)((long)key->data + ((ulong)uVar14 - 6));
  bVar12 = bVar12 + cVar2;
  cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
  *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
  *(char *)((long)key->data + ((ulong)uVar14 - 6)) = cVar3;
  uVar21 = uVar21 | (ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) << lVar22
  ;
LAB_0028a498:
  uVar23 = (ulong)(uVar14 + 1 & 0xff);
  cVar2 = *(char *)((long)key->data + (uVar23 - 6));
  bVar12 = bVar12 + cVar2;
  cVar3 = *(char *)((long)key->data + ((ulong)bVar12 - 6));
  *(char *)((long)key->data + ((ulong)bVar12 - 6)) = cVar2;
  *(char *)((long)key->data + (uVar23 - 6)) = cVar3;
  *(ulong *)outdata =
       (((ulong)*(byte *)((long)key->data + ((ulong)(byte)(cVar2 + cVar3) - 6)) << lVar25 | uVar21)
       ^ uVar16 ^ uVar19) & 0xffffffffffffffffU >> ((ulong)(uint)((8 - (int)len) * 8) & 0x3f) ^
       uVar19;
  *(char *)&key->x = (char)(uVar14 + 1);
  *(byte *)((long)&key->x + 1) = bVar12;
  return;
}


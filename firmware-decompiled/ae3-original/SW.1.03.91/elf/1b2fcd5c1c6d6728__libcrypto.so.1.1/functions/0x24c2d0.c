// 功能：功能未能确认。
// rea decompile_all
// name: RC4
// address: 0x24c2d0
// body: available
// range: 0x24c2d0-0x24c70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC4(RC4_KEY *key,size_t len,uchar *indata,uchar *outdata)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  
  bVar2 = (byte)key->x;
  uVar10 = (ulong)bVar2;
  uVar9 = (uint)bVar2;
  bVar6 = *(byte *)((long)&key->x + 1);
  uVar12 = len >> 3;
  if (uVar12 != 0) {
    pbVar1 = indata + uVar12 * 8;
    pbVar5 = indata;
    pbVar11 = outdata;
    do {
      iVar7 = (int)uVar10;
      indata = pbVar5 + 8;
      uVar10 = (ulong)(iVar7 + 1) & 0xff;
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      uVar10 = (ulong)(iVar7 + 2) & 0xff;
      *pbVar11 = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ *pbVar5;
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      uVar10 = (ulong)(iVar7 + 3) & 0xff;
      pbVar11[1] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[1];
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      uVar10 = (ulong)(iVar7 + 4) & 0xff;
      pbVar11[2] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[2];
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      uVar10 = (ulong)(iVar7 + 5) & 0xff;
      pbVar11[3] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[3];
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      uVar10 = (ulong)(iVar7 + 6) & 0xff;
      pbVar11[4] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[4];
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      uVar13 = (ulong)(iVar7 + 7) & 0xff;
      pbVar11[5] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[5];
      uVar10 = (ulong)(iVar7 + 8U & 0xff);
      cVar3 = *(char *)((long)key->data + (uVar13 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar13 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      pbVar11[6] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[6];
      cVar3 = *(char *)((long)key->data + (uVar10 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + (uVar10 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      pbVar11[7] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ pbVar5[7];
      pbVar5 = indata;
      pbVar11 = pbVar11 + 8;
    } while (indata != pbVar1);
    outdata = outdata + uVar12 * 8;
    uVar9 = ((int)uVar12 + -1) * 8 + (bVar2 + 8 & 0xff) & 0xff;
  }
  uVar10 = len & 7;
  if (uVar10 == 0) {
    uVar8 = uVar9;
  }
  else {
    uVar8 = uVar9 + 1 & 0xff;
    cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
    bVar6 = bVar6 + cVar3;
    cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
    *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
    *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
    *outdata = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ *indata;
    if (uVar10 != 1) {
      uVar8 = uVar9 + 2 & 0xff;
      cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
      bVar6 = bVar6 + cVar3;
      cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
      *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
      *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
      outdata[1] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ indata[1];
      if (uVar10 != 2) {
        uVar8 = uVar9 + 3 & 0xff;
        cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
        bVar6 = bVar6 + cVar3;
        cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
        *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
        *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
        outdata[2] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ indata[2];
        if (uVar10 != 3) {
          uVar8 = uVar9 + 4 & 0xff;
          cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
          bVar6 = bVar6 + cVar3;
          cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
          *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
          *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
          outdata[3] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ indata[3];
          if (uVar10 != 4) {
            uVar8 = uVar9 + 5 & 0xff;
            cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
            bVar6 = bVar6 + cVar3;
            cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
            *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
            *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
            outdata[4] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^ indata[4]
            ;
            if (uVar10 != 5) {
              uVar8 = uVar9 + 6 & 0xff;
              cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
              bVar6 = bVar6 + cVar3;
              cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
              *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
              *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
              outdata[5] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^
                           indata[5];
              if (uVar10 != 6) {
                uVar8 = uVar9 + 7 & 0xff;
                cVar3 = *(char *)((long)key->data + ((ulong)uVar8 - 6));
                bVar6 = bVar6 + cVar3;
                cVar4 = *(char *)((long)key->data + ((ulong)bVar6 - 6));
                *(char *)((long)key->data + ((ulong)uVar8 - 6)) = cVar4;
                *(char *)((long)key->data + ((ulong)bVar6 - 6)) = cVar3;
                outdata[6] = *(byte *)((long)key->data + ((ulong)(byte)(cVar3 + cVar4) - 6)) ^
                             indata[6];
              }
            }
          }
        }
      }
    }
  }
  *(char *)&key->x = (char)uVar8;
  *(byte *)((long)&key->x + 1) = bVar6;
  return;
}


// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: lzo1_99_compress
// address: 0x102ba8
// body: available
// range: 0x102ba8-0x10301b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lzo1_99_compress(byte *param_1,ulong param_2,byte *param_3,ulong *param_4,void *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  ulong uVar18;
  
  if (param_2 == 0) {
    *param_4 = 0;
    return 0;
  }
  if (param_2 < 0xb) {
    lVar5 = _lzo1b_store_run(param_3,param_1,param_2);
    *param_4 = lVar5 - (long)param_3;
    return -(uint)((ulong)(lVar5 - (long)param_3) <= param_2);
  }
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + (param_2 - 9);
  pvVar6 = memset(param_5,0,0x80000);
  uVar14 = 1;
  uVar7 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((long)pvVar6 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x40) = param_1;
  uVar7 = (ulong)param_1[3] ^ (uVar7 ^ (ulong)*param_1 << 10) << 5;
  pbVar16 = param_1 + 1;
  pbVar9 = param_3;
  do {
    uVar12 = uVar7 * 0x9f5f >> 5 & 0x1fff;
    lVar5 = 0;
    pbVar17 = (byte *)0x0;
    uVar13 = 0;
    do {
      pbVar8 = *(byte **)((long)pvVar6 + lVar5 + uVar12 * 0x40);
      uVar18 = uVar13;
      if ((pbVar8 == (byte *)0x0) || (uVar15 = (long)pbVar16 - (long)pbVar8, 0x2000 < uVar15)) {
        *(byte **)((long)pvVar6 + lVar5 + uVar12 * 0x40) = pbVar16;
      }
      else if ((((pbVar8[(long)pbVar17] == pbVar16[(long)pbVar17]) && (*pbVar8 == *pbVar16)) &&
               (pbVar8[1] == pbVar16[1])) && (pbVar8[2] == pbVar16[2])) {
        uVar18 = uVar15;
        if (pbVar8[3] == pbVar16[3]) {
          if (pbVar8[4] == pbVar16[4]) {
            if (pbVar8[5] == pbVar16[5]) {
              if (pbVar8[6] == pbVar16[6]) {
                pbVar10 = pbVar16 + 8;
                if ((pbVar8[7] == pbVar16[7]) && (pbVar10 = pbVar16 + 9, pbVar8[8] == pbVar16[8])) {
                  uVar18 = uVar13;
                  if (pbVar17 < (byte *)0x9 || uVar15 < uVar13) {
                    pbVar17 = (byte *)0x9;
                    uVar18 = uVar15;
                  }
                  goto LAB_00102cdc;
                }
              }
              else {
                pbVar10 = pbVar16 + 7;
              }
            }
            else {
              pbVar10 = pbVar16 + 6;
            }
          }
          else {
            pbVar10 = pbVar16 + 5;
          }
        }
        else {
          pbVar10 = pbVar16 + 4;
        }
        pbVar10 = pbVar10 + (-1 - (long)pbVar16);
        if (pbVar17 < pbVar10) {
          pbVar17 = pbVar10;
        }
        else if (pbVar17 != pbVar10 || uVar13 <= uVar15) {
          uVar18 = uVar13;
        }
      }
LAB_00102cdc:
      lVar5 = lVar5 + 8;
      uVar13 = uVar18;
    } while (lVar5 != 0x40);
    *(byte **)((long)pvVar6 + uVar14 * 8 + uVar12 * 0x40) = pbVar16;
    if (pbVar17 < (byte *)0x3) {
      pbVar17 = pbVar16 + 1;
      pbVar8 = param_1;
      pbVar10 = pbVar9;
      if (pbVar2 <= pbVar17) goto LAB_00102ff0;
      uVar7 = (ulong)pbVar16[3] ^ (uVar7 ^ (ulong)*pbVar16 << 10) << 5;
    }
    else {
      if (pbVar16 != param_1) {
        uVar13 = (long)pbVar16 - (long)param_1;
        if (uVar13 < 0x20) {
          *pbVar9 = (byte)uVar13;
          uVar12 = 0;
          do {
            uVar15 = uVar12 + 1;
            pbVar9[uVar12 + 1] = param_1[uVar12];
            uVar12 = uVar15;
          } while (uVar13 != uVar15);
          pbVar9 = pbVar9 + uVar13 + 1;
        }
        else if (uVar13 < 0x118) {
          *pbVar9 = 0;
          pbVar9[1] = (byte)uVar13 - 0x20;
          uVar12 = 0;
          do {
            pbVar9[uVar12 + 2] = param_1[uVar12];
            uVar12 = uVar12 + 1;
          } while (uVar13 != uVar12);
          pbVar9 = pbVar9 + uVar13 + 2;
        }
        else {
          pbVar9 = (byte *)_lzo1b_store_run(pbVar9,param_1);
        }
      }
      uVar11 = (int)uVar18 - 1;
      pbVar8 = pbVar16 + (long)pbVar17;
      bVar4 = (byte)uVar11;
      bVar3 = (byte)(uVar11 >> 5);
      if (pbVar17 < (byte *)0x9) {
        pbVar10 = pbVar9 + 2;
        *pbVar9 = bVar4 & 0x1f | ((char)pbVar17 + -2) * ' ';
        pbVar9[1] = bVar3;
        if (pbVar2 <= pbVar8) goto LAB_00102ff0;
        pbVar9 = pbVar16 + 1;
        while( true ) {
          uVar7 = (ulong)pbVar9[2] ^ (uVar7 ^ (ulong)pbVar9[-1] << 10) << 5;
          *(byte **)((long)pvVar6 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x40) = pbVar9;
          param_1 = pbVar9 + 1;
          pbVar17 = pbVar8;
          if (pbVar8 <= param_1) break;
          pbVar9 = param_1;
        }
      }
      else {
        pbVar17 = pbVar8 + -uVar18;
        pbVar10 = pbVar8 + 0xff;
        if ((ulong)((long)pbVar1 - (long)pbVar8) < 0x100) {
          pbVar10 = pbVar1;
        }
        for (; (pbVar8 < pbVar10 && (*pbVar17 == *pbVar8)); pbVar17 = pbVar17 + 1) {
          pbVar8 = pbVar8 + 1;
        }
        *pbVar9 = bVar4 | 0xe0;
        pbVar9[1] = bVar3;
        pbVar9[2] = ((char)pbVar8 - (char)pbVar16) - 9;
        pbVar10 = pbVar9 + 3;
        if (pbVar2 <= pbVar8) {
LAB_00102ff0:
          if (pbVar1 != pbVar8) {
            pbVar10 = (byte *)_lzo1b_store_run(pbVar10,pbVar8,(long)pbVar1 - (long)pbVar8);
          }
          *param_4 = (long)pbVar10 - (long)param_3;
          return 0;
        }
        pbVar9 = pbVar16 + 1;
        while( true ) {
          uVar7 = (ulong)pbVar9[2] ^ (uVar7 ^ (ulong)pbVar9[-1] << 10) << 5;
          *(byte **)((long)pvVar6 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x40) = pbVar9;
          param_1 = pbVar9 + 1;
          pbVar17 = pbVar8;
          if (pbVar8 <= param_1) break;
          pbVar9 = param_1;
        }
      }
      uVar7 = (ulong)param_1[2] ^ (uVar7 ^ (ulong)*pbVar9 << 10) << 5;
    }
    uVar14 = (ulong)((int)uVar14 + 1U & 7);
    pbVar16 = pbVar17;
    pbVar9 = pbVar10;
  } while( true );
}


// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_001061ac
// address: 0x1061ac
// body: available
// range: 0x1061ac-0x10666b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001061ac(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar15;
  byte *pbVar16;
  ulong uVar17;
  
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  uVar17 = 1;
  uVar4 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((uVar4 * 0x9f5f & 0x1ffe0) + (long)param_5) = param_1;
  uVar4 = (ulong)param_1[3] ^ (uVar4 ^ (ulong)*param_1 << 10) << 5;
  pbVar5 = param_3;
  pbVar10 = pbVar2;
  pbVar7 = param_1 + 1;
  do {
    uVar11 = uVar4 * 0x9f5f & 0x1ffe0;
    lVar13 = 0;
    pbVar16 = (byte *)0x0;
    uVar9 = 0;
    do {
      pbVar6 = *(byte **)((long)param_5 + lVar13 + uVar11);
      uVar15 = uVar9;
      if ((pbVar6 == (byte *)0x0) || (uVar12 = (long)pbVar7 - (long)pbVar6, 0xffff < uVar12)) {
        *(byte **)((long)param_5 + lVar13 + uVar11) = pbVar7;
      }
      else if ((((pbVar6[(long)pbVar16] == pbVar7[(long)pbVar16]) && (*pbVar6 == *pbVar7)) &&
               (pbVar6[1] == pbVar7[1])) && (pbVar6[2] == pbVar7[2])) {
        uVar15 = uVar12;
        if (pbVar6[3] == pbVar7[3]) {
          if (pbVar6[4] == pbVar7[4]) {
            if (pbVar6[5] == pbVar7[5]) {
              if (pbVar6[6] == pbVar7[6]) {
                pbVar8 = pbVar7 + 8;
                if ((pbVar6[7] == pbVar7[7]) && (pbVar8 = pbVar7 + 9, pbVar6[8] == pbVar7[8])) {
                  uVar15 = uVar9;
                  if (pbVar16 < (byte *)0x9 || uVar12 < uVar9) {
                    pbVar16 = (byte *)0x9;
                    uVar15 = uVar12;
                  }
                  goto LAB_00106288;
                }
              }
              else {
                pbVar8 = pbVar7 + 7;
              }
            }
            else {
              pbVar8 = pbVar7 + 6;
            }
          }
          else {
            pbVar8 = pbVar7 + 5;
          }
        }
        else {
          pbVar8 = pbVar7 + 4;
        }
        pbVar8 = pbVar8 + (-1 - (long)pbVar7);
        if (pbVar16 < pbVar8) {
          pbVar16 = pbVar8;
        }
        else if (pbVar16 != pbVar8 || uVar9 <= uVar12) {
          uVar15 = uVar9;
        }
      }
LAB_00106288:
      lVar13 = lVar13 + 8;
      uVar9 = uVar15;
    } while (lVar13 != 0x20);
    *(byte **)((long)param_5 + uVar17 * 8 + uVar11) = pbVar7;
    if ((pbVar16 < (byte *)0x4) && ((pbVar16 != (byte *)0x3 || (0x2000 < uVar15)))) {
      pbVar16 = pbVar7 + 1;
      pbVar14 = param_1;
      if (pbVar2 <= pbVar16) goto LAB_00106628;
      uVar4 = (ulong)pbVar7[3] ^ (uVar4 ^ (ulong)*pbVar7 << 10) << 5;
    }
    else {
      pbVar6 = pbVar5;
      pbVar8 = pbVar7;
      if (pbVar7 != param_1) {
        if (pbVar7 == pbVar10) {
          pbVar10 = pbVar7 + 4;
          pbVar6 = pbVar5 + 1;
          pbVar5[-2] = pbVar5[-2] & 0x1f;
          *pbVar5 = *param_1;
          pbVar8 = param_1 + 1;
        }
        else {
          uVar9 = (long)pbVar7 - (long)param_1;
          if (uVar9 < 0x20) {
            *pbVar5 = (byte)uVar9;
            uVar11 = 0;
            do {
              uVar12 = uVar11 + 1;
              pbVar5[uVar11 + 1] = param_1[uVar11];
              uVar11 = uVar12;
            } while (uVar9 != uVar12);
            lVar13 = uVar9 + 1;
          }
          else {
            if (0x117 < uVar9) {
              pbVar6 = (byte *)_lzo1b_store_run(pbVar5,param_1);
              goto LAB_0010641c;
            }
            *pbVar5 = 0;
            pbVar5[1] = (byte)uVar9 - 0x20;
            uVar11 = 0;
            do {
              pbVar5[uVar11 + 2] = param_1[uVar11];
              uVar11 = uVar11 + 1;
            } while (uVar9 != uVar11);
            lVar13 = uVar9 + 2;
          }
          pbVar6 = pbVar5 + lVar13;
          pbVar10 = pbVar7 + 4;
        }
      }
LAB_0010641c:
      pbVar14 = pbVar7 + (long)pbVar16;
      bVar3 = (byte)(uVar15 >> 8);
      if (pbVar16 < (byte *)0x9) {
        if (uVar15 < 0x2001) {
          pbVar5 = pbVar6 + 2;
          *pbVar6 = (byte)(uVar15 - 1) & 0x1f | ((char)pbVar16 + -1) * ' ';
          pbVar6[1] = (byte)(uVar15 - 1 >> 5);
        }
        else {
          pbVar6[1] = (byte)uVar15;
          *pbVar6 = (char)pbVar16 - 3U | 0x20;
          pbVar5 = pbVar6 + 3;
          pbVar6[2] = bVar3;
        }
        if (pbVar2 <= pbVar14) goto LAB_00106628;
        pbVar7 = pbVar8 + 1;
        while( true ) {
          uVar4 = (ulong)pbVar7[2] ^ (uVar4 ^ (ulong)pbVar7[-1] << 10) << 5;
          *(byte **)((long)param_5 + (uVar4 * 0x9f5f & 0x1ffe0)) = pbVar7;
          param_1 = pbVar7 + 1;
          pbVar16 = pbVar14;
          if (pbVar14 <= param_1) break;
          pbVar7 = param_1;
        }
      }
      else {
        for (pbVar5 = pbVar14 + -uVar15; (pbVar14 < pbVar1 && (*pbVar5 == *pbVar14));
            pbVar5 = pbVar5 + 1) {
          pbVar14 = pbVar14 + 1;
        }
        uVar9 = (long)pbVar14 - (long)pbVar8;
        pbVar7 = pbVar6 + 1;
        if (uVar9 < 0x23) {
          *pbVar6 = (char)uVar9 - 3U | 0x20;
        }
        else {
          *pbVar6 = 0x20;
          pbVar5 = pbVar7;
          for (uVar9 = uVar9 - 0x22; pbVar7 = pbVar5 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
            *pbVar5 = 0;
            pbVar5 = pbVar7;
          }
          *pbVar5 = (byte)uVar9;
        }
        pbVar5 = pbVar7 + 2;
        *pbVar7 = (byte)uVar15;
        pbVar7[1] = bVar3;
        if (pbVar2 <= pbVar14) {
LAB_00106628:
          if (pbVar1 != pbVar14) {
            pbVar5 = (byte *)_lzo1b_store_run(pbVar5,pbVar14,(long)pbVar1 - (long)pbVar14);
          }
          *param_4 = (long)pbVar5 - (long)param_3;
          return 0;
        }
        pbVar7 = pbVar8 + 1;
        while( true ) {
          uVar4 = (ulong)pbVar7[2] ^ (uVar4 ^ (ulong)pbVar7[-1] << 10) << 5;
          *(byte **)((long)param_5 + (uVar4 * 0x9f5f & 0x1ffe0)) = pbVar7;
          param_1 = pbVar7 + 1;
          pbVar16 = pbVar14;
          if (pbVar14 <= param_1) break;
          pbVar7 = param_1;
        }
      }
      uVar4 = (ulong)param_1[2] ^ (uVar4 ^ (ulong)*pbVar7 << 10) << 5;
    }
    uVar17 = (ulong)((int)uVar17 + 1U & 3);
    pbVar7 = pbVar16;
  } while( true );
}


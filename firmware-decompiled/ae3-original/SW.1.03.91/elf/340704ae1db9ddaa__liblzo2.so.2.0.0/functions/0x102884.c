// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: lzo1_compress
// address: 0x102884
// body: available
// range: 0x102884-0x102ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 lzo1_compress(byte *param_1,ulong param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else {
    if (0xd < param_2) {
      memset(param_5,0,0x10000);
      pbVar11 = param_1 + 1;
      *(byte **)((long)param_5 +
                (((ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5) * 0x9f5f >> 5
                & 0x1fff) * 8) = param_1;
      pbVar10 = param_1;
      pbVar7 = param_3;
      do {
        bVar2 = pbVar11[2];
        bVar3 = pbVar11[1];
        bVar4 = *pbVar11;
        uVar6 = ((ulong)bVar4 ^ ((ulong)bVar2 << 5 ^ (ulong)bVar3) << 5) * 0x21 >> 5;
        uVar9 = uVar6 & 0x1fff;
        pbVar12 = *(byte **)((long)param_5 + uVar9 * 8);
        if ((pbVar12 == (byte *)0x0) || (uVar13 = (long)pbVar11 - (long)pbVar12, 0x2000 < uVar13)) {
LAB_001029f4:
          *(byte **)((long)param_5 + uVar9 * 8) = pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar7;
          if (param_1 + (param_2 - 0xc) <= pbVar11) goto LAB_00102a08;
        }
        else {
          if ((*pbVar12 != bVar4) || ((pbVar12[1] != bVar3 || (pbVar12[2] != bVar2)))) {
            uVar9 = ~uVar6 & 0x1fff;
            pbVar12 = *(byte **)((long)param_5 + uVar9 * 8);
            if ((pbVar12 == (byte *)0x0) ||
               ((((uVar13 = (long)pbVar11 - (long)pbVar12, 0x2000 < uVar13 || (*pbVar12 != bVar4))
                 || (pbVar12[1] != bVar3)) || (pbVar12[2] != bVar2)))) goto LAB_001029f4;
          }
          *(byte **)((long)param_5 + uVar9 * 8) = pbVar11;
          if (pbVar11 != pbVar10) {
            uVar6 = (long)pbVar11 - (long)pbVar10;
            if (uVar6 < 0x20) {
              *pbVar7 = (byte)uVar6;
              uVar9 = 0;
              do {
                uVar1 = uVar9 + 1;
                pbVar7[uVar9 + 1] = pbVar10[uVar9];
                uVar9 = uVar1;
              } while (uVar6 != uVar1);
              pbVar7 = pbVar7 + uVar6 + 1;
            }
            else {
              pbVar7 = (byte *)FUN_001025ec(pbVar7);
            }
          }
          if (pbVar12[3] == pbVar11[3]) {
            if (pbVar12[4] != pbVar11[4]) {
              pbVar10 = pbVar11 + 5;
              goto LAB_00102a8c;
            }
            if (pbVar12[5] != pbVar11[5]) {
              pbVar10 = pbVar11 + 6;
              goto LAB_00102a8c;
            }
            pbVar10 = pbVar11 + 7;
            if ((pbVar12[6] != pbVar11[6]) || (pbVar10 = pbVar11 + 8, pbVar12[7] != pbVar11[7]))
            goto LAB_00102a8c;
            pbVar8 = pbVar12 + 9;
            pbVar10 = pbVar11 + 9;
            if (pbVar12[8] != pbVar11[8]) goto LAB_00102a8c;
            pbVar12 = pbVar11 + 0x108;
            if ((ulong)((long)(param_1 + (param_2 - 3)) - (long)pbVar10) < 0x100) {
              pbVar12 = param_1 + (param_2 - 3);
            }
            for (; (pbVar10 < pbVar12 && (*pbVar8 == *pbVar10)); pbVar8 = pbVar8 + 1) {
              pbVar10 = pbVar10 + 1;
            }
            *pbVar7 = (byte)(uVar13 - 1) | 0xe0;
            pbVar12 = pbVar7 + 3;
            pbVar7[1] = (byte)(uVar13 - 1 >> 5);
            pbVar7[2] = ((char)pbVar10 - (char)pbVar11) - 9;
          }
          else {
            pbVar10 = pbVar11 + 4;
LAB_00102a8c:
            pbVar10 = pbVar10 + -1;
            pbVar12 = pbVar7 + 2;
            *pbVar7 = (byte)(uVar13 - 1) & 0x1f | (((char)pbVar10 - (char)pbVar11) + -2) * ' ';
            pbVar7[1] = (byte)(uVar13 - 1 >> 5);
          }
          if (param_1 + (param_2 - 0xc) <= pbVar10) {
LAB_00102a08:
            if (param_1 + param_2 != pbVar10) {
              pbVar12 = (byte *)FUN_001025ec(pbVar12,pbVar10,
                                             (long)(param_1 + param_2) - (long)pbVar10);
            }
            *param_4 = (long)pbVar12 - (long)param_3;
            return 0;
          }
          pbVar11 = pbVar10;
        }
        pbVar7 = pbVar12;
      } while( true );
    }
    lVar5 = FUN_001025ec(param_3,param_1,param_2);
    *param_4 = lVar5 - (long)param_3;
  }
  return 0;
}


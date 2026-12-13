// 功能：功能未能确认；可见将 param_3 写入 DAT_0072ef38 的操作。
// rea decompile_all
// name: FUN_00541960
// address: 0x541960
// body: available
// range: 0x541960-0x541ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00541960(undefined4 *param_1,undefined8 *param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  long lVar10;
  
  pbVar4 = (byte *)(param_3 + 1);
  if (*param_3 != '\"') {
    DAT_0072ef38 = param_3;
    return (byte *)0x0;
  }
  iVar6 = 0;
  pbVar3 = pbVar4;
  while ((bVar7 = *pbVar3, bVar7 != 0 && (bVar7 != 0x22))) {
    pbVar9 = pbVar3 + 2;
    iVar6 = iVar6 + 1;
    if (bVar7 != 0x5c) {
      pbVar9 = pbVar3 + 1;
    }
    pbVar3 = pbVar9;
  }
  pbVar3 = (byte *)(*(code *)PTR_CsrPmemAlloc_0070c788)((long)(iVar6 + 1));
  if (pbVar3 == (byte *)0x0) {
    pbVar4 = (byte *)0x0;
  }
  else {
    bVar7 = param_3[1];
    pbVar9 = pbVar3;
    while (bVar8 = bVar7, bVar7 != 0) {
      while( true ) {
        if (bVar8 == 0x22) goto LAB_00541a34;
        if (bVar8 == 0x5c) break;
        pbVar4 = pbVar4 + 1;
        *pbVar9 = bVar8;
        pbVar9 = pbVar9 + 1;
        bVar8 = *pbVar4;
        if (bVar8 == 0) goto LAB_00541a34;
      }
      pbVar5 = pbVar4 + 1;
      switch(pbVar4[1]) {
      case 0x62:
        *pbVar9 = 8;
        pbVar9 = pbVar9 + 1;
        bVar7 = pbVar4[2];
        pbVar4 = pbVar4 + 2;
        break;
      default:
        *pbVar9 = pbVar4[1];
        pbVar9 = pbVar9 + 1;
        bVar7 = pbVar4[2];
LAB_00541a8c:
        pbVar4 = pbVar5 + 1;
        break;
      case 0x66:
        *pbVar9 = 0xc;
        pbVar9 = pbVar9 + 1;
        bVar7 = pbVar4[2];
        pbVar4 = pbVar4 + 2;
        break;
      case 0x6e:
        *pbVar9 = 10;
        pbVar9 = pbVar9 + 1;
        bVar7 = pbVar4[2];
        pbVar4 = pbVar4 + 2;
        break;
      case 0x72:
        *pbVar9 = 0xd;
        pbVar9 = pbVar9 + 1;
        bVar7 = pbVar4[2];
        pbVar4 = pbVar4 + 2;
        break;
      case 0x74:
        *pbVar9 = 9;
        pbVar9 = pbVar9 + 1;
        bVar7 = pbVar4[2];
        pbVar4 = pbVar4 + 2;
        break;
      case 0x75:
        uVar1 = FUN_00541270(pbVar4 + 2);
        pbVar5 = pbVar4 + 5;
        if ((uVar1 - 0xdc00 < 0x400) || (uVar1 == 0)) {
          bVar7 = pbVar4[6];
          pbVar4 = pbVar4 + 6;
        }
        else if (uVar1 - 0xd800 < 0x400) {
          bVar7 = pbVar4[6];
          if (bVar7 == 0x5c) {
            bVar7 = bVar8;
            if (pbVar4[7] != 0x75) goto LAB_00541a8c;
            uVar2 = FUN_00541270(pbVar4 + 8);
            pbVar5 = pbVar4 + 0xb;
            if (uVar2 - 0xdc00 < 0x400) {
              uVar1 = (uVar2 & 0x3ff | (uVar1 & 0x3ff) << 10) + 0x10000;
              goto LAB_00541c78;
            }
            bVar7 = pbVar4[0xc];
            pbVar4 = pbVar4 + 0xc;
          }
          else {
            pbVar4 = pbVar4 + 6;
          }
        }
        else {
          if (uVar1 < 0x80) {
            iVar6 = 1;
            lVar10 = 0;
          }
          else {
            if (uVar1 < 0x800) {
              iVar6 = 2;
              lVar10 = 1;
            }
            else {
LAB_00541c78:
              if (uVar1 < 0x10000) {
                iVar6 = 3;
                lVar10 = 2;
              }
              else {
                bVar7 = (byte)uVar1;
                iVar6 = 4;
                uVar1 = uVar1 >> 6;
                pbVar9[3] = bVar7 & 0x3f | 0x80;
                lVar10 = 3;
              }
              bVar7 = (byte)uVar1;
              uVar1 = uVar1 >> 6;
              pbVar9[2] = bVar7 & 0x3f | 0x80;
            }
            bVar7 = (byte)uVar1;
            uVar1 = uVar1 >> 6;
            pbVar9[1] = bVar7 & 0x3f | 0x80;
          }
          pbVar4 = pbVar5 + 1;
          *pbVar9 = (byte)uVar1 | (&UNK_005f4a88)[iVar6];
          bVar7 = pbVar5[1];
          pbVar9 = pbVar9 + lVar10 + 1;
        }
      }
    }
LAB_00541a34:
    *pbVar9 = 0;
    bVar7 = *pbVar4;
    *param_2 = pbVar3;
    *param_1 = 4;
    if (bVar7 == 0x22) {
      pbVar4 = pbVar4 + 1;
    }
  }
  return pbVar4;
}


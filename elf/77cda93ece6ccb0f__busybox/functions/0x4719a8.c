// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_004719a8
// address: 0x4719a8
// body: available
// range: 0x4719a8-0x471a5b inclusive
// range: 0x471a60-0x471c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004719a8(byte *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 auStack_100 [128];
  byte *local_10 [2];
  
  uVar10 = (ulong)*param_1;
  uVar4 = *(ushort *)(&DAT_004f9b28 + uVar10 * 2);
  while ((uVar4 >> 0xd & 1) != 0) {
    param_1 = param_1 + 1;
    uVar10 = (ulong)*param_1;
    uVar4 = *(ushort *)(&DAT_004f9b28 + uVar10 * 2);
  }
  if ((int)uVar10 != 0) {
    bVar3 = (byte)uVar10;
    pbVar12 = param_1;
    while( true ) {
      *pbVar12 = (byte)*(undefined4 *)(&LAB_004f9228 + (ulong)bVar3 * 4);
      bVar3 = pbVar12[1];
      if (bVar3 == 0) break;
      if ((*(ushort *)(&DAT_004f9b28 + (ulong)bVar3 * 2) >> 0xd & 1) != 0) {
        pbVar1 = pbVar12 + 2;
        pbVar12[1] = 0;
        pbVar14 = pbVar1;
        if ((*(ushort *)(&DAT_004f9b28 + (ulong)pbVar12[2] * 2) >> 0xd & 1) == 0) {
          uVar10 = (ulong)pbVar12[2];
        }
        else {
          do {
            pbVar14 = pbVar14 + 1;
            uVar10 = (ulong)*pbVar14;
          } while ((*(ushort *)(&DAT_004f9b28 + uVar10 * 2) >> 0xd & 1) != 0);
        }
        if ((int)uVar10 == 0) {
          return;
        }
        *pbVar1 = (byte)*(undefined4 *)(&LAB_004f9228 + uVar10 * 4);
        pbVar14 = pbVar14 + 1;
        bVar3 = *pbVar14;
        if (bVar3 == 0) {
          return;
        }
        uVar4 = *(ushort *)(&DAT_004f9b28 + (ulong)bVar3 * 2);
        pbVar12 = pbVar12 + 3;
        while ((uVar4 >> 0xd & 1) == 0) {
          *pbVar12 = (byte)*(undefined4 *)(&LAB_004f9228 + (ulong)bVar3 * 4);
          pbVar14 = pbVar14 + 1;
          bVar3 = *pbVar14;
          if (bVar3 == 0) {
            return;
          }
          pbVar12 = pbVar12 + 1;
          uVar4 = *(ushort *)(&DAT_004f9b28 + (ulong)bVar3 * 2);
        }
        pbVar2 = pbVar12 + 1;
        *pbVar12 = 0;
        do {
          pbVar14 = pbVar14 + 1;
          uVar10 = (ulong)*pbVar14;
        } while ((*(ushort *)(&DAT_004f9b28 + uVar10 * 2) >> 0xd & 1) != 0);
        pbVar11 = pbVar2;
        if (*pbVar14 != 0) {
          while( true ) {
            pbVar15 = pbVar11;
            pbVar11 = pbVar15 + 1;
            *pbVar15 = (byte)uVar10;
            pbVar14 = pbVar14 + 1;
            uVar10 = (ulong)*pbVar14;
            if (*pbVar14 == 0) break;
            if ((*(ushort *)(&DAT_004f9b28 + uVar10 * 2) >> 0xd & 1) != 0) {
              pbVar15 = pbVar15 + 2;
              *pbVar11 = 0;
              iVar6 = FUN_0041ba88(pbVar14,local_10,10);
              if (local_10[0] == pbVar14 || iVar6 < 1) {
                iVar6 = 1;
              }
              goto LAB_00471b14;
            }
          }
        }
        pbVar15 = pbVar11 + 1;
        *pbVar11 = 0;
        iVar6 = 1;
LAB_00471b14:
        if (pbVar12[1] == 0) {
          return;
        }
        if (pbVar12[1] == 0x2f) {
          param_3 = 0;
        }
        iVar13 = 3;
        if (3 < (long)pbVar15 - (long)pbVar2) {
          iVar5 = FUN_00401540(pbVar15 + -4,&DAT_004f6050,4);
          iVar13 = 3;
          if (iVar5 == 0) {
            iVar13 = 0;
          }
        }
        lVar7 = FUN_00401324(param_1);
        lVar8 = -(lVar7 + 0x1fU & 0xfffffffffffffff0);
        auStack_100[lVar7 + lVar8 + 0x80] = 0;
        local_10[0] = (byte *)FUN_00401d00(auStack_100 + lVar8 + 0x80,param_1,lVar7);
        lVar8 = FUN_00461ba0(local_10,&DAT_00529e70,&LAB_00470960);
        if (lVar8 != 0) {
          return;
        }
        plVar9 = (long *)FUN_00438368(1,pbVar15 + param_3 + iVar13 + (0x38 - (long)param_1));
        if (plVar9 == (long *)0x0) {
          return;
        }
        *plVar9 = (long)(plVar9 + 7);
        lVar8 = FUN_0043b060(plVar9 + 7,param_1,(long)pbVar1 - (long)param_1);
        plVar9[1] = lVar8;
        lVar8 = FUN_0043b060(lVar8,pbVar1,(long)pbVar2 - (long)pbVar1);
        *(int *)(plVar9 + 2) = iVar6;
        *(undefined4 *)((long)plVar9 + 0x14) = param_4;
        plVar9[3] = lVar8;
        if (param_3 != 0) {
          lVar8 = FUN_0043b060(lVar8,param_2,param_3);
        }
        lVar8 = FUN_0043b060(lVar8,pbVar2,(long)pbVar15 - (long)pbVar2);
        if (iVar13 != 0) {
          *(undefined4 *)(lVar8 + -1) = 0x6f732e;
        }
        FUN_00471828(plVar9,1);
        return;
      }
      pbVar12 = pbVar12 + 1;
    }
  }
  return;
}


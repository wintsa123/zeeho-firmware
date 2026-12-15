// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_001ece40
// address: 0x1ece40
// body: available
// range: 0x1ece40-0x1ed10b inclusive
// range: 0x1ed120-0x1ed13f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001ece40(undefined8 *param_1,long *param_2,char param_3)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  undefined *puVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  undefined *local_20;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar3 = false;
  uVar2 = *(uint *)(*param_2 + 4);
  uVar11 = 0;
  *param_1 = &QArrayData::shared_null;
  lVar1 = *param_2 + *(long *)(*param_2 + 0x10);
  local_20 = &DAT_003b3a39;
  do {
    iVar10 = (int)uVar11;
    if ((int)uVar2 <= iVar10) {
      return param_1;
    }
    uVar11 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    uVar9 = iVar10 + 1;
    uVar5 = *(ushort *)(lVar1 + uVar11);
    if (uVar5 == 0x3f) {
      if (bVar3) {
        puVar6 = local_20;
LAB_001ecfcc:
        FUN_0019e71c(&local_10,puVar6);
        QString::append(param_1,local_10,uStack_8);
        goto LAB_001ecf00;
      }
      FUN_001d9914(param_1,0x2e);
    }
    else {
      uVar7 = (uint)uVar5;
      if (uVar5 < 0x40) {
        if (uVar5 < 0x2a) {
          if (uVar7 < 0x28) {
            bVar4 = uVar7 == 0x24;
LAB_001ecedc:
            if (!bVar4) goto LAB_001ecf3c;
          }
        }
        else if (uVar7 != 0x2b) {
          if (uVar7 < 0x2b) {
            if (bVar3) {
              puVar6 = &DAT_003b3a33;
              goto LAB_001ecfcc;
            }
            FUN_0019e71c(&local_10,&DAT_003b3a36);
            QString::append(param_1,local_10,uStack_8);
            goto LAB_001ecf04;
          }
          bVar4 = uVar7 == 0x2e;
          goto LAB_001ecedc;
        }
LAB_001ecee0:
        if (bVar3) {
          FUN_0019e71c(&local_10,&DAT_003b3a30);
                    /* try { // try from 001ecef8 to 001ed0ff has its CatchHandler @ 001ed10c */
          QString::append(param_1,local_10,uStack_8);
        }
        FUN_001d9914(param_1,0x5c);
      }
      else if (uVar7 == 0x5d) {
        if (bVar3) {
          FUN_0019e71c(&local_10,&DAT_003b3a31);
          QString::append(param_1,local_10,uStack_8);
        }
        uVar5 = 0x5d;
      }
      else {
        if (uVar7 < 0x5e) {
          if (uVar7 == 0x5b) {
            if (bVar3) {
              puVar6 = &DAT_003b3a3c;
              goto LAB_001ecfcc;
            }
            FUN_001d9914(param_1,0x5b);
            if (*(short *)(lVar1 + uVar11 + 2) == 0x5e) {
              uVar9 = iVar10 + 2;
              FUN_001d9914(param_1);
            }
            if ((int)uVar9 < (int)uVar2) {
              if (*(short *)(lVar1 + (long)(int)uVar9 * 2) == 0x5d) {
                uVar9 = uVar9 + 1;
                FUN_001d9914(param_1);
              }
              for (psVar8 = (short *)(lVar1 + (long)(int)uVar9 * 2);
                  ((int)uVar9 < (int)uVar2 && (*psVar8 != 0x5d)); psVar8 = psVar8 + 1) {
                if (*psVar8 == 0x5c) {
                  FUN_001d9914(param_1);
                }
                uVar9 = uVar9 + 1;
                FUN_001d9914(param_1,*psVar8);
              }
            }
            goto LAB_001ecf04;
          }
          if (uVar5 != 0x5c) goto LAB_001ecf3c;
          if (param_3 == '\0') {
LAB_001ecfa0:
            FUN_0019e71c(&local_10,&DAT_003b3a30);
            QString::append(param_1,local_10,uStack_8);
          }
          else {
            if (bVar3) {
              FUN_0019e71c(&local_10,&DAT_003b3a30);
              QString::append(param_1,local_10,uStack_8);
            }
            if (uVar2 == uVar9) goto LAB_001ecfa0;
          }
          bVar3 = true;
          goto LAB_001ecf04;
        }
        if ((uVar7 == 0x5e) || (uVar7 - 0x7b < 3)) goto LAB_001ecee0;
LAB_001ecf3c:
        if (bVar3) {
          FUN_0019e71c(&local_10,&DAT_003b3a30);
          QString::append(param_1,local_10,uStack_8);
        }
      }
      FUN_001d9914(param_1,uVar5);
LAB_001ecf00:
      bVar3 = false;
    }
LAB_001ecf04:
    uVar11 = (ulong)uVar9;
  } while( true );
}


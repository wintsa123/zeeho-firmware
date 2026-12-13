// 功能：功能未能确认；可见对 sqlite3_malloc64、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0014f7d8
// address: 0x14f7d8
// body: available
// range: 0x14f7d8-0x14fc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014f7d8(long param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint extraout_w1;
  uint extraout_w1_00;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w8_01;
  undefined4 uVar12;
  ushort local_64;
  undefined4 local_38;
  int local_34;
  long local_30;
  long local_28;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined8 local_10;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar1 = FUN_0014f338(param_1,0,&local_30);
  if (iVar1 != 0) {
    if (iVar1 != 0x508) {
      return iVar1;
    }
    *(undefined1 *)(param_1 + 0x46) = 1;
    *(undefined1 *)(param_1 + 0x3f) = 2;
    *param_2 = 1;
  }
  if (local_30 == 0) {
    iVar2 = 1;
LAB_0014f850:
    if ((*(char *)(param_1 + 0x46) == '\0') && ((*(byte *)(param_1 + 0x42) >> 1 & 1) != 0)) {
      iVar1 = FUN_0011d890(param_1,0);
      if (iVar1 == 0) {
        iVar1 = 0x108;
        FUN_0011d8b0(param_1,0);
      }
      goto LAB_0014f884;
    }
    iVar1 = FUN_0011d8cc(param_1,0,1);
    if (iVar1 != 0) goto LAB_0014f884;
    *(undefined1 *)(param_1 + 0x40) = 1;
    iVar1 = FUN_0014f338(param_1,0,&local_30);
    if (iVar1 == 0) {
      iVar2 = FUN_0011ae40(param_1,param_2);
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar10 = *(byte *)(param_1 + 0x41) + 1;
        iVar9 = 3 - iVar10;
        iVar1 = FUN_0011d8cc(param_1,iVar10);
        if (iVar1 == 0) {
          iVar1 = FUN_0011d8cc(param_1,4);
          if (iVar1 == 0) {
            *(undefined8 *)(param_1 + 0x48) = 0;
            *(undefined8 *)(param_1 + 0x50) = 0;
            *(undefined8 *)(param_1 + 0x58) = 0;
            *(undefined8 *)(param_1 + 0x60) = 0;
            *(undefined8 *)(param_1 + 0x68) = 0;
            *(undefined8 *)(param_1 + 0x70) = 0;
            iVar4 = FUN_00112b4c(*(undefined8 *)(param_1 + 0x10),&local_28);
            iVar1 = iVar4;
            if (iVar4 == 0) {
              if (local_28 < 0x21) {
                uVar12 = 0;
                uVar5 = 0;
              }
              else {
                iVar1 = FUN_00112b10(*(undefined8 *)(param_1 + 0x10),auStack_20,0x20,0);
                if (iVar1 != 0) goto LAB_0014fb04;
                uVar5 = FUN_0011349c(auStack_20);
                uVar6 = FUN_0011349c(auStack_18,uVar5);
                iVar1 = extraout_w8;
                if ((((extraout_w1 & 0xfffffffe) == 0x377f0682) && ((uVar6 - 1 & uVar6) == 0)) &&
                   (uVar6 - 0x200 < 0xfe01)) {
                  *(uint *)(param_1 + 0x38) = uVar6;
                  *(byte *)(param_1 + 0x55) = (byte)extraout_w1 & 1;
                  uVar5 = FUN_0011349c(auStack_14);
                  *(undefined4 *)(param_1 + 0x88) = uVar5;
                  *(undefined8 *)(param_1 + 0x68) = local_10;
                  FUN_00114308(~extraout_w1_00 & 1,auStack_20,0x18,0,param_1 + 0x60);
                  iVar7 = FUN_0011349c(auStack_8);
                  iVar1 = extraout_w8_00;
                  if (*(int *)(param_1 + 0x60) != iVar7) goto LAB_0014fc5c;
                  iVar7 = FUN_0011349c(auStack_4);
                  iVar1 = extraout_w8_01;
                  if (*(int *)(param_1 + 100) != iVar7) goto LAB_0014fc5c;
                  iVar1 = FUN_0011349c(auStack_1c);
                  if (iVar1 != 0x2de218) {
                    iVar1 = FUN_00144194(0xe685);
                    goto LAB_0014fc5c;
                  }
                  lVar8 = sqlite3_malloc64();
                  if (lVar8 == 0) {
                    iVar1 = 7;
                    goto LAB_0014fb04;
                  }
                  iVar7 = 0;
                  local_64 = (ushort)uVar6 & 0xff00 | (ushort)(uVar6 >> 0x10);
                  uVar5 = 0;
                  lVar11 = 0x20;
                  uVar12 = 0;
                  while( true ) {
                    lVar11 = (int)(uVar6 + 0x18) + lVar11;
                    iVar1 = 0;
                    if (local_28 < lVar11) break;
                    iVar7 = iVar7 + 1;
                    iVar1 = FUN_00112b10(*(undefined8 *)(param_1 + 0x10),lVar8,uVar6 + 0x18);
                    if (iVar1 != 0) break;
                    iVar3 = FUN_0011af54(param_1,&local_38,&local_34,lVar8 + 0x18,lVar8);
                    iVar1 = 0;
                    if ((iVar3 == 0) || (iVar1 = FUN_0014f6e0(param_1,iVar7,local_38), iVar1 != 0))
                    break;
                    if (local_34 != 0) {
                      uVar5 = *(undefined4 *)(param_1 + 0x60);
                      uVar12 = *(undefined4 *)(param_1 + 100);
                      *(int *)(param_1 + 0x58) = iVar7;
                      *(int *)(param_1 + 0x5c) = local_34;
                      *(ushort *)(param_1 + 0x56) = local_64;
                    }
                  }
                  sqlite3_free(lVar8);
                }
                else {
LAB_0014fc5c:
                  uVar12 = 0;
                  uVar5 = 0;
                }
                if (iVar1 != 0) goto LAB_0014fb04;
              }
              *(undefined4 *)(param_1 + 0x60) = uVar5;
              *(undefined4 *)(param_1 + 100) = uVar12;
              FUN_0011981c(param_1);
              iVar7 = *(int *)(param_1 + 0x58);
              lVar8 = **(long **)(param_1 + 0x30);
              *(undefined4 *)(lVar8 + 0x60) = 0;
              *(int *)(lVar8 + 0x80) = iVar7;
              *(undefined4 *)(lVar8 + 100) = 0;
              *(undefined4 *)(lVar8 + 0x68) = 0xffffffff;
              *(undefined4 *)(lVar8 + 0x6c) = 0xffffffff;
              *(undefined4 *)(lVar8 + 0x70) = 0xffffffff;
              *(undefined4 *)(lVar8 + 0x74) = 0xffffffff;
              if (iVar7 != 0) {
                *(int *)(lVar8 + 0x68) = iVar7;
              }
              iVar1 = iVar4;
              if (*(int *)(param_1 + 0x5c) != 0) {
                sqlite3_log(0x11b,"recovered %d frames from WAL file %s",iVar7,
                            *(undefined8 *)(param_1 + 0x80));
              }
            }
LAB_0014fb04:
            FUN_0011d950(param_1,iVar10,iVar9);
            iVar9 = 4;
            iVar10 = 4;
          }
          FUN_0011d950(param_1,iVar10,iVar9);
        }
        *param_2 = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x40) = 0;
    FUN_0011d950(param_1,0,1);
    if (iVar2 != 0) goto LAB_0014f884;
  }
  else {
    iVar2 = FUN_0011ae40(param_1,param_2);
    if (iVar2 != 0) goto LAB_0014f850;
  }
  if (*(int *)(param_1 + 0x48) != 0x2de218) {
    iVar1 = FUN_00144194(0xea57);
  }
LAB_0014f884:
  if (*(char *)(param_1 + 0x46) != '\0') {
    if (iVar1 != 0) {
      FUN_0011bbf4(param_1,0);
      *(undefined1 *)(param_1 + 0x46) = 0;
      if (iVar1 == 0x20a) {
        iVar1 = -1;
      }
    }
    *(undefined1 *)(param_1 + 0x3f) = 0;
  }
  return iVar1;
}


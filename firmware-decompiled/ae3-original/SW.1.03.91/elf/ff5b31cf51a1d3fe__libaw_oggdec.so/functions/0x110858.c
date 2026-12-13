// 功能：功能未能确认；可见对 AudioOGG_page_release、memchr_z 的调用。
// rea decompile_all
// name: AudioOGG_sync_pageseek
// address: 0x110858
// body: available
// range: 0x110858-0x1109db inclusive
// range: 0x1109e0-0x110b43 inclusive
// range: 0x110b48-0x110b87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioOGG_sync_pageseek(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 extraout_x8;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  int iVar11;
  uint extraout_w10;
  ulong extraout_x10;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong uVar12;
  undefined1 auStack_20 [32];
  
  AudioOGG_page_release(param_2);
  FUN_0010f458(auStack_20,*(undefined8 *)(param_1 + 0x10));
  iVar6 = *(int *)(param_1 + 0x20);
  iVar11 = extraout_w9;
  if (iVar6 == 0) {
    if (extraout_w9 < 0x1b) {
      return 0;
    }
    cVar3 = FUN_0010f590(auStack_20,0);
    if ((((cVar3 != 'O') || (cVar3 = FUN_0010f590(auStack_20,1), cVar3 != 'g')) ||
        (cVar3 = FUN_0010f590(auStack_20,2), cVar3 != 'g')) ||
       (cVar3 = FUN_0010f590(auStack_20,3), cVar3 != 'S')) goto LAB_001109f8;
    uVar4 = FUN_0010f590(auStack_20,0x1a);
    iVar6 = (uVar4 & 0xff) + 0x1b;
    *(int *)(param_1 + 0x20) = iVar6;
    iVar11 = extraout_w9_00;
  }
  if (iVar11 < iVar6) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 == 0) {
    uVar10 = 0;
    if (0x1b < iVar6) {
      do {
        uVar4 = FUN_0010f590((int)uVar10 + 1,auStack_20,(int)uVar10 + 0x1b);
        iVar6 = *(int *)(param_1 + 0x20);
        iVar5 = *(int *)(param_1 + 0x24) + (uVar4 & 0xff);
        *(int *)(param_1 + 0x24) = iVar5;
        uVar10 = extraout_x8;
        iVar11 = extraout_w9_01;
      } while ((int)extraout_x8 < iVar6 + -0x1b);
      goto LAB_00110954;
    }
  }
  else {
LAB_00110954:
    if (iVar11 < iVar5 + iVar6) {
      return 0;
    }
  }
  iVar6 = FUN_0010f698(auStack_20,0x16);
  if (iVar6 != 0) {
    FUN_0010f4c8(auStack_20,0,0x16);
    iVar6 = FUN_0010f3d0(*(undefined8 *)(param_1 + 0x10),
                         *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20));
    uVar12 = extraout_x11;
    if ((int)extraout_x11 != iVar6) {
      uVar4 = FUN_0010f698(auStack_20,5);
      FUN_0010f4c8(auStack_20,uVar4 | 4,5);
      iVar6 = FUN_0010f3d0(*(undefined8 *)(param_1 + 0x10),
                           *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20));
      uVar12 = extraout_x11_00;
      if ((int)extraout_x11_00 != iVar6) {
        FUN_0010f4c8(auStack_20,extraout_w10 | 2,5);
        iVar6 = FUN_0010f3d0(*(undefined8 *)(param_1 + 0x10),
                             *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20));
        uVar12 = extraout_x11_01;
        if ((int)extraout_x11_01 != iVar6) {
          FUN_0010f4c8(auStack_20,extraout_x10 & 0xffffffff,5);
          FUN_0010f4c8(auStack_20,extraout_x11_02 & 0xffffffff,0x16);
LAB_001109f8:
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          iVar6 = -1;
          puVar7 = (undefined8 *)FUN_0010fb90(*(undefined8 *)(param_1 + 0x10),1);
          *(undefined8 **)(param_1 + 0x10) = puVar7;
          do {
            if (puVar7 == (undefined8 *)0x0) {
LAB_00110b48:
              *(undefined8 *)(param_1 + 8) = 0;
LAB_00110a78:
              *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar6;
              return iVar6;
            }
            iVar11 = *(int *)(puVar7 + 1);
            lVar8 = *(long *)*puVar7;
            lVar9 = memchr_z(lVar8 + iVar11,0x4f,*(undefined4 *)((long)puVar7 + 0xc));
            if (lVar9 != 0) {
              uVar12 = lVar9 - (lVar8 + iVar11);
              iVar6 = iVar6 - (int)uVar12;
              lVar8 = FUN_0010fb90(*(undefined8 *)(param_1 + 0x10),uVar12 & 0xffffffff);
              *(long *)(param_1 + 0x10) = lVar8;
              if (lVar8 != 0) goto LAB_00110a78;
              goto LAB_00110b48;
            }
            iVar11 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
            iVar6 = iVar6 - iVar11;
            puVar7 = (undefined8 *)FUN_0010fb90(*(long *)(param_1 + 0x10),iVar11);
            *(undefined8 **)(param_1 + 0x10) = puVar7;
          } while( true );
        }
      }
    }
    FUN_0010f4c8(auStack_20,uVar12 & 0xffffffff,0x16);
  }
  if (param_2 == (undefined8 *)0x0) {
    lVar8 = FUN_0010fb90(*(undefined8 *)(param_1 + 0x10),
                         *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24));
    *(long *)(param_1 + 0x10) = lVar8;
    iVar6 = *(int *)(param_1 + 0x24);
    if (lVar8 == 0) {
      *(undefined8 *)(param_1 + 8) = 0;
    }
  }
  else {
    uVar10 = FUN_0010f880(param_1 + 0x10,param_1 + 8,*(undefined4 *)(param_1 + 0x20));
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = uVar1;
    uVar10 = FUN_0010f880(param_1 + 0x10,param_1 + 8,uVar2);
    iVar6 = *(int *)(param_1 + 0x24);
    param_2[2] = uVar10;
    *(int *)(param_2 + 3) = iVar6;
  }
  iVar6 = iVar6 + *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return iVar6;
}


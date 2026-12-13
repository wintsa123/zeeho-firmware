// 功能：功能未能确认；根据 puVar3[3] 分派处理分支。
// rea decompile_all
// name: FUN_00371f24
// address: 0x371f24
// body: available
// range: 0x371f24-0x37216f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371f24(byte *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  undefined **ppuVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  
  if ((param_2 & 0xffffff80) == 0) {
    pbVar1 = param_1 + 0x20;
    uVar8 = param_3;
    if (0x7f < (int)param_3) {
      uVar8 = 0x7f;
    }
    FUN_0036fad0(param_1,pbVar1,param_2,uVar8 & 0xff);
    if ((*param_1 & 1) != 0) {
      uVar5 = param_2 & 0xff;
      uVar8 = uVar8 & 0xff;
      if ((int)param_2 < 0x5b) {
        if (0x40 < uVar8) {
          uVar7 = uVar8;
          if (0x5a < uVar8) {
            uVar7 = 0x5a;
          }
          uVar4 = uVar5;
          if (uVar5 < 0x41) {
            uVar4 = 0x41;
          }
          FUN_0036fad0(param_1,pbVar1,uVar4 + 0x20,uVar7 + 0x20);
        }
      }
      else if (0x7a < (int)param_2) goto LAB_00372010;
      if (0x60 < uVar8) {
        if (0x7a < uVar8) {
          uVar8 = 0x7a;
        }
        if (uVar5 < 0x61) {
          uVar5 = 0x61;
        }
        FUN_0036fad0(param_1,pbVar1,uVar5 - 0x20,uVar8 - 0x20);
      }
    }
  }
LAB_00372010:
  if ((param_3 & 0xffffff80) != 0) {
    pbVar1 = param_1 + 0x50;
    if ((int)param_2 < 0x80) {
      param_2 = 0x80;
    }
    FUN_0036fad0(param_1,pbVar1,param_2,param_3);
    if ((*param_1 & 1) != 0) {
      puVar3 = (uint *)FUN_0036e550(param_2,*(undefined4 *)(param_1 + 4));
      do {
        uVar5 = puVar3[1];
        uVar8 = param_3;
        if ((int)uVar5 < (int)param_3) {
          uVar8 = uVar5;
        }
        switch(puVar3[3]) {
        case 1:
          ppuVar2 = &PTR_LAB_003e83f0;
          if (*(int *)(param_1 + 4) != 0) {
            ppuVar2 = &PTR_LAB_003e8468;
          }
          for (puVar10 = (uint *)ppuVar2[puVar3[2]]; (*puVar10 & 0xffff) != 0; puVar10 = puVar10 + 1
              ) {
            FUN_003716ac(param_1,param_1 + 0x38,*puVar10 & 0xffff);
          }
          break;
        case 2:
          iVar9 = puVar3[2] + uVar8;
          iVar6 = param_2 + puVar3[2];
          goto LAB_003720e0;
        case 3:
          iVar9 = uVar8 - puVar3[2];
          iVar6 = param_2 - puVar3[2];
LAB_003720e0:
          FUN_0036fad0(param_1,pbVar1,iVar6,iVar9);
          break;
        case 4:
          if ((param_2 & 1) != 0) {
            FUN_0036fad0(param_1,pbVar1,param_2 - 1);
          }
          if ((uVar8 & 1) == 0) {
LAB_0037211c:
            iVar9 = uVar8 + 1;
            iVar6 = iVar9;
            goto LAB_003720e0;
          }
          break;
        case 5:
          if ((param_2 & 1) == 0) {
            FUN_0036fad0(param_1,pbVar1,param_2 - 1);
          }
          if ((uVar8 & 1) != 0) goto LAB_0037211c;
        }
        if ((int)param_3 <= (int)uVar5) {
          return;
        }
        puVar3 = puVar3 + 4;
        param_2 = *puVar3;
      } while( true );
    }
  }
  return;
}


// 功能：功能未能确认；根据 (uVar3 & 0xffff) >> 8 分派处理分支。
// rea decompile_all
// name: FUN_004163ac
// address: 0x4163ac
// body: available
// range: 0x4163ac-0x4166c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004163ac(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 uVar6;
  
  uVar1 = *param_1;
  uVar3 = FUN_004161b4(uVar1);
  uVar6 = (undefined1)((uVar3 & 0xffff) >> 8);
  if (uVar1 - 0xfe00 < 0x10) {
    uVar4 = 0x1e;
    goto LAB_004164c4;
  }
  if (uVar1 < 0x1060) {
    if ((0x105d < uVar1) || (uVar1 == 0x103b)) {
      uVar4 = 0x18;
      goto LAB_004164c4;
    }
    if (uVar1 < 0x103c) {
      if (uVar1 == 0x101b) {
LAB_00416448:
        uVar4 = 0x10;
        goto LAB_004164c4;
      }
      if (uVar1 < 0x101c) {
        if (uVar1 != 0xa0) {
          if (uVar1 < 0xa1) {
            bVar2 = uVar1 == 0x2d;
            goto LAB_00416428;
          }
          if (uVar1 != 0xd7) {
            uVar5 = 0x1004;
            goto LAB_00416440;
          }
        }
        goto LAB_0041642c;
      }
      if (uVar1 == 0x1038) goto LAB_004165d0;
      if (uVar1 < 0x1039) {
        if ((uVar1 == 0x1032) || (uVar1 == 0x1036)) {
          uVar4 = 10;
          goto LAB_004164c4;
        }
        goto LAB_00416478;
      }
      if (uVar1 == 0x1039) {
        uVar4 = 4;
        goto LAB_004164c4;
      }
      uVar4 = 0x12;
      uVar5 = 0x103a;
    }
    else {
      if (0x1049 < uVar1) {
        if (uVar1 == 0x104e) {
LAB_004166b4:
          uVar4 = 1;
          goto LAB_004164c4;
        }
        if (uVar1 < 0x104f) {
          if (uVar1 < 0x104c) {
            uVar4 = 0x1f;
            goto LAB_004164c4;
          }
        }
        else {
          uVar5 = 0x105a;
LAB_00416440:
          if (uVar1 == uVar5) goto LAB_00416448;
        }
        goto LAB_00416478;
      }
      if (0x1040 < uVar1) goto LAB_00416670;
      if (uVar1 == 0x103d) {
LAB_004165bc:
        uVar4 = 0x17;
        goto LAB_004164c4;
      }
      if (uVar1 < 0x103d) {
        uVar4 = 0x16;
        goto LAB_004164c4;
      }
      if (uVar1 == 0x103e) goto LAB_00416668;
      uVar4 = 0x20;
      uVar5 = 0x1040;
    }
    if (uVar1 == uVar5) goto LAB_004164c4;
    goto LAB_00416478;
  }
  if (0x1099 < uVar1) {
    if (uVar1 == 0x25cc) goto LAB_0041642c;
    if (uVar1 < 0x25cd) {
      if (uVar1 < 0x2016) {
        if (0x2011 < uVar1) {
LAB_0041642c:
          uVar4 = 0xb;
          goto LAB_004164c4;
        }
        if (uVar1 < 0x109d) goto LAB_004165d0;
      }
      else {
        bVar2 = uVar1 == 0x2022;
LAB_00416428:
        if (bVar2) goto LAB_0041642c;
      }
    }
    else if (uVar1 < 0xaa77) {
      if (0xaa73 < uVar1) goto LAB_004166b4;
      if (uVar1 - 0x25fb < 4) goto LAB_0041642c;
    }
    else if (uVar1 == 0xaa7b) goto LAB_00416590;
    goto LAB_00416478;
  }
  if (0x108f < uVar1) {
LAB_00416670:
    uVar4 = 0x20;
    goto LAB_004164c4;
  }
  if (uVar1 < 0x106e) {
    if (uVar1 < 0x1069) {
      if (uVar1 == 0x1060) {
LAB_00416668:
        uVar4 = 0x15;
        goto LAB_004164c4;
      }
      if (1 < uVar1 - 0x1063) goto LAB_00416478;
    }
LAB_00416590:
    uVar4 = 0x19;
    goto LAB_004164c4;
  }
  if (uVar1 < 0x108e) {
    if (0x1086 < uVar1) {
LAB_004165d0:
      uVar4 = 8;
      goto LAB_004164c4;
    }
    if (uVar1 == 0x1082) goto LAB_004165bc;
  }
  else if (uVar1 == 0x108f) goto LAB_004165d0;
LAB_00416478:
  uVar4 = (undefined1)(uVar3 & 0x7f);
  if ((uVar3 & 0x7f) == 7) {
    switch((uVar3 & 0xffff) >> 8) {
    case 3:
      uVar6 = 2;
      uVar4 = 0x1c;
      break;
    default:
      uVar4 = 7;
      break;
    case 6:
      uVar4 = 0x1a;
      break;
    case 8:
      uVar4 = 0x1b;
      break;
    case 0xb:
      uVar4 = 0x1d;
    }
  }
LAB_004164c4:
  *(undefined1 *)((long)param_1 + 0x12) = uVar4;
  *(undefined1 *)((long)param_1 + 0x13) = uVar6;
  return;
}


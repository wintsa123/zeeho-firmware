// 功能：功能未能确认；根据 (uint)lVar6 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_004222a0
// address: 0x4222a0
// body: available
// range: 0x4222a0-0x422543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004222a0(long *param_1,undefined1 *param_2)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  
  lVar6 = param_1[2];
  if ((*(uint *)(lVar6 + 0x3fc) & 3) == 0) {
    if (*(int *)(lVar6 + 0x424) == 0) {
      if (*(int *)(lVar6 + 0x418) == 0) {
        uVar4 = (uint)(*(int *)(param_1[1] + 0x13c) != 0);
      }
      else {
        uVar4 = 3;
      }
    }
    else {
      uVar4 = 4;
    }
  }
  else {
    uVar4 = 5;
  }
  if ((*(byte *)(lVar6 + 0x130) & 2) != 0) {
    uVar4 = 7;
  }
  if (*(int *)(lVar6 + 0x678) == 0) {
    if (*(int *)(lVar6 + 0x674) != 0) {
      uVar4 = 9;
    }
    uVar5 = (ulong)uVar4;
  }
  else {
    uVar5 = 9;
  }
  if (*(int *)(lVar6 + 0x530) != 0) {
    uVar4 = (uint)uVar5;
    if (uVar4 < 6) {
      uVar4 = 6;
    }
    uVar5 = (ulong)uVar4;
  }
  if ((uint)uVar5 < *(uint *)(*param_1 + 0x878)) {
    uVar5 = (ulong)(*(uint *)(*param_1 + 0x878) & 0xff);
  }
  if ((uint)uVar5 != 0) {
    *param_2 = 0x7f;
    lVar6 = 0;
    param_2[1] = (char)uVar5;
    do {
      param_2[lVar6 + 2] = 0;
      bVar7 = (byte)lVar6;
      switch((uint)lVar6 & 0xff) {
      case 0:
        bVar2 = *(int *)(param_1[1] + 0x13c) != 0;
        param_2[lVar6 + 2] = bVar2;
        if (-1 < (int)*(undefined8 *)(*param_1 + 0x858)) break;
        bVar7 = bVar2 | 4;
        goto LAB_0042239c;
      case 1:
        bVar7 = (*(int *)(param_1[2] + 0x528) != 0) << 4;
        param_2[lVar6 + 2] = bVar7;
        if (*(int *)(param_1[2] + 0x684) != 0) {
          bVar7 = bVar7 | 0x20;
          goto LAB_0042239c;
        }
        break;
      case 2:
        if (*(int *)(param_1[2] + 0x418) == 0) {
          bVar7 = 0;
        }
        param_2[lVar6 + 2] = bVar7;
        if (*(int *)(param_1[2] + 0x420) != 0) {
          bVar7 = bVar7 | 8;
          goto LAB_0042239c;
        }
        break;
      case 3:
        bVar7 = (*(int *)(param_1[2] + 0x408) == 2) << 3;
        param_2[lVar6 + 2] = bVar7;
        iVar8 = *(int *)(param_1[2] + 0x424);
        goto LAB_00422418;
      case 4:
        bVar2 = *(int *)(param_1[2] + 0x520) != 0;
        param_2[lVar6 + 2] = bVar2;
        if ((*(uint *)(param_1[2] + 0x3fc) & 1) != 0) {
          param_2[lVar6 + 2] = bVar2 | 0x40;
        }
        if ((*(uint *)(param_1[2] + 0x3fc) >> 1 & 1) == 0) break;
        bVar7 = param_2[lVar6 + 2];
        goto LAB_00422458;
      case 5:
        if (*(int *)(param_1[2] + 0x530) != 0) {
          param_2[lVar6 + 2] = 0x40;
        }
        break;
      case 6:
        if ((*(byte *)(param_1[2] + 0x130) >> 1 & 1) != 0) {
          param_2[lVar6 + 2] = 1;
        }
        break;
      case 8:
        bVar7 = (*(int *)(param_1[2] + 0x674) != 0) << 6;
        param_2[lVar6 + 2] = bVar7;
        iVar8 = *(int *)(param_1[2] + 0x678);
LAB_00422418:
        if (iVar8 != 0) {
LAB_00422458:
          bVar7 = bVar7 | 0x80;
LAB_0042239c:
          param_2[lVar6 + 2] = bVar7;
        }
      }
      if ((uint)lVar6 < *(uint *)(*param_1 + 0x878)) {
        bVar7 = param_2[lVar6 + 2] & (*(byte *)(*(long *)(*param_1 + 0x870) + lVar6) ^ 0xff);
        param_2[lVar6 + 2] = bVar7;
        param_2[lVar6 + 2] = bVar7 | *(byte *)(*(long *)(*param_1 + 0x868) + lVar6);
      }
      lVar6 = lVar6 + 1;
    } while (((uint)lVar6 & 0xff) < (uint)uVar5);
    pcVar3 = param_2 + uVar5 + 1;
    do {
      if (*pcVar3 != '\0') {
        return param_2 + uVar5 + 2;
      }
      uVar1 = (int)uVar5 - 1;
      pcVar3 = pcVar3 + -1;
      uVar4 = uVar1 & 0xff;
      uVar5 = (ulong)uVar4;
      param_2[1] = (char)uVar1;
    } while (uVar4 != 0);
  }
  return param_2;
}


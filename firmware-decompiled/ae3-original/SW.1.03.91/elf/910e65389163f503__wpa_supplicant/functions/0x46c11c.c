// 功能：功能未能确认；根据 (uint)lVar5 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_0046c11c
// address: 0x46c11c
// body: available
// range: 0x46c11c-0x46c38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0046c11c(long *param_1,undefined1 *param_2)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  byte bVar7;
  int iVar8;
  
  lVar5 = param_1[2];
  if ((*(uint *)(lVar5 + 0x4f4) & 3) == 0) {
    if (*(int *)(lVar5 + 0x51c) == 0) {
      if (*(int *)(lVar5 + 0x510) == 0) {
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
  if ((*(byte *)(lVar5 + 0x130) & 2) != 0) {
    uVar4 = 7;
  }
  if (*(int *)(lVar5 + 0x698) == 0) {
    if (*(int *)(lVar5 + 0x694) != 0) {
      uVar4 = 9;
    }
    uVar6 = (ulong)uVar4;
  }
  else {
    uVar6 = 9;
  }
  if ((uint)uVar6 < *(uint *)(*param_1 + 0x878)) {
    uVar6 = (ulong)(*(uint *)(*param_1 + 0x878) & 0xff);
  }
  if ((uint)uVar6 != 0) {
    *param_2 = 0x7f;
    lVar5 = 0;
    param_2[1] = (char)uVar6;
    do {
      param_2[lVar5 + 2] = 0;
      bVar7 = (byte)lVar5;
      switch((uint)lVar5 & 0xff) {
      case 0:
        bVar2 = *(int *)(param_1[1] + 0x13c) != 0;
        param_2[lVar5 + 2] = bVar2;
        if (-1 < (int)*(undefined8 *)(*param_1 + 0x858)) break;
        bVar7 = bVar2 | 4;
        goto LAB_0046c1fc;
      case 1:
        bVar7 = (*(int *)(param_1[2] + 0x620) != 0) << 4;
        param_2[lVar5 + 2] = bVar7;
        if (*(int *)(param_1[2] + 0x6a4) != 0) {
          bVar7 = bVar7 | 0x20;
          goto LAB_0046c1fc;
        }
        break;
      case 2:
        if (*(int *)(param_1[2] + 0x510) == 0) {
          bVar7 = 0;
        }
        param_2[lVar5 + 2] = bVar7;
        if (*(int *)(param_1[2] + 0x518) != 0) {
          bVar7 = bVar7 | 8;
          goto LAB_0046c1fc;
        }
        break;
      case 3:
        bVar7 = (*(int *)(param_1[2] + 0x500) == 2) << 3;
        param_2[lVar5 + 2] = bVar7;
        iVar8 = *(int *)(param_1[2] + 0x51c);
        goto LAB_0046c278;
      case 4:
        bVar2 = *(int *)(param_1[2] + 0x618) != 0;
        param_2[lVar5 + 2] = bVar2;
        if ((*(uint *)(param_1[2] + 0x4f4) & 1) != 0) {
          param_2[lVar5 + 2] = bVar2 | 0x40;
        }
        if ((*(uint *)(param_1[2] + 0x4f4) >> 1 & 1) == 0) break;
        bVar7 = param_2[lVar5 + 2];
        goto LAB_0046c2b8;
      case 6:
        if ((*(byte *)(param_1[2] + 0x130) >> 1 & 1) != 0) {
          param_2[lVar5 + 2] = 1;
        }
        break;
      case 8:
        bVar7 = (*(int *)(param_1[2] + 0x694) != 0) << 6;
        param_2[lVar5 + 2] = bVar7;
        iVar8 = *(int *)(param_1[2] + 0x698);
LAB_0046c278:
        if (iVar8 != 0) {
LAB_0046c2b8:
          bVar7 = bVar7 | 0x80;
LAB_0046c1fc:
          param_2[lVar5 + 2] = bVar7;
        }
      }
      if ((uint)lVar5 < *(uint *)(*param_1 + 0x878)) {
        bVar7 = param_2[lVar5 + 2] & (*(byte *)(*(long *)(*param_1 + 0x870) + lVar5) ^ 0xff);
        param_2[lVar5 + 2] = bVar7;
        param_2[lVar5 + 2] = bVar7 | *(byte *)(*(long *)(*param_1 + 0x868) + lVar5);
      }
      lVar5 = lVar5 + 1;
    } while (((uint)lVar5 & 0xff) < (uint)uVar6);
    pcVar3 = param_2 + uVar6 + 1;
    do {
      if (*pcVar3 != '\0') {
        return param_2 + uVar6 + 2;
      }
      uVar1 = (int)uVar6 - 1;
      pcVar3 = pcVar3 + -1;
      uVar4 = uVar1 & 0xff;
      uVar6 = (ulong)uVar4;
      param_2[1] = (char)uVar1;
    } while (uVar4 != 0);
  }
  return param_2;
}


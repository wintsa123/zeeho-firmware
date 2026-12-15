// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x94 处的操作。
// rea decompile_all
// name: FUN_0016e3f4
// address: 0x16e3f4
// body: available
// range: 0x16e3f4-0x16e827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016e3f4(long param_1,long param_2,uint param_3,uint param_4)

{
  long lVar1;
  ulong uVar2;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if ((*(long *)(param_2 + 0xa0) != 0) && ((param_3 & 0x4000 & *(uint *)(param_2 + 300)) != 0)) {
    if (param_4 == 0xffffffff) {
      for (lVar1 = 0; (int)lVar1 < *(int *)(param_2 + 0x94); lVar1 = lVar1 + 1) {
        FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0xa0) + lVar1 * 0x38 + 8));
      }
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0x94) = 0;
      *(undefined8 *)(param_2 + 0xa0) = 0;
    }
    else {
      FUN_00172f94(param_1,*(undefined8 *)
                            (*(long *)(param_2 + 0xa0) + (long)(int)param_4 * 0x38 + 8));
      *(undefined8 *)(*(long *)(param_2 + 0xa0) + (long)(int)param_4 * 0x38 + 8) = 0;
    }
  }
  if ((param_3 & 0x2000 & *(uint *)(param_2 + 300)) != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0xb8));
    *(undefined2 *)(param_2 + 0x22) = 0;
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
  if ((param_3 & 0x100 & *(uint *)(param_2 + 300)) != 0) {
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x150));
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x158));
    *(undefined8 *)(param_2 + 0x150) = 0;
    *(undefined8 *)(param_2 + 0x158) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
  }
  if ((param_3 & 0x80 & *(uint *)(param_2 + 300)) != 0) {
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x108));
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x118));
    *(undefined8 *)(param_2 + 0x108) = 0;
    *(undefined8 *)(param_2 + 0x118) = 0;
    if (*(long *)(param_2 + 0x120) != 0) {
      for (lVar1 = 0; (int)lVar1 < (int)(uint)*(byte *)(param_2 + 0x129); lVar1 = lVar1 + 1) {
        FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x120) + lVar1 * 8));
      }
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0x120) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
  }
  if ((param_3 & 0x10 & *(uint *)(param_2 + 300)) != 0) {
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x80));
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x88));
    *(undefined8 *)(param_2 + 0x80) = 0;
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
  }
  if ((*(long *)(param_2 + 0x140) != 0) && ((param_3 & 0x20 & *(uint *)(param_2 + 300)) != 0)) {
    if (param_4 == 0xffffffff) {
      for (lVar1 = 0; (int)lVar1 < *(int *)(param_2 + 0x148); lVar1 = lVar1 + 1) {
        FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + lVar1 * 0x20));
        FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + lVar1 * 0x20 + 0x10));
      }
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0x140) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
      *(undefined4 *)(param_2 + 0x148) = 0;
    }
    else {
      uVar2 = -(ulong)(param_4 >> 0x1f) & 0xffffffe000000000 | (ulong)param_4 << 5;
      FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + uVar2));
      FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x140) + uVar2 + 0x10));
      lVar1 = *(long *)(param_2 + 0x140);
      *(undefined8 *)(lVar1 + uVar2) = 0;
      *(undefined8 *)(lVar1 + uVar2 + 0x10) = 0;
    }
  }
  if ((*(long *)(param_2 + 0x130) != 0) && ((param_3 & 0x200 & *(uint *)(param_2 + 300)) != 0)) {
    if (param_4 == 0xffffffff) {
      for (lVar1 = 0; (int)lVar1 < *(int *)(param_2 + 0x138); lVar1 = lVar1 + 1) {
        FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x130) + lVar1 * 0x20 + 8));
      }
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0x130) = 0;
      *(undefined4 *)(param_2 + 0x138) = 0;
    }
    else {
      uVar2 = -(ulong)(param_4 >> 0x1f) & 0xffffffe000000000 | (ulong)param_4 << 5;
      FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x130) + uVar2 + 8));
      *(undefined8 *)(*(long *)(param_2 + 0x130) + uVar2 + 8) = 0;
    }
  }
  if ((param_3 & 0x8000 & *(uint *)(param_2 + 300)) != 0) {
    if (*(long *)(param_2 + 0xf8) != 0) {
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0xf8) = 0;
    }
    if (*(long *)(param_2 + 0xf0) != 0) {
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0xf0) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffeffff;
  }
  if ((param_3 & 8 & *(uint *)(param_2 + 300)) != 0) {
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x100));
    *(undefined8 *)(param_2 + 0x100) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
  }
  if ((param_3 & 0x1000 & *(uint *)(param_2 + 300)) != 0) {
    FUN_00172f94(param_1,*(undefined8 *)(param_2 + 0x18));
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined2 *)(param_2 + 0x20) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
  }
  if ((param_3 & 0x40 & *(uint *)(param_2 + 300)) != 0) {
    if (*(long *)(param_2 + 0x160) != 0) {
      uVar2 = 0;
      while( true ) {
        if (*(uint *)(param_2 + 4) <= (uint)uVar2) break;
        lVar1 = uVar2 * 8;
        uVar2 = (ulong)((uint)uVar2 + 1);
        FUN_00172f94(param_1,*(undefined8 *)(*(long *)(param_2 + 0x160) + lVar1));
      }
      FUN_00172f94(param_1);
      *(undefined8 *)(param_2 + 0x160) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
  }
  if (param_4 != 0xffffffff) {
    param_3 = param_3 & 0xffffbddf;
  }
  *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) & (param_3 ^ 0xffffffff);
  return;
}


// 功能：功能未能确认；可见对 nl_addr_cmp、memcmp 的调用。
// rea decompile_all
// name: FUN_0010709c
// address: 0x10709c
// body: available
// range: 0x10709c-0x10737f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010709c(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  int *__s1;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int *__s2;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar7 = (uint)param_3;
  if ((param_3 & 1) != 0) {
    if (((*(ulong *)(param_2 + 0x30) ^ *(ulong *)(param_1 + 0x30)) & 1) != 0) {
      uVar12 = 1;
      goto LAB_001070f0;
    }
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) != 0) {
      iVar1 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x38));
      uVar12 = (ulong)(iVar1 != 0);
      goto LAB_001070f0;
    }
  }
  uVar12 = 0;
LAB_001070f0:
  uVar2 = param_3 & 2;
  uVar10 = *(ulong *)(param_2 + 0x30);
  uVar5 = *(ulong *)(param_1 + 0x30);
  uVar4 = (uint)uVar10;
  uVar9 = (uint)uVar5;
  if ((uVar7 >> 1 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 1 & 1) == 0) {
      uVar2 = 0;
      if ((uVar10 & 2 & uVar5) != 0) {
        uVar2 = (ulong)(*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) << 1;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  uVar13 = param_3 & 4;
  if ((uVar7 >> 2 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 2 & 1) == 0) {
      uVar13 = 0;
      if ((uVar10 & 4 & uVar5) != 0) {
        uVar13 = (ulong)(*(char *)(param_1 + 0x46) != *(char *)(param_2 + 0x46)) << 2;
      }
    }
    else {
      uVar13 = 4;
    }
  }
  if (((uVar7 >> 3 & 1) == 0) ||
     ((((uVar4 ^ uVar9) >> 3 & 1) == 0 &&
      (((uVar10 & 8 & uVar5) == 0 ||
       (iVar1 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x48)),
       iVar1 == 0)))))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 8;
  }
  uVar10 = param_3 & 0x10;
  uVar11 = *(ulong *)(param_2 + 0x30);
  uVar6 = *(ulong *)(param_1 + 0x30);
  uVar4 = (uint)uVar6;
  uVar9 = (uint)uVar11;
  if ((uVar7 >> 4 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 4 & 1) == 0) {
      uVar10 = 0;
      if ((uVar11 & 0x10 & uVar6) != 0) {
        uVar10 = (ulong)(*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50)) << 4;
      }
    }
    else {
      uVar10 = 0x10;
    }
  }
  uVar8 = param_3 & 0x20;
  if ((uVar7 >> 5 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 5 & 1) == 0) {
      uVar8 = 0;
      if ((uVar11 & 0x20 & uVar6) != 0) {
        uVar8 = (ulong)(*(int *)(param_1 + 0x54) != *(int *)(param_2 + 0x54)) << 5;
      }
    }
    else {
      uVar8 = 0x20;
    }
  }
  uVar3 = param_3 & 0x40;
  if ((uVar7 >> 6 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 6 & 1) == 0) {
      uVar3 = 0;
      if ((uVar11 & 0x40 & uVar6) != 0) {
        uVar3 = (ulong)((*(uint *)(param_1 + 0x58) & *(uint *)(param_1 + 0x5c)) !=
                       (*(uint *)(param_2 + 0x58) & *(uint *)(param_2 + 0x5c))) << 6;
      }
    }
    else {
      uVar3 = 0x40;
    }
  }
  uVar14 = param_3 & 0x100;
  if ((uVar7 >> 8 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 8 & 1) == 0) {
      uVar14 = 0;
      if ((uVar11 & 0x100 & uVar6) != 0) {
        uVar14 = (ulong)(*(int *)(param_1 + 0x80) != *(int *)(param_2 + 0x80)) << 8;
      }
    }
    else {
      uVar14 = 0x100;
    }
  }
  param_3 = param_3 & 0x200;
  if ((uVar7 >> 9 & 1) != 0) {
    if (((uVar4 ^ uVar9) >> 9 & 1) == 0) {
      param_3 = 0;
      if ((uVar11 & 0x200 & uVar6) != 0) {
        param_3 = (ulong)(*(int *)(param_1 + 0x84) != *(int *)(param_2 + 0x84)) << 9;
      }
    }
    else {
      param_3 = 0x200;
    }
  }
  param_3 = uVar3 | uVar14 | uVar10 | uVar8 | uVar13 | uVar5 | uVar12 | uVar2 | param_3;
  if (((uVar4 ^ uVar9) >> 10 & 1) != 0) {
    return param_3;
  }
  __s1 = *(int **)(param_1 + 0x98);
  __s2 = *(int **)(param_2 + 0x98);
  if (__s1 == (int *)0x0) {
    if (__s2 != (int *)0x0) {
      return param_3;
    }
    if ((*(long *)(param_1 + 0x88) == *(long *)(param_2 + 0x88)) &&
       (*(int *)(param_1 + 0x90) == *(int *)(param_2 + 0x90))) {
      return param_3;
    }
  }
  else {
    if (__s2 == (int *)0x0) {
      return param_3;
    }
    if (*__s1 == *__s2) {
      iVar1 = memcmp(__s1,__s2,(ulong)(uint)((*__s1 + 6) * 4));
      return param_3 | (long)iVar1;
    }
  }
  return param_3 | 1;
}


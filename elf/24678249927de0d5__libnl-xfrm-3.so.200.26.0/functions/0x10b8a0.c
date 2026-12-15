// 功能：功能未能确认；可见对 xfrmnl_sel_cmp、xfrmnl_ltime_cfg_cmp 的调用。
// rea decompile_all
// name: FUN_0010b8a0
// address: 0x10b8a0
// body: available
// range: 0x10b8a0-0x10bca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010b8a0(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  short *psVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  short *psVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  
  uVar12 = (uint)param_3;
  if ((param_3 & 1) == 0) {
LAB_0010bbdc:
    uVar14 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010bbdc;
    iVar1 = xfrmnl_sel_cmp(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x38));
    uVar14 = (ulong)(iVar1 != 0);
  }
  else {
    uVar14 = 1;
  }
  if ((uVar12 >> 1 & 1) == 0) {
LAB_0010b8f8:
    uVar7 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar1 = xfrmnl_ltime_cfg_cmp
                           (*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_2 + 0x40)),
        iVar1 == 0)))) goto LAB_0010b8f8;
    uVar7 = 2;
  }
  uVar8 = param_3 & 8;
  if ((uVar12 >> 3 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
      uVar8 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar8 = (ulong)(*(int *)(param_1 + 0x68) != *(int *)(param_2 + 0x68)) << 3;
      }
    }
    else {
      uVar8 = 8;
    }
  }
  uVar2 = param_3 & 0x10;
  if ((uVar12 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar2 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar2 = (ulong)(*(int *)(param_1 + 0x6c) != *(int *)(param_2 + 0x6c)) << 4;
      }
    }
    else {
      uVar2 = 0x10;
    }
  }
  uVar3 = param_3 & 0x20;
  if ((uVar12 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar3 = (ulong)(*(char *)(param_1 + 0x70) != *(char *)(param_2 + 0x70)) << 5;
      }
    }
    else {
      uVar3 = 0x20;
    }
  }
  uVar13 = param_3 & 0x40;
  if ((uVar12 >> 6 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
      uVar13 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar13 = (ulong)(*(char *)(param_1 + 0x71) != *(char *)(param_2 + 0x71)) << 6;
      }
    }
    else {
      uVar13 = 0x40;
    }
  }
  uVar9 = param_3 & 0x80;
  if ((uVar12 >> 7 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) {
      uVar9 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar9 = (ulong)(*(char *)(param_1 + 0x72) != *(char *)(param_2 + 0x72)) << 7;
      }
    }
    else {
      uVar9 = 0x80;
    }
  }
  uVar15 = param_3 & 0x100;
  if ((uVar12 >> 8 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) == 0) {
      uVar15 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar15 = (ulong)(*(char *)(param_1 + 0x73) != *(char *)(param_2 + 0x73)) << 8;
      }
    }
    else {
      uVar15 = 0x100;
    }
  }
  uVar10 = param_3 & 0x400;
  if ((uVar12 >> 10 & 1) == 0) goto LAB_0010baec;
  if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) {
    uVar10 = 0;
    if ((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0010baec;
    psVar11 = *(short **)(param_2 + 0x78);
    psVar4 = *(short **)(param_1 + 0x78);
    if ((((*psVar4 == *psVar11) && (psVar4[1] == psVar11[1])) && (psVar4[2] == psVar11[2])) &&
       (psVar4[3] == psVar11[3])) {
      iVar1 = strcmp((char *)(psVar4 + 4),(char *)(psVar11 + 4));
      uVar10 = (ulong)(iVar1 != 0) << 10;
      goto LAB_0010baec;
    }
  }
  uVar10 = 0x400;
LAB_0010baec:
  uVar5 = param_3 & 0x200;
  if ((uVar12 >> 9 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      uVar5 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar5 = (ulong)(*(char *)(param_1 + 0x80) != *(char *)(param_2 + 0x80)) << 9;
      }
    }
    else {
      uVar5 = 0x200;
    }
  }
  uVar6 = param_3 & 0x800;
  if ((uVar12 >> 0xb & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (ulong)(*(int *)(param_1 + 0x88) != *(int *)(param_2 + 0x88)) << 0xb;
      }
    }
    else {
      uVar6 = 0x800;
    }
  }
  param_3 = param_3 & 0x1000;
  if ((uVar12 >> 0xc & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0) {
      param_3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) != 0) {
        param_3 = (ulong)(*(long *)(param_1 + 0xa0) != *(long *)(param_2 + 0xa0)) << 0xc;
      }
    }
    else {
      param_3 = 0x1000;
    }
  }
  uVar14 = uVar6 | param_3 |
           uVar10 | uVar5 | uVar9 | uVar15 | uVar3 | uVar13 | uVar8 | uVar2 | uVar14 | uVar7;
  for (puVar16 = *(undefined8 **)(param_2 + 0x90); puVar16 != (undefined8 *)(param_2 + 0x90);
      puVar16 = (undefined8 *)*puVar16) {
    for (plVar17 = *(long **)(param_1 + 0x90); plVar17 != (long *)(param_1 + 0x90);
        plVar17 = (long *)*plVar17) {
      iVar1 = xfrmnl_user_tmpl_cmp(plVar17 + -7,puVar16 + -7);
      uVar14 = uVar14 | (long)iVar1;
    }
  }
  return uVar14;
}


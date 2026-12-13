// 功能：功能未能确认；可见对 strcmp、nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_00125d74
// address: 0x125d74
// body: available
// range: 0x125d74-0x126403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00125d74(long param_1,long param_2,ulong param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  
  uVar3 = param_3 & 0x800;
  uVar15 = (uint)param_3;
  if ((uVar15 >> 0xb & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) == 0) {
      uVar3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar3 = (ulong)(*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50)) << 0xb;
      }
    }
    else {
      uVar3 = 0x800;
    }
  }
  if ((param_3 & 1) == 0) {
LAB_0012626c:
    uVar11 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0012626c;
    uVar11 = (ulong)(*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c));
  }
  else {
    uVar11 = 1;
  }
  uVar4 = param_3 & 2;
  if ((uVar15 >> 1 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
      uVar4 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar4 = (ulong)(*(int *)(param_1 + 0x60) != *(int *)(param_2 + 0x60)) << 1;
      }
    }
    else {
      uVar4 = 2;
    }
  }
  if ((param_3 >> 0x20 & 1) == 0) {
LAB_00126284:
    uVar16 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) >> 0x20 & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 0x100000000 & *(ulong *)(param_1 + 0x30)) == 0)
    goto LAB_00126284;
    uVar16 = (ulong)(*(int *)(param_1 + 100) != *(int *)(param_2 + 100)) << 0x20;
  }
  else {
    uVar16 = 0x100000000;
  }
  uVar12 = param_3 & 4;
  if ((uVar15 >> 2 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
      uVar12 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar12 = (ulong)(*(int *)(param_1 + 0x68) != *(int *)(param_2 + 0x68)) << 2;
      }
    }
    else {
      uVar12 = 4;
    }
  }
  uVar17 = param_3 & 8;
  if ((uVar15 >> 3 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
      uVar17 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar17 = (ulong)(*(int *)(param_1 + 0x6c) != *(int *)(param_2 + 0x6c)) << 3;
      }
    }
    else {
      uVar17 = 8;
    }
  }
  uVar5 = param_3 & 0x10;
  if ((uVar15 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar5 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar5 = (ulong)(*(int *)(param_1 + 0x70) != *(int *)(param_2 + 0x70)) << 4;
      }
    }
    else {
      uVar5 = 0x10;
    }
  }
  uVar18 = param_3 & 0x1000;
  if ((uVar15 >> 0xc & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0) {
      uVar18 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar18 = (ulong)(*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) << 0xc;
      }
    }
    else {
      uVar18 = 0x1000;
    }
  }
  uVar19 = param_3 & 0x10000;
  if ((uVar15 >> 0x10 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x10 & 1) == 0) {
      uVar19 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar19 = (ulong)(*(char *)(param_1 + 0x2d0) != *(char *)(param_2 + 0x2d0)) << 0x10;
      }
    }
    else {
      uVar19 = 0x10000;
    }
  }
  uVar23 = param_3 & 0x20000;
  if ((uVar15 >> 0x11 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x11 & 1) == 0) {
      uVar23 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar23 = (ulong)(*(char *)(param_1 + 0x2d1) != *(char *)(param_2 + 0x2d1)) << 0x11;
      }
    }
    else {
      uVar23 = 0x20000;
    }
  }
  uVar20 = param_3 & 0x20;
  if ((uVar15 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar20 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = strcmp((char *)(param_1 + 0x88),(char *)(param_2 + 0x88));
        uVar20 = (ulong)(iVar2 != 0) << 5;
      }
    }
    else {
      uVar20 = 0x20;
    }
  }
  uVar6 = param_3 & 0x400;
  if ((uVar15 >> 10 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = strcmp((char *)(param_1 + 0x38),(char *)(param_2 + 0x38));
        uVar6 = (ulong)(iVar2 != 0) << 10;
      }
    }
    else {
      uVar6 = 0x400;
    }
  }
  if ((uVar15 >> 7 & 1) == 0) {
LAB_00126064:
    uVar24 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_2 + 0x78)),
        iVar2 == 0)))) goto LAB_00126064;
    uVar24 = 0x80;
  }
  if ((uVar15 >> 8 & 1) == 0) {
LAB_0012606c:
    uVar7 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_2 + 0x80)),
        iVar2 == 0)))) goto LAB_0012606c;
    uVar7 = 0x100;
  }
  uVar8 = param_3 & 0x80000;
  if ((uVar15 >> 0x13 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x13 & 1) == 0) {
      uVar8 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x80000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = strcmp(*(char **)(param_1 + 0x448),*(char **)(param_2 + 0x448));
        uVar8 = (ulong)(iVar2 != 0) << 0x13;
      }
    }
    else {
      uVar8 = 0x80000;
    }
  }
  uVar21 = param_3 & 0x100000;
  if ((uVar15 >> 0x14 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x14 & 1) == 0) {
      uVar21 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x100000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar21 = (ulong)(*(int *)(param_1 + 0x2cc) != *(int *)(param_2 + 0x2cc)) << 0x14;
      }
    }
    else {
      uVar21 = 0x100000;
    }
  }
  uVar9 = param_3 & 0x200000;
  if ((uVar15 >> 0x15 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x15 & 1) == 0) {
      uVar9 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar9 = (ulong)(*(int *)(param_1 + 0x450) != *(int *)(param_2 + 0x450)) << 0x15;
      }
    }
    else {
      uVar9 = 0x200000;
    }
  }
  uVar13 = param_3 & 0x400000;
  if ((uVar15 >> 0x16 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x16 & 1) == 0) {
      uVar13 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x400000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar13 = (ulong)(*(int *)(param_1 + 0x454) != *(int *)(param_2 + 0x454)) << 0x16;
      }
    }
    else {
      uVar13 = 0x400000;
    }
  }
  uVar14 = param_3 & 0x800000;
  if ((uVar15 >> 0x17 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x17 & 1) == 0) {
      uVar14 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x800000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar14 = (ulong)(*(int *)(param_1 + 0x458) != *(int *)(param_2 + 0x458)) << 0x17;
      }
    }
    else {
      uVar14 = 0x800000;
    }
  }
  uVar22 = param_3 & 0x1000000;
  if ((uVar15 >> 0x18 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x18 & 1) == 0) {
      uVar22 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar22 = (ulong)(*(int *)(param_1 + 0x464) != *(int *)(param_2 + 0x464)) << 0x18;
      }
    }
    else {
      uVar22 = 0x1000000;
    }
  }
  uVar10 = param_3 & 0x200;
  if ((param_4 & 1) == 0) {
    if (uVar10 != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) != 0)
      goto LAB_00126398;
      uVar10 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        bVar1 = *(int *)(param_1 + 0x54) == *(int *)(param_2 + 0x54);
        goto LAB_00126224;
      }
    }
  }
  else if (uVar10 != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      uVar10 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        bVar1 = ((*(uint *)(param_1 + 0x54) ^ *(uint *)(param_2 + 0x54)) &
                *(uint *)(param_2 + 0x2c8)) == 0;
LAB_00126224:
        uVar10 = (ulong)!bVar1 << 9;
      }
    }
    else {
LAB_00126398:
      uVar10 = 0x200;
    }
  }
  if ((*(int *)(param_1 + 0x48) == *(int *)(param_2 + 0x48)) &&
     (iVar2 = rtnl_link_af_data_compare(param_1,param_2), iVar2 != 0)) {
    param_3 = param_3 & 0x4000000;
    if ((uVar15 >> 0x1a & 1) != 0) {
      param_3 = (*(ulong *)(param_1 + 0x30) | *(ulong *)(param_2 + 0x30)) & 0x4000000;
    }
  }
  else {
    if ((uVar15 >> 0x12 & 1) != 0) {
      if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) != 0)
         || (((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) != 0 &&
             (iVar2 = FUN_00124318(param_1,param_2,param_4), iVar2 != 0)))) {
        param_3 = 0x40000;
        goto LAB_00126244;
      }
    }
    param_3 = 0;
  }
LAB_00126244:
  return uVar10 | uVar14 | uVar22 |
                  uVar9 | uVar13 |
                  uVar8 | uVar21 |
                  uVar24 | uVar7 |
                  uVar20 | uVar6 |
                  uVar19 | uVar23 |
                  uVar5 | uVar18 | uVar12 | uVar17 | uVar4 | uVar16 | uVar3 | uVar11 | param_3;
}


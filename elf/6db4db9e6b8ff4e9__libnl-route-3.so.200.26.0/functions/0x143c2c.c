// 功能：功能未能确认；可见对 nl_addr_cmp、rtnl_route_nh_compare 的调用。
// rea decompile_all
// name: FUN_00143c2c
// address: 0x143c2c
// body: available
// range: 0x143c2c-0x14424b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00143c2c(long param_1,long param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 *puVar20;
  
  uVar13 = (uint)param_3;
  if ((param_3 & 1) == 0) {
LAB_00143f7c:
    uVar14 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_00143f7c;
    uVar14 = (ulong)(*(char *)(param_1 + 0x38) != *(char *)(param_2 + 0x38));
  }
  else {
    uVar14 = 1;
  }
  uVar4 = param_3 & 2;
  if ((uVar13 >> 1 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
      uVar4 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar4 = (ulong)(*(char *)(param_1 + 0x3b) != *(char *)(param_2 + 0x3b)) << 1;
      }
    }
    else {
      uVar4 = 2;
    }
  }
  uVar5 = param_3 & 4;
  if ((uVar13 >> 2 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
      uVar5 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar5 = (ulong)(*(int *)(param_1 + 0x58) != *(int *)(param_2 + 0x58)) << 2;
      }
    }
    else {
      uVar5 = 4;
    }
  }
  uVar15 = param_3 & 8;
  if ((uVar13 >> 3 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
      uVar15 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar15 = (ulong)(*(char *)(param_1 + 0x3c) != *(char *)(param_2 + 0x3c)) << 3;
      }
    }
    else {
      uVar15 = 8;
    }
  }
  uVar6 = param_3 & 0x10;
  if ((uVar13 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (ulong)(*(char *)(param_1 + 0x3d) != *(char *)(param_2 + 0x3d)) << 4;
      }
    }
    else {
      uVar6 = 0x10;
    }
  }
  uVar18 = param_3 & 0x20;
  if ((uVar13 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar18 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar18 = (ulong)(*(char *)(param_1 + 0x3e) != *(char *)(param_2 + 0x3e)) << 5;
      }
    }
    else {
      uVar18 = 0x20;
    }
  }
  uVar16 = param_3 & 0x1000;
  if ((uVar13 >> 0xc & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0) {
      uVar16 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar16 = (ulong)(*(int *)(param_1 + 0x60) != *(int *)(param_2 + 0x60)) << 0xc;
      }
    }
    else {
      uVar16 = 0x1000;
    }
  }
  if ((uVar13 >> 7 & 1) == 0) {
LAB_00143df0:
    uVar7 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar3 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x48)),
        iVar3 == 0)))) goto LAB_00143df0;
    uVar7 = 0x80;
  }
  if ((uVar13 >> 8 & 1) == 0) {
LAB_00143e00:
    uVar10 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar3 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_2 + 0x50)),
        iVar3 == 0)))) goto LAB_00143e00;
    uVar10 = 0x100;
  }
  uVar8 = param_3 & 0x200;
  if ((uVar13 >> 9 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      uVar8 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar8 = (ulong)(*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)) << 9;
      }
    }
    else {
      uVar8 = 0x200;
    }
  }
  if ((uVar13 >> 0xd & 1) == 0) {
LAB_00143e48:
    uVar11 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xd & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x2000 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar3 = nl_addr_cmp(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_2 + 0xb0)),
        iVar3 == 0)))) goto LAB_00143e48;
    uVar11 = 0x2000;
  }
  uVar9 = param_3 & 0x40000;
  if ((uVar13 >> 0x12 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) == 0) {
      uVar9 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar9 = (ulong)(*(char *)(param_1 + 0x40) != *(char *)(param_2 + 0x40)) << 0x12;
      }
    }
    else {
      uVar9 = 0x40000;
    }
  }
  uVar14 = uVar11 | uVar9 |
           uVar10 | uVar8 | uVar16 | uVar7 | uVar6 | uVar18 | uVar5 | uVar15 | uVar14 | uVar4;
  if ((param_4 & 1) == 0) {
    if (*(int *)(param_1 + 0xa8) != *(int *)(param_2 + 0xa8)) {
LAB_00144074:
      param_3 = param_3 & 0x8000;
      if ((uVar13 >> 0xf & 1) != 0) {
        param_3 = (*(ulong *)(param_1 + 0x30) | *(ulong *)(param_2 + 0x30)) & 0x8000;
      }
      goto LAB_00143f54;
    }
    puVar17 = *(undefined8 **)(param_1 + 0xb8);
    while( true ) {
      lVar12 = *(long *)(param_2 + 0xb8) + -0x18;
      if (puVar17 == (undefined8 *)(param_1 + 0xb8)) break;
      while( true ) {
        if (lVar12 + 0x18 == param_2 + 0xb8) goto LAB_00144074;
        iVar3 = rtnl_route_nh_compare(puVar17 + -3,lVar12,0xffffffff,0);
        if (iVar3 == 0) break;
        lVar12 = *(long *)(lVar12 + 0x18) + -0x18;
      }
      puVar17 = (undefined8 *)*puVar17;
    }
    for (; lVar12 + 0x18 != param_2 + 0xb8; lVar12 = *(long *)(lVar12 + 0x18) + -0x18) {
      puVar20 = *(undefined8 **)(param_1 + 0xb8);
      while( true ) {
        if (puVar17 == puVar20) goto LAB_00144074;
        iVar3 = rtnl_route_nh_compare(puVar20 + -3,lVar12,0xffffffff,0);
        if (iVar3 == 0) break;
        puVar20 = (undefined8 *)*puVar20;
      }
    }
    lVar12 = 0;
    do {
      uVar4 = param_3 & 0x4000;
      if ((1 << (ulong)((uint)lVar12 & 0x1f) &
          (*(uint *)(param_1 + 0xa4) ^ *(uint *)(param_2 + 0xa4))) == 0) {
        if (uVar4 != 0) {
          if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xe & 1) ==
              0) {
            uVar4 = 0;
            if ((*(ulong *)(param_2 + 0x30) & 0x4000 & *(ulong *)(param_1 + 0x30)) != 0) {
              uVar4 = (ulong)(*(int *)(param_1 + lVar12 * 4 + 100) !=
                             *(int *)(param_2 + lVar12 * 4 + 100)) << 0xe;
            }
          }
          else {
            uVar4 = 0x4000;
          }
        }
      }
      else if (uVar4 != 0) {
        uVar4 = (*(ulong *)(param_1 + 0x30) | *(ulong *)(param_2 + 0x30)) & 0x4000;
      }
      lVar12 = lVar12 + 1;
      uVar14 = uVar14 | uVar4;
    } while (lVar12 != 0xf);
    param_3 = param_3 & 0x40;
    if ((uVar13 >> 6 & 1) == 0) goto LAB_00143f54;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) != 0)
    goto LAB_00144220;
    param_3 = 0;
    if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_00143f54;
    bVar2 = *(int *)(param_1 + 0x44) == *(int *)(param_2 + 0x44);
  }
  else {
    for (puVar17 = *(undefined8 **)(param_2 + 0xb8); puVar17 != (undefined8 *)(param_2 + 0xb8);
        puVar17 = (undefined8 *)*puVar17) {
      plVar19 = *(long **)(param_1 + 0xb8);
      while( true ) {
        if (plVar19 == (long *)(param_1 + 0xb8)) goto LAB_00144074;
        iVar3 = rtnl_route_nh_compare(plVar19 + -3,puVar17 + -3,*(undefined4 *)(puVar17 + -1),1);
        if (iVar3 == 0) break;
        plVar19 = (long *)*plVar19;
      }
    }
    lVar12 = 0;
    do {
      uVar1 = 1 << (ulong)((uint)lVar12 & 0x1f);
      if (((*(uint *)(param_1 + 0xa4) & uVar1) != 0) &&
         (((uVar1 & *(uint *)(param_2 + 0xa4)) == 0 ||
          (*(int *)(param_1 + lVar12 * 4 + 100) != *(int *)(param_2 + lVar12 * 4 + 100))))) {
        uVar4 = param_3;
        if ((uVar13 >> 0xe & 1) != 0) {
          uVar4 = *(ulong *)(param_1 + 0x30) | *(ulong *)(param_2 + 0x30);
        }
        uVar14 = uVar14 | uVar4 & 0x4000;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0xf);
    param_3 = param_3 & 0x40;
    if ((uVar13 >> 6 & 1) == 0) goto LAB_00143f54;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) != 0) {
LAB_00144220:
      param_3 = 0x40;
      goto LAB_00143f54;
    }
    param_3 = 0;
    if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_00143f54;
    bVar2 = ((*(uint *)(param_1 + 0x44) ^ *(uint *)(param_2 + 0x44)) & *(uint *)(param_2 + 0xe8)) ==
            0;
  }
  param_3 = (ulong)!bVar2 << 6;
LAB_00143f54:
  return param_3 | uVar14;
}


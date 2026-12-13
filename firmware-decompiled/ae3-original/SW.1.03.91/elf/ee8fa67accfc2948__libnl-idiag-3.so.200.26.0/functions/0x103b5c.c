// 功能：功能未能确认；可见对 nl_addr_cmp、strcmp 的调用。
// rea decompile_all
// name: FUN_00103b5c
// address: 0x103b5c
// body: available
// range: 0x103b5c-0x104167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd091dfe24c86d4a5599040d067b63c922b2ecd7a884a66fac6bfa6dfb210e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00103b5c(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  
  uVar1 = param_3 & 2;
  if ((param_3 >> 1 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
      uVar1 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar1 = (uint)(*(char *)(param_1 + 0x38) != *(char *)(param_2 + 0x38)) << 1;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  uVar16 = param_3 & 4;
  if ((param_3 >> 2 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
      uVar16 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar16 = (uint)(*(char *)(param_1 + 0x39) != *(char *)(param_2 + 0x39)) << 2;
      }
    }
    else {
      uVar16 = 4;
    }
  }
  uVar2 = param_3 & 8;
  if ((param_3 >> 3 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
      uVar2 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar2 = (uint)(*(char *)(param_1 + 0x3a) != *(char *)(param_2 + 0x3a)) << 3;
      }
    }
    else {
      uVar2 = 8;
    }
  }
  uVar11 = param_3 & 0x10;
  if ((param_3 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar11 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar11 = (uint)(*(char *)(param_1 + 0x3b) != *(char *)(param_2 + 0x3b)) << 4;
      }
    }
    else {
      uVar11 = 0x10;
    }
  }
  uVar17 = param_3 & 0x20;
  if ((param_3 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar17 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar17 = (uint)(*(short *)(param_1 + 0x3c) != *(short *)(param_2 + 0x3c)) << 5;
      }
    }
    else {
      uVar17 = 0x20;
    }
  }
  uVar12 = param_3 & 0x40;
  if ((param_3 >> 6 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
      uVar12 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar12 = (uint)(*(short *)(param_1 + 0x3e) != *(short *)(param_2 + 0x3e)) << 6;
      }
    }
    else {
      uVar12 = 0x40;
    }
  }
  if ((param_3 >> 7 & 1) == 0) {
LAB_00103ce4:
    uVar21 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar8 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_2 + 0x40)),
        iVar8 == 0)))) goto LAB_00103ce4;
    uVar21 = 0x80;
  }
  if ((param_3 >> 8 & 1) == 0) {
LAB_00103cec:
    uVar13 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar8 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x48)),
        iVar8 == 0)))) goto LAB_00103cec;
    uVar13 = 0x100;
  }
  uVar3 = param_3 & 0x200;
  if ((param_3 >> 9 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      uVar3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar3 = (uint)(*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50)) << 9;
      }
    }
    else {
      uVar3 = 0x200;
    }
  }
  uVar18 = param_3 & 0x400;
  if ((param_3 >> 10 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) {
      uVar18 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar18 = (uint)(*(int *)(param_1 + 0x54) != *(int *)(param_2 + 0x54)) << 10;
      }
    }
    else {
      uVar18 = 0x400;
    }
  }
  uVar4 = param_3 & 0x800;
  if ((param_3 >> 0xb & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) == 0) {
      uVar4 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar4 = (uint)(*(int *)(param_1 + 0x58) != *(int *)(param_2 + 0x58)) << 0xb;
      }
    }
    else {
      uVar4 = 0x800;
    }
  }
  uVar14 = param_3 & 0x1000;
  if ((param_3 >> 0xc & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0) {
      uVar14 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar14 = (uint)(*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)) << 0xc;
      }
    }
    else {
      uVar14 = 0x1000;
    }
  }
  uVar5 = param_3 & 0x2000;
  if ((param_3 >> 0xd & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xd & 1) == 0) {
      uVar5 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x2000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar5 = (uint)(*(int *)(param_1 + 0x60) != *(int *)(param_2 + 0x60)) << 0xd;
      }
    }
    else {
      uVar5 = 0x2000;
    }
  }
  uVar19 = param_3 & 0x4000;
  if ((param_3 >> 0xe & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xe & 1) == 0) {
      uVar19 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x4000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar19 = (uint)(*(int *)(param_1 + 100) != *(int *)(param_2 + 100)) << 0xe;
      }
    }
    else {
      uVar19 = 0x4000;
    }
  }
  uVar6 = param_3 & 0x8000;
  if ((param_3 >> 0xf & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xf & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x8000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (uint)(*(char *)(param_1 + 0x68) != *(char *)(param_2 + 0x68)) << 0xf;
      }
    }
    else {
      uVar6 = 0x8000;
    }
  }
  uVar15 = param_3 & 0x10000;
  if ((param_3 >> 0x10 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x10 & 1) == 0) {
      uVar15 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar15 = (uint)(*(char *)(param_1 + 0x69) != *(char *)(param_2 + 0x69)) << 0x10;
      }
    }
    else {
      uVar15 = 0x10000;
    }
  }
  uVar22 = param_3 & 0x20000;
  if ((param_3 >> 0x11 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x11 & 1) == 0) {
      uVar22 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar22 = (uint)(*(char *)(param_1 + 0x6a) != *(char *)(param_2 + 0x6a)) << 0x11;
      }
    }
    else {
      uVar22 = 0x20000;
    }
  }
  uVar7 = param_3 & 0x40000;
  if ((param_3 >> 0x12 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x12 & 1) == 0) {
      uVar7 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar8 = strcmp(*(char **)(param_1 + 0x70),*(char **)(param_2 + 0x70));
        uVar7 = (uint)(iVar8 != 0) << 0x12;
      }
    }
    else {
      uVar7 = 0x40000;
    }
  }
  if ((param_3 >> 0x13 & 1) == 0) {
LAB_00103f58:
    uVar23 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x13 & 1) == 0)
       && (((*(ulong *)(param_2 + 0x30) & 0x80000 & *(ulong *)(param_1 + 0x30)) == 0 ||
           (iVar8 = nl_object_diff(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_2 + 0x78)),
           iVar8 == 0)))) goto LAB_00103f58;
    uVar23 = 0x80000;
  }
  if ((param_3 >> 0x14 & 1) != 0) {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x14 & 1) != 0)
       || (((*(ulong *)(param_2 + 0x30) & 0x100000 & *(ulong *)(param_1 + 0x30)) != 0 &&
           (iVar8 = nl_object_diff(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_2 + 0x80)),
           iVar8 != 0)))) {
      uVar9 = 0x100000;
      goto LAB_00103f64;
    }
  }
  uVar9 = 0;
LAB_00103f64:
  uVar20 = param_3 & 0x200000;
  if ((param_3 >> 0x15 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x15 & 1) == 0) {
      uVar20 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar8 = memcmp((void *)(param_1 + 0x88),(void *)(param_2 + 0x88),0x68);
        uVar20 = (uint)(iVar8 != 0) << 0x15;
      }
    }
    else {
      uVar20 = 0x200000;
    }
  }
  uVar10 = param_3 & 0x400000;
  if ((param_3 >> 0x16 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0x16 & 1) == 0) {
      uVar10 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x400000 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar8 = memcmp((void *)(param_1 + 0xf0),(void *)(param_2 + 0xf0),0x20);
        uVar10 = (uint)(iVar8 != 0) << 0x16;
      }
    }
    else {
      uVar10 = 0x400000;
    }
  }
  return uVar20 | uVar10 |
         uVar23 | uVar9 |
         uVar22 | uVar7 |
         uVar6 | uVar15 |
         uVar5 | uVar19 |
         uVar4 | uVar14 |
         uVar3 | uVar18 | uVar21 | uVar13 | uVar17 | uVar12 | uVar2 | uVar11 | uVar1 | uVar16;
}


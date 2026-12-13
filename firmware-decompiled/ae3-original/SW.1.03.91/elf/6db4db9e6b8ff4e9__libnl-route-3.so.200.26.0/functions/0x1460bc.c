// 功能：功能未能确认；可见对 strcmp、nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_001460bc
// address: 0x1460bc
// body: available
// range: 0x1460bc-0x14645f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001460bc(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if ((param_3 & 1) == 0) {
LAB_001463a0:
    uVar12 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_001463a0;
    uVar12 = (uint)(*(char *)(param_1 + 0x38) != *(char *)(param_2 + 0x38));
  }
  else {
    uVar12 = 1;
  }
  uVar1 = param_3 & 2;
  if ((param_3 >> 1 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
      uVar1 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar1 = (uint)(*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c)) << 1;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  uVar13 = param_3 & 4;
  if ((param_3 >> 2 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) {
      uVar13 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar13 = (uint)(*(char *)(param_1 + 0x39) != *(char *)(param_2 + 0x39)) << 2;
      }
    }
    else {
      uVar13 = 4;
    }
  }
  uVar2 = param_3 & 0x10;
  if ((param_3 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar2 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar3 = strcmp((char *)(param_1 + 0x68),(char *)(param_2 + 0x68));
        uVar2 = (uint)(iVar3 != 0) << 4;
      }
    }
    else {
      uVar2 = 0x10;
    }
  }
  uVar4 = param_3 & 0x20;
  if ((param_3 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar4 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar3 = strcmp((char *)(param_1 + 0x78),(char *)(param_2 + 0x78));
        uVar4 = (uint)(iVar3 != 0) << 5;
      }
    }
    else {
      uVar4 = 0x20;
    }
  }
  uVar10 = param_3 & 0x40;
  if ((param_3 >> 6 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
      uVar10 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar10 = (uint)(*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44)) << 6;
      }
    }
    else {
      uVar10 = 0x40;
    }
  }
  uVar5 = param_3 & 0x80;
  if ((param_3 >> 7 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) {
      uVar5 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar5 = (uint)(*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) << 7;
      }
    }
    else {
      uVar5 = 0x80;
    }
  }
  uVar14 = param_3 & 0x100;
  if ((param_3 >> 8 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) == 0) {
      uVar14 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar14 = (uint)(*(int *)(param_1 + 0x4c) != *(int *)(param_2 + 0x4c)) << 8;
      }
    }
    else {
      uVar14 = 0x100;
    }
  }
  uVar11 = param_3 & 0x200;
  if ((param_3 >> 9 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      uVar11 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar11 = (uint)(*(int *)(param_1 + 0x50) != *(int *)(param_2 + 0x50)) << 9;
      }
    }
    else {
      uVar11 = 0x200;
    }
  }
  if ((param_3 >> 10 & 1) == 0) {
LAB_001462f4:
    uVar6 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar3 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x58)),
        iVar3 == 0)))) goto LAB_001462f4;
    uVar6 = 0x400;
  }
  if ((param_3 >> 0xb & 1) != 0) {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) != 0) ||
       (((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) != 0 &&
        (iVar3 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_2 + 0x60)),
        iVar3 != 0)))) {
      uVar8 = 0x800;
      goto LAB_00146308;
    }
  }
  uVar8 = 0;
LAB_00146308:
  uVar7 = param_3 & 0x1000;
  if ((param_3 >> 0xc & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xc & 1) == 0) {
      uVar7 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x1000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar7 = (uint)(*(char *)(param_1 + 0x3a) != *(char *)(param_2 + 0x3a)) << 0xc;
      }
    }
    else {
      uVar7 = 0x1000;
    }
  }
  uVar9 = param_3 & 0x2000;
  if ((param_3 >> 0xd & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xd & 1) == 0) {
      uVar9 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x2000 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar9 = (uint)(*(int *)(param_1 + 0x54) != *(int *)(param_2 + 0x54)) << 0xd;
      }
    }
    else {
      uVar9 = 0x2000;
    }
  }
  return uVar9 | uVar8 | uVar7 |
                 uVar11 | uVar6 | uVar5 | uVar14 | uVar4 | uVar10 | uVar13 | uVar2 | uVar12 | uVar1;
}


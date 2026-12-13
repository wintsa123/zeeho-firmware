// 功能：功能未能确认；可见对 nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_0013a5b4
// address: 0x13a5b4
// body: available
// range: 0x13a5b4-0x13a8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0013a5b4(long param_1,long param_2,uint param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_3 & 0x20;
  if ((param_3 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar7 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar7 = (uint)(*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c)) << 5;
      }
    }
    else {
      uVar7 = 0x20;
    }
  }
  uVar6 = param_3 & 0x40;
  if ((param_3 >> 6 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (uint)(*(int *)(param_1 + 0x38) != *(int *)(param_2 + 0x38)) << 6;
      }
    }
    else {
      uVar6 = 0x40;
    }
  }
  uVar8 = param_3 & 0x80;
  if ((param_3 >> 7 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 7 & 1) == 0) {
      uVar8 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x80 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar8 = (uint)(*(char *)(param_1 + 0x43) != *(char *)(param_2 + 0x43)) << 7;
      }
    }
    else {
      uVar8 = 0x80;
    }
  }
  if ((param_3 >> 2 & 1) == 0) {
LAB_0013a688:
    uVar1 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar4 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x48)),
        iVar4 == 0)))) goto LAB_0013a688;
    uVar1 = 4;
  }
  if ((param_3 >> 3 & 1) == 0) {
LAB_0013a698:
    uVar5 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar4 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_2 + 0x50)),
        iVar4 == 0)))) goto LAB_0013a698;
    uVar5 = 8;
  }
  uVar2 = param_3 & 0x200;
  if ((param_3 >> 9 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) {
      uVar2 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar2 = (uint)(*(int *)(param_1 + 0x74) != *(int *)(param_2 + 0x74)) << 9;
      }
    }
    else {
      uVar2 = 0x200;
    }
  }
  uVar3 = param_3 & 0x400;
  if ((param_3 >> 10 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) {
      uVar3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar3 = (uint)(*(short *)(param_1 + 0x78) != *(short *)(param_2 + 0x78)) << 10;
      }
    }
    else {
      uVar3 = 0x400;
    }
  }
  uVar3 = uVar3 | uVar5 | uVar2 | uVar8 | uVar1 | uVar7 | uVar6;
  if ((param_4 & 1) == 0) {
    uVar7 = 0;
    if ((param_3 & 2) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
        uVar7 = 0;
        if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
          uVar7 = (uint)(*(short *)(param_1 + 0x40) != *(short *)(param_2 + 0x40)) << 1;
        }
      }
      else {
        uVar7 = 2;
      }
    }
    uVar7 = uVar7 | uVar3;
    if ((param_3 & 1) != 0) {
      if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) != 0) goto LAB_0013a8c8;
      if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (uint)(*(char *)(param_1 + 0x42) != *(char *)(param_2 + 0x42));
        goto LAB_0013a7a4;
      }
    }
  }
  else {
    uVar7 = 0;
    if ((param_3 & 2) != 0) {
      if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 1 & 1) == 0) {
        uVar7 = 0;
        if ((*(ulong *)(param_2 + 0x30) & 2 & *(ulong *)(param_1 + 0x30)) != 0) {
          uVar7 = (uint)(((uint)(*(ushort *)(param_1 + 0x40) ^ *(ushort *)(param_2 + 0x40)) &
                         *(uint *)(param_2 + 0x6c)) != 0) << 1;
        }
      }
      else {
        uVar7 = 2;
      }
    }
    uVar7 = uVar7 | uVar3;
    if ((param_3 & 1) != 0) {
      if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) != 0) {
LAB_0013a8c8:
        uVar6 = 1;
        goto LAB_0013a7a4;
      }
      if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (uint)(((uint)(*(byte *)(param_1 + 0x42) ^ *(byte *)(param_2 + 0x42)) &
                       *(uint *)(param_2 + 0x70)) != 0);
        goto LAB_0013a7a4;
      }
    }
  }
  uVar6 = 0;
LAB_0013a7a4:
  return uVar6 | uVar7;
}


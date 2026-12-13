// 功能：功能未能确认；可见对 strcmp、nl_addr_cmp 的调用。
// rea decompile_all
// name: FUN_0011de70
// address: 0x11de70
// body: available
// range: 0x11de70-0x11e217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011de70(long param_1,long param_2,ulong param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar6 = param_3 & 0x10;
  uVar5 = (uint)param_3;
  if ((uVar5 >> 4 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 4 & 1) == 0) {
      uVar6 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x10 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar6 = (ulong)(*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40)) << 4;
      }
    }
    else {
      uVar6 = 0x10;
    }
  }
  if ((param_3 & 1) == 0) {
LAB_0011e0cc:
    uVar8 = 0;
  }
  else if (((*(ulong *)(param_1 + 0x30) ^ *(ulong *)(param_2 + 0x30)) & 1) == 0) {
    if ((*(ulong *)(param_2 + 0x30) & 1 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0011e0cc;
    uVar8 = (ulong)(*(char *)(param_1 + 0x38) != *(char *)(param_2 + 0x38));
  }
  else {
    uVar8 = 1;
  }
  uVar7 = param_3 & 8;
  if ((uVar5 >> 3 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 3 & 1) == 0) {
      uVar7 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 8 & *(ulong *)(param_1 + 0x30)) != 0) {
        uVar7 = (ulong)(*(char *)(param_1 + 0x3a) != *(char *)(param_2 + 0x3a)) << 3;
      }
    }
    else {
      uVar7 = 8;
    }
  }
  uVar3 = param_3 & 0x20;
  if ((uVar5 >> 5 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 5 & 1) == 0) {
      uVar3 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x20 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = strcmp((char *)(param_1 + 0x80),(char *)(param_2 + 0x80));
        uVar3 = (ulong)(iVar2 != 0) << 5;
      }
    }
    else {
      uVar3 = 0x20;
    }
  }
  uVar6 = uVar7 | uVar3 | uVar6 | uVar8;
  if ((uVar5 >> 7 & 1) != 0) {
    uVar8 = *(ulong *)(param_2 + 0x30);
    uVar7 = *(ulong *)(param_1 + 0x30);
    uVar3 = (uVar8 ^ uVar7) & 0x80;
    if (((((param_4 >> 1 & 1) == 0) || (*(char *)(param_1 + 0x38) != '\x02')) ||
        (*(char *)(param_2 + 0x38) != '\x02')) ||
       ((*(long *)(param_1 + 0x48) == 0 || (*(long *)(param_2 + 0x48) == 0)))) {
LAB_0011e0e4:
      if (uVar3 != 0) goto LAB_0011dfe4;
      if ((uVar8 & 0x80 & uVar7) != 0) {
        iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x48));
LAB_0011dfe0:
        if (iVar2 != 0) goto LAB_0011dfe4;
      }
    }
    else {
      if (*(char *)(param_1 + 0x39) != *(char *)(param_2 + 0x39)) goto LAB_0011e0e4;
      if (uVar3 == 0) {
        if ((uVar8 & 0x80 & uVar7) != 0) {
          iVar2 = nl_addr_cmp_prefix();
          goto LAB_0011dfe0;
        }
        goto LAB_0011dfe8;
      }
LAB_0011dfe4:
      uVar3 = 0x80;
    }
LAB_0011dfe8:
    uVar6 = uVar6 | uVar3;
  }
  if ((uVar5 >> 8 & 1) == 0) {
LAB_0011dff0:
    uVar8 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 8 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x100 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_2 + 0x50)),
        iVar2 == 0)))) goto LAB_0011dff0;
    uVar8 = 0x100;
  }
  if ((uVar5 >> 10 & 1) == 0) {
LAB_0011dffc:
    uVar7 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 10 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x400 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x68)),
        iVar2 == 0)))) goto LAB_0011dffc;
    uVar7 = 0x400;
  }
  if ((uVar5 >> 9 & 1) == 0) {
LAB_0011e004:
    uVar3 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 9 & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x200 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x58)),
        iVar2 == 0)))) goto LAB_0011e004;
    uVar3 = 0x200;
  }
  if ((uVar5 >> 0xb & 1) == 0) {
LAB_0011e014:
    uVar9 = 0;
  }
  else {
    if (((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 0xb & 1) == 0) &&
       (((*(ulong *)(param_2 + 0x30) & 0x800 & *(ulong *)(param_1 + 0x30)) == 0 ||
        (iVar2 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_2 + 0x60)),
        iVar2 == 0)))) goto LAB_0011e014;
    uVar9 = 0x800;
  }
  uVar4 = param_3 & 0x40;
  if ((uVar5 >> 6 & 1) != 0) {
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 6 & 1) == 0) {
      uVar4 = 0;
      if ((*(ulong *)(param_2 + 0x30) & 0x40 & *(ulong *)(param_1 + 0x30)) != 0) {
        iVar2 = memcmp((void *)(param_1 + 0x70),(void *)(param_2 + 0x70),0x10);
        uVar4 = (ulong)(iVar2 != 0) << 6;
      }
    }
    else {
      uVar4 = 0x40;
    }
  }
  param_3 = param_3 & 4;
  if ((param_4 & 1) == 0) {
    if (param_3 == 0) goto LAB_0011e0a4;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) != 0)
    goto LAB_0011e210;
    param_3 = 0;
    if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0011e0a4;
    bVar1 = *(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c);
  }
  else {
    if (param_3 == 0) goto LAB_0011e0a4;
    if ((((uint)*(ulong *)(param_1 + 0x30) ^ (uint)*(ulong *)(param_2 + 0x30)) >> 2 & 1) != 0) {
LAB_0011e210:
      param_3 = 4;
      goto LAB_0011e0a4;
    }
    param_3 = 0;
    if ((*(ulong *)(param_2 + 0x30) & 4 & *(ulong *)(param_1 + 0x30)) == 0) goto LAB_0011e0a4;
    bVar1 = ((*(uint *)(param_1 + 0x3c) ^ *(uint *)(param_2 + 0x3c)) & *(uint *)(param_2 + 0x90)) ==
            0;
  }
  param_3 = (ulong)!bVar1 << 2;
LAB_0011e0a4:
  return param_3 | uVar9 | uVar4 | uVar7 | uVar3 | uVar6 | uVar8;
}


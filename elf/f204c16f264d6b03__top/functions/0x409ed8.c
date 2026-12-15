// 功能：功能未能确认；可见将 0xffffffff 写入 DAT_00423f30 的操作。
// rea decompile_all
// name: FUN_00409ed8
// address: 0x409ed8
// body: available
// range: 0x409ed8-0x40a0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409f78 to 0x409d88 FUN_00409d88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40a064 to 0x409e40 FUN_00409e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409ed8(int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  lVar2 = DAT_00424320;
  if (param_1 == 0x43) {
    if ((DAT_00423398 != 0) && ((*(uint *)(DAT_00424320 + 0xcc) >> 4 & 1) == 0)) {
      FUN_00409e40();
      return;
    }
    uVar3 = *(uint *)(DAT_00424320 + 0xcc) ^ 0x80000;
    goto LAB_0040a028;
  }
  if (0x43 < param_1) {
    if (param_1 == 0x6d) {
      uVar3 = *(uint *)(DAT_00424320 + 0xcc);
      if ((uVar3 >> 0xc & 1) == 0) {
        uVar3 = uVar3 | 0x1000;
      }
      else {
        iVar4 = *(int *)(DAT_00424320 + 0xd8) + 1;
        if (iVar4 < 3) {
          *(int *)(DAT_00424320 + 0xd8) = iVar4;
          return;
        }
        uVar3 = uVar3 & 0xffffefff;
        *(undefined4 *)(DAT_00424320 + 0xd8) = 0;
      }
      goto LAB_0040a028;
    }
    if (param_1 != 0x74) {
      if (param_1 != 0x6c) {
        return;
      }
      uVar3 = *(uint *)(DAT_00424320 + 0xcc) ^ 0x4000;
      goto LAB_0040a028;
    }
    uVar3 = *(uint *)(DAT_00424320 + 0xcc);
    if ((uVar3 >> 0xd & 1) != 0) {
      iVar4 = *(int *)(DAT_00424320 + 0xd4) + 1;
      if (iVar4 < 3) {
        *(int *)(DAT_00424320 + 0xd4) = iVar4;
        return;
      }
      uVar3 = uVar3 & 0xffffdfff;
      *(undefined4 *)(DAT_00424320 + 0xd4) = 0;
      goto LAB_0040a028;
    }
LAB_00409f30:
    uVar3 = uVar3 | 0x2000;
LAB_0040a028:
    *(uint *)(lVar2 + 0xcc) = uVar3;
    return;
  }
  if (param_1 == 0x32) {
    if (DAT_004243dc != 0) {
      if (DAT_00423f30 < 0) {
        *(uint *)(DAT_00424320 + 0xcc) = *(uint *)(DAT_00424320 + 0xcc) ^ 0x400000;
      }
      if ((*(uint *)(lVar2 + 0xcc) >> 0x16 & 1) == 0) {
        *(uint *)(lVar2 + 0xcc) = *(uint *)(lVar2 + 0xcc) | 0x8000;
      }
      *(uint *)(lVar2 + 0xcc) = *(uint *)(lVar2 + 0xcc) | 0x2000;
      DAT_00423f30 = 0xffffffff;
      return;
    }
  }
  else {
    if (param_1 != 0x33) {
      if (param_1 != 0x31) {
        return;
      }
      uVar1 = *(uint *)(DAT_00424320 + 0xcc);
      uVar3 = uVar1 & 0xffff7fff;
      if ((uVar1 & 0x400000) == 0) {
        uVar3 = uVar1 ^ 0x8000;
      }
      uVar3 = uVar3 & 0xffbfffff;
      goto LAB_00409f30;
    }
    if (DAT_004243dc != 0) {
      FUN_004044ac(DAT_0044b980,DAT_004243dc + -1);
      iVar4 = FUN_00409e68();
      if (iVar4 < -0x7ffffffd) {
        return;
      }
      if ((-1 < iVar4) && (iVar4 < DAT_004243dc)) {
        uVar3 = *(uint *)(lVar2 + 0xcc) & 0xffff7fff | 0x402000;
        DAT_00423f30 = iVar4;
        goto LAB_0040a028;
      }
      uVar5 = DAT_0044b978;
      goto LAB_00409f6c;
    }
  }
  uVar5 = DAT_0044b990;
LAB_00409f6c:
  FUN_00409d88(uVar5);
  return;
}


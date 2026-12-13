// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_free 的调用。
// rea decompile_all
// name: FUN_0014789c
// address: 0x14789c
// body: available
// range: 0x14789c-0x147ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014789c(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  
  uVar1 = *(uint *)(param_1 + 0x5c);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (uVar1 == 0x10) {
    lVar4 = *(long *)(*(int **)(param_1 + 8) + 0x30);
    if ((((*(uint *)(lVar4 + 0x60) >> 3 & 1) == 0) &&
        (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
      return 2;
    }
    if (*(int *)(param_1 + 0x4e0) == 1) {
      return 2;
    }
    if ((*(int *)(param_1 + 0x84) != 2) || (*(int *)(param_1 + 0x17f8) == 0)) {
      lVar3 = *(long *)(param_1 + 0x510);
      puVar5 = *(undefined4 **)(*(long *)(param_1 + 0xa8) + 0x298);
      *(undefined8 *)(lVar3 + 0x1f8) = *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x238);
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined4 *)(lVar3 + 0x1f0) = 0;
      }
      else {
        *(undefined4 *)(lVar3 + 0x1f0) = *puVar5;
      }
      iVar2 = (**(code **)(lVar4 + 0x10))(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x20))(param_1,0x12);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
        return 2;
      }
      FUN_00122268(param_1,2);
      return 2;
    }
    iVar2 = FUN_00157124(param_1,0x52);
  }
  else if (uVar1 < 0x11) {
    if (uVar1 == 0xc) {
      if ((*(int *)(param_1 + 0x84) == 2) && (*(int *)(param_1 + 0x17f8) != 0)) {
        if (((*(uint *)(param_1 + 0x5d4) >> 0x14 & 1) == 0) &&
           (iVar2 = FUN_00157124(param_1,0x52), iVar2 == 0)) {
          return 0;
        }
      }
      else {
        iVar2 = FUN_00143f6c(param_1);
        if (iVar2 == 0) {
          return 3;
        }
      }
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
        return 2;
      }
      *(undefined4 *)(param_1 + 0x5f0) = 1;
      return 2;
    }
    if (uVar1 != 0xe) {
      return 2;
    }
    iVar2 = FUN_001477e4();
  }
  else if (uVar1 == 0x2b) {
    iVar2 = FUN_00143f6c();
    if (iVar2 != 1) {
      return 3;
    }
    iVar2 = FUN_00157750(param_1,1);
  }
  else {
    if (uVar1 == 0x30) {
      EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x468));
      *(undefined8 *)(param_1 + 0x468) = 0;
      return 2;
    }
    if (uVar1 != 0x12) {
      return 2;
    }
    iVar2 = FUN_00143f6c();
    if (iVar2 != 1) {
      return 4;
    }
    if ((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) {
      return 2;
    }
    iVar2 = **(int **)(param_1 + 8);
    if (iVar2 < 0x304) {
      return 2;
    }
    if (iVar2 == 0x10000) {
      return 2;
    }
    iVar2 = FUN_0014ce18(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x768) == 4) {
      return 2;
    }
    iVar2 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x20))(param_1,0x112);
  }
  if (iVar2 == 0) {
    return 0;
  }
  return 2;
}


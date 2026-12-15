// 功能：功能未能确认；可见对 AACFindSyncWord、AACFindSyncWord_LATM 的调用。
// rea decompile_all
// name: GetNextFrame
// address: 0x1039b0
// body: available
// range: 0x1039b0-0x103bbb inclusive
// range: 0x103bc0-0x103c53 inclusive
// range: 0x103c58-0x103ccb inclusive
// range: 0x103cd0-0x103ce3 inclusive
// range: 0x103ce8-0x103d2b inclusive
// range: 0x103d30-0x103d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 GetNextFrame(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = **(long **)(param_1 + 0x10);
  iVar2 = *(int *)(lVar7 + 0x3c);
  lVar8 = *(long *)(lVar7 + 0x28);
  if (iVar2 < 0x1000) {
    if (*(int *)(lVar7 + 0x38) != 0) {
      iVar2 = *(int *)(lVar8 + 0x90);
      lVar3 = *(long *)(lVar7 + 0x14068);
      goto joined_r0x00103b38;
    }
    lVar3 = lVar7 + 0x58;
    iVar2 = FUN_001033d0(param_1,lVar3,*(undefined8 *)(lVar7 + 0x14068),iVar2 + 0x1000,iVar2);
    *(int *)(lVar7 + 0x3c) = iVar2 + *(int *)(lVar7 + 0x3c);
    *(long *)(lVar7 + 0x14068) = lVar3;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (iVar2 != 0x1000) {
      *(undefined4 *)(lVar7 + 0x38) = 1;
    }
  }
  else {
    lVar3 = *(long *)(lVar7 + 0x14068);
  }
  iVar2 = *(int *)(lVar8 + 0x90);
joined_r0x00103b38:
  if (iVar2 == 1) {
    iVar2 = AACFindSyncWord(lVar3);
    if (-1 < iVar2) {
      lVar3 = *(long *)(lVar7 + 0x14068) + (long)iVar2;
      iVar1 = iVar2 + *(int *)(lVar7 + 0x50);
      *(long *)(lVar7 + 0x14068) = lVar3;
      iVar2 = *(int *)(lVar7 + 0x3c) - iVar2;
      *(int *)(lVar7 + 0x3c) = iVar2;
      *(int *)(lVar7 + 0x50) = iVar1;
      uVar5 = (uint)(*(byte *)(lVar3 + 5) >> 5) | (uint)*(byte *)(lVar3 + 4) << 3 |
              (*(byte *)(lVar3 + 3) & 3) << 0xb;
      lVar4 = (long)(int)uVar5;
      if (0x1000 < uVar5 || iVar2 < (int)uVar5) {
        lVar4 = 1;
        uVar5 = 1;
      }
      lVar3 = lVar3 + lVar4;
      iVar2 = iVar2 - uVar5;
      *(long *)(lVar7 + 0x14068) = lVar3;
      lVar4 = lVar7 + 0x58;
      *(int *)(lVar7 + 0x3c) = iVar2;
      *(uint *)(lVar7 + 0x50) = iVar1 + uVar5;
      while( true ) {
        if ((iVar2 < 0x1000) && (*(int *)(lVar7 + 0x38) == 0)) {
          iVar2 = FUN_001033d0(param_1,lVar4,lVar3,iVar2 + 0x1000,iVar2);
          *(int *)(lVar7 + 0x3c) = iVar2 + *(int *)(lVar7 + 0x3c);
          *(long *)(lVar7 + 0x14068) = lVar4;
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          lVar3 = lVar4;
          if (iVar2 != 0x1000) {
            *(undefined4 *)(lVar7 + 0x38) = 1;
          }
        }
        iVar2 = AACFindSyncWord(lVar3);
        if (iVar2 < 0) break;
        iVar1 = *(int *)(lVar8 + 0xc0);
        lVar3 = *(long *)(lVar7 + 0x14068) + (long)iVar2;
        iVar6 = *(int *)(lVar7 + 0x3c) - iVar2;
        *(long *)(lVar7 + 0x14068) = lVar3;
        *(int *)(lVar7 + 0x3c) = iVar6;
        *(int *)(lVar7 + 0x50) = *(int *)(lVar7 + 0x50) + iVar2;
        if (iVar1 < 4) {
          if ((*(byte *)(lVar3 + 2) >> 2 & 0xf) < 0xc && (*(byte *)(lVar3 + 1) >> 1 & 3) == 0) {
            return 0;
          }
        }
        else if (((*(char *)(lVar8 + 0x10e5) == *(char *)(lVar3 + 1)) &&
                 (*(char *)(lVar8 + 0x10e6) == *(char *)(lVar3 + 2))) &&
                (((*(byte *)(lVar8 + 0x10e7) ^ *(byte *)(lVar3 + 3)) & 0xf0) == 0)) {
          return 0;
        }
        *(int *)(lVar7 + 0x3c) = iVar6 + -1;
        *(long *)(lVar7 + 0x14068) = lVar3 + 1;
        iVar2 = *(int *)(lVar7 + 0x3c);
        lVar3 = *(long *)(lVar7 + 0x14068);
      }
      return 0xffffffff;
    }
  }
  else {
    iVar2 = AACFindSyncWord_LATM();
    if (-1 < iVar2) {
      lVar8 = *(long *)(lVar7 + 0x14068) + (long)iVar2;
      iVar1 = *(int *)(lVar7 + 0x3c) - iVar2;
      *(long *)(lVar7 + 0x14068) = lVar8;
      iVar2 = iVar2 + *(int *)(lVar7 + 0x50);
      *(int *)(lVar7 + 0x3c) = iVar1;
      *(int *)(lVar7 + 0x50) = iVar2;
      uVar5 = (*(byte *)(lVar8 + 1) & 0x1f) << 8 | (uint)*(byte *)(lVar8 + 2);
      if (uVar5 < 0x1001 && (int)uVar5 <= iVar1) {
        iVar6 = uVar5 + 3;
        lVar3 = (long)iVar6;
      }
      else {
        lVar3 = 3;
        iVar6 = 3;
      }
      iVar1 = iVar1 - iVar6;
      lVar8 = lVar8 + lVar3;
      *(long *)(lVar7 + 0x14068) = lVar8;
      *(int *)(lVar7 + 0x3c) = iVar1;
      *(int *)(lVar7 + 0x50) = iVar6 + iVar2;
      lVar3 = lVar8;
      if ((iVar1 < 0x1000) && (*(int *)(lVar7 + 0x38) == 0)) {
        lVar3 = lVar7 + 0x58;
        iVar2 = FUN_001033d0(param_1,lVar3,lVar8,iVar1 + 0x1000,iVar1);
        *(int *)(lVar7 + 0x3c) = iVar2 + *(int *)(lVar7 + 0x3c);
        *(long *)(lVar7 + 0x14068) = lVar3;
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        if (iVar2 != 0x1000) {
          *(undefined4 *)(lVar7 + 0x38) = 1;
        }
      }
      iVar2 = AACFindSyncWord_LATM(lVar3);
      if (-1 < iVar2) {
        *(long *)(lVar7 + 0x14068) = *(long *)(lVar7 + 0x14068) + (long)iVar2;
        *(int *)(lVar7 + 0x3c) = *(int *)(lVar7 + 0x3c) - iVar2;
        *(int *)(lVar7 + 0x50) = *(int *)(lVar7 + 0x50) + iVar2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00119a5c
// address: 0x119a5c
// body: available
// range: 0x119a5c-0x119ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119ba0 to 0x119968 FUN_00119968 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00119a5c(undefined8 param_1,long param_2,long param_3,long param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  uVar9 = *(ulong *)(param_3 + 0x60);
  if (param_6 == 0) {
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
    if (param_4 < (long)uVar9) goto LAB_00119b4c;
    uVar4 = (*(ulong *)(param_3 + 0x70) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_3 + 0x70) & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar4 = uVar4 >> 0x20 | uVar4 << 0x20;
    if (param_4 < (long)uVar4) goto LAB_00119bf0;
    uVar9 = (*(ulong *)(param_3 + 0x80) & 0xff00ff00ff00ff00) >> 8 |
            (*(ulong *)(param_3 + 0x80) & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    if ((long)(uVar9 >> 0x20 | uVar9 << 0x20) <= param_4) {
      return 0;
    }
    uVar9 = (ulong)((uint)(*(ushort *)(param_3 + 0x7e) >> 8) |
                   (*(ushort *)(param_3 + 0x7e) & 0xff00ff) << 8);
    uVar1 = *(uint *)(param_2 + 0x2c) >> 0x18;
  }
  else {
    if (param_4 < (long)uVar9) {
LAB_00119b4c:
      lVar8 = 0;
      while( true ) {
        lVar10 = param_3 + lVar8 * 8;
        uVar3 = *(ushort *)(lVar10 + 6);
        uVar9 = (ulong)uVar3;
        if (param_6 == 0) {
          uVar9 = (ulong)((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8);
          uVar1 = *(uint *)(param_2 + 0x2c) >> 0x18;
        }
        else {
          uVar1 = *(uint *)(param_2 + 0x2c);
        }
        lVar7 = uVar9 << ((ulong)uVar1 & 0x3f);
        if (param_4 < lVar7) break;
        lVar8 = lVar8 + 1;
        param_4 = param_4 - lVar7;
        if (lVar8 == 0xc) {
          return 0;
        }
      }
      goto LAB_00119b84;
    }
    uVar4 = *(ulong *)(param_3 + 0x70);
    if (param_4 < (long)uVar4) {
LAB_00119bf0:
      param_4 = param_4 - uVar9;
      uVar3 = *(ushort *)(param_3 + 0x6e);
      uVar9 = (ulong)uVar3;
      uVar1 = *(uint *)(param_2 + 0x2c);
      if (param_6 == 0) {
        uVar9 = (ulong)((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8);
        uVar1 = uVar1 >> 0x18;
      }
      lVar10 = FUN_001199f4(param_1,param_2,param_3 + 0x68,param_6);
      if (lVar10 == 0) {
        return 0;
      }
      lVar8 = 0;
      while( true ) {
        if ((long)((uVar9 << ((ulong)uVar1 & 0x3f)) >> 3) <= lVar8) {
          return 0;
        }
        uVar3 = *(ushort *)(lVar10 + 6);
        uVar4 = (ulong)uVar3;
        uVar2 = *(uint *)(param_2 + 0x2c);
        if (param_6 == 0) {
          uVar4 = (ulong)((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8);
          uVar2 = uVar2 >> 0x18;
        }
        lVar7 = uVar4 << ((ulong)uVar2 & 0x3f);
        if (param_4 < lVar7) break;
        param_4 = param_4 - lVar7;
        lVar8 = lVar8 + 1;
        lVar10 = lVar10 + 8;
      }
      goto LAB_00119b84;
    }
    if (*(long *)(param_3 + 0x80) <= param_4) {
      return 0;
    }
    uVar9 = (ulong)*(ushort *)(param_3 + 0x7e);
    uVar1 = *(uint *)(param_2 + 0x2c);
  }
  uVar9 = uVar9 << ((ulong)uVar1 & 0x3f);
  if ((uVar9 != 0) && (uVar5 = uVar9 >> 3, uVar5 != 0)) {
    lVar10 = uVar9 * uVar5;
    lVar8 = 0;
    if (lVar10 != 0) {
      lVar8 = (long)(param_4 - uVar4) / lVar10;
    }
    param_4 = (param_4 - uVar4) - lVar8 * lVar10;
    lVar7 = 0;
    if (uVar9 != 0) {
      lVar7 = param_4 / (long)uVar9;
    }
    if ((lVar8 < (long)uVar5) &&
       (lVar10 = FUN_001199f4(param_1,param_2,param_3 + 0x78,param_6), lVar10 != 0)) {
      lVar10 = lVar10 + lVar8 * 8;
      uVar1 = *(uint *)(param_2 + 0x2c);
      uVar3 = *(ushort *)(lVar10 + 6);
      uVar4 = (ulong)uVar3;
      if (param_6 == 0) {
        uVar4 = (ulong)((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8);
        uVar1 = uVar1 >> 0x18;
      }
      if ((lVar7 < (long)((uVar4 << ((ulong)uVar1 & 0x3f)) >> 3)) &&
         (lVar10 = FUN_001199f4(param_1,param_2,lVar10,param_6), lVar10 != 0)) {
        param_4 = param_4 - lVar7 * uVar9;
        lVar10 = lVar10 + lVar7 * 8;
LAB_00119b84:
        uVar6 = FUN_00119968(param_1,param_2,lVar10,param_4,param_5,param_6);
        return uVar6;
      }
    }
  }
  return 0;
}


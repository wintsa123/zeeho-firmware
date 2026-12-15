// 功能：功能未能确认；可见对 LZCOUNT、nl_dump 的调用。
// rea decompile_all
// name: FUN_001249c0
// address: 0x1249c0
// body: available
// range: 0x1249c0-0x124b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124a6c to 0x11a6d0 <EXTERNAL>::nl_dump (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001249c0(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  
  iVar9 = -1;
  iVar8 = -1;
  lVar10 = 0;
  iVar11 = 0;
LAB_00124a04:
  iVar3 = (int)lVar10 * 0x20;
  uVar2 = *(uint *)(param_2 + lVar10 * 4);
  uVar6 = 0xffffffff;
LAB_00124a14:
  if (uVar6 == 0xffffffff) {
    uVar6 = (uVar2 & 0xaaaaaaaa) >> 1 | (uVar2 & 0x55555555) << 1;
    uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    uVar7 = 0;
    if (uVar2 != 0) {
      uVar7 = (int)LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10) + 1;
    }
    if (uVar7 != 0) {
LAB_00124a8c:
      if (iVar8 < 0 && iVar9 < 0) goto LAB_00124a98;
      if ((uVar7 - 2) + iVar3 == iVar9) {
        iVar9 = iVar9 + 1;
        uVar6 = uVar7;
        goto LAB_00124abc;
      }
      if (iVar8 == -1) goto LAB_00124a98;
      iVar11 = iVar11 + 1;
      bVar5 = false;
      goto LAB_00124ae0;
    }
  }
  else {
    uVar7 = uVar2 >> (ulong)(uVar6 & 0x1f);
    uVar4 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    iVar1 = 0;
    if (uVar7 != 0) {
      iVar1 = (int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10) + 1;
    }
    uVar7 = 0;
    if (iVar1 != 0) {
      uVar7 = iVar1 + uVar6;
      goto LAB_00124a8c;
    }
  }
  do {
    if ((iVar8 == -1) || (iVar11 = iVar11 + 1, (int)lVar10 != 0x7f)) {
LAB_00124a38:
      lVar10 = lVar10 + 1;
      if (lVar10 == 0x80) {
        if (iVar11 == 0) {
          nl_dump(param_1," <none>");
          return;
        }
        return;
      }
      goto LAB_00124a04;
    }
    bVar5 = true;
LAB_00124ae0:
    nl_dump(param_1," %d",iVar8);
    if (iVar8 != iVar9) {
      nl_dump(param_1,&DAT_0014d548,iVar9);
    }
    if (bVar5) goto LAB_00124a38;
    uVar6 = uVar7;
    if (0 < (int)uVar7) {
LAB_00124a98:
      iVar8 = (uVar7 - 1) + iVar3;
      uVar6 = uVar7;
      iVar9 = iVar8;
    }
LAB_00124abc:
    if ((int)uVar6 < 0x20) goto LAB_00124a14;
    uVar7 = 0xffffffff;
  } while( true );
}


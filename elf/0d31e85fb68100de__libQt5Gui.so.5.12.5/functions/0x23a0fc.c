// 功能：功能未能确认；可见对 detach 的调用。
// rea decompile_all
// name: QImage::fill
// address: 0x23a0fc
// body: available
// range: 0x23a0fc-0x23a383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23a190 to 0x1e2d30 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23a204 to 0x31384c thunk_FUN_003164fc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23a280 to 0x23649c FUN_0023649c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23a2e0 to 0x236650 FUN_00236650 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x23a338 to 0x3d19a8 FUN_003d19a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::fill(unsigned int) */

void __thiscall QImage::fill(QImage *this,uint param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long extraout_x8;
  ulong uVar7;
  ulong extraout_x9;
  uint uVar8;
  void *__s;
  int iVar9;
  int iVar10;
  ulong uVar11;
  undefined5 uStack_5;
  
  if (*(long *)(this + 0x18) != 0) {
    detach(this);
    lVar4 = *(long *)(this + 0x18);
    if (lVar4 != 0) {
      iVar9 = *(int *)(lVar4 + 0xc);
      __s = *(void **)(lVar4 + 0x28);
      if (iVar9 == 1 || iVar9 == 8) {
        iVar6 = *(int *)(lVar4 + 4);
        if (iVar9 == 1) {
          uVar8 = -(param_1 & 1);
          iVar6 = (iVar6 + 7) / 8;
        }
        else {
          uVar8 = param_1 & 0xff;
        }
        uVar11 = *(ulong *)(lVar4 + 0x38);
        iVar9 = *(int *)(lVar4 + 8);
        if ((long)iVar6 == (uVar11 & 0xffffffff)) {
          memset(__s,uVar8 & 0xff,(long)(iVar9 * iVar6));
          return;
        }
        for (iVar10 = 0; iVar10 < iVar9; iVar10 = iVar10 + 1) {
          memset(__s,uVar8 & 0xff,(long)iVar6);
          __s = (void *)((long)__s + uVar11);
        }
      }
      else if (iVar9 == 0x10) {
        uVar8 = *(uint *)(lVar4 + 4);
        iVar9 = *(int *)(lVar4 + 8);
        uVar11 = *(ulong *)(lVar4 + 0x38);
        if ((-(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1) ==
            (uVar11 & 0xffffffff)) {
          thunk_FUN_003164fc(__s,param_1 & 0xffff,uVar8 * iVar9);
          return;
        }
        for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
          thunk_FUN_003164fc(__s,param_1 & 0xffff,(ulong)uVar8);
          __s = (void *)((long)__s + uVar11);
        }
      }
      else if (iVar9 == 0x18) {
        uVar8 = *(uint *)(lVar4 + 4);
        uVar11 = (ulong)uVar8;
        uVar7 = (ulong)*(uint *)(lVar4 + 8);
        uVar2 = (undefined1)(param_1 >> 0x10);
        uVar3 = (undefined1)(param_1 >> 8);
        if ((long)(int)uVar8 * 3 == (*(ulong *)(lVar4 + 0x38) & 0xffffffff)) {
          FUN_0023649c(__s,CONCAT53(uStack_5,CONCAT12((char)param_1,CONCAT11(uVar3,uVar2))),
                       uVar8 * *(uint *)(lVar4 + 8));
          return;
        }
        for (iVar9 = 0; iVar9 < (int)uVar7; iVar9 = iVar9 + 1) {
          FUN_0023649c(__s,CONCAT53(uStack_5,CONCAT12((char)param_1,CONCAT11(uVar3,uVar2))),
                       uVar11 & 0xffffffff);
          __s = (void *)((long)__s + extraout_x8);
          uVar7 = extraout_x9;
        }
      }
      else {
        if (iVar9 == 0x40) {
          uVar5 = FUN_0023e094(param_1);
          lVar4 = *(long *)(this + 0x18);
          FUN_00236650(__s,uVar5,*(undefined4 *)(lVar4 + 4),*(undefined4 *)(lVar4 + 8),
                       *(undefined8 *)(lVar4 + 0x38));
          return;
        }
        iVar9 = *(int *)(lVar4 + 0x30);
        if ((iVar9 == 4) || (iVar9 == 0x10)) {
          param_1 = param_1 | 0xff000000;
        }
        uVar1 = *(uint *)(lVar4 + 4);
        iVar6 = *(int *)(lVar4 + 8);
        uVar11 = *(ulong *)(lVar4 + 0x38);
        uVar8 = param_1 | 0xc0000000;
        if (iVar9 != 0x13 && iVar9 != 0x15) {
          uVar8 = param_1;
        }
        if ((-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2) ==
            (uVar11 & 0xffffffff)) {
          FUN_003d19a8(__s,uVar8,uVar1 * iVar6);
          return;
        }
        for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
          FUN_003d19a8(__s,uVar8,(ulong)uVar1);
          __s = (void *)((long)__s + uVar11);
        }
      }
    }
  }
  return;
}


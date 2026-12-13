// 功能：功能未能确认；可见对 _mcount、kbase_hwcnt_virtualizer_client_dump 的调用。
// rea decompile_all
// name: kbase_ipa_vinstr_dynamic_coeff
// address: 0x12dfb0
// body: available
// range: 0x12dfb0-0x12e023 inclusive
// range: 0x12e028-0x12e14b inclusive
// range: 0x12e150-0x12e17b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_ipa_vinstr_dynamic_coeff(long param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  _mcount();
  lVar10 = *(long *)(param_1 + 8);
  iVar3 = kbase_hwcnt_virtualizer_client_dump
                    (*(undefined8 *)(lVar10 + 0x60),auStack_10,auStack_8,lVar10 + 0x68);
  uVar4 = 0;
  if (iVar3 == 0) {
    uVar5 = (**(code **)(lVar10 + 0x58))(lVar10);
    uVar1 = *(uint *)(lVar10 + 0x80);
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    if (uVar5 < uVar1) {
      iVar3 = -0x3d;
      uVar4 = 0;
    }
    else {
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      if (*(long *)(lVar10 + 0x50) == 0) {
        uVar8 = 0;
      }
      else {
        puVar11 = (undefined4 *)(lVar10 + 8);
        uVar9 = 0;
        uVar8 = 0;
        do {
          while( true ) {
            lVar6 = *(long *)(lVar10 + 0x48) + uVar9 * 0x20;
            lVar6 = (**(code **)(lVar6 + 0x10))(lVar10,*puVar11,*(undefined4 *)(lVar6 + 0x18));
            if ((long)uVar8 < 1) break;
            if ((long)(0x7fffffffffffffff - uVar8) < lVar6) {
              uVar8 = 0x7fffffffffffffff;
              goto LAB_0012e074;
            }
LAB_0012e0b8:
            uVar8 = uVar8 + lVar6;
            uVar9 = uVar9 + 1;
            puVar11 = puVar11 + 1;
            if (*(ulong *)(lVar10 + 0x50) <= uVar9) goto LAB_0012e0d0;
          }
          if ((uVar8 == 0) || ((long)(-0x8000000000000000 - uVar8) <= lVar6)) goto LAB_0012e0b8;
          uVar8 = 0x8000000000000000;
LAB_0012e074:
          uVar9 = uVar9 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar9 < *(ulong *)(lVar10 + 0x50));
LAB_0012e0d0:
        if ((long)uVar8 < 0) {
          uVar8 = 0;
        }
      }
      iVar2 = *(int *)(lVar10 + 0x78);
      uVar9 = 0;
      if ((ulong)uVar5 != 0) {
        uVar9 = uVar8 / uVar5;
      }
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      uVar7 = (ulong)iVar2;
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = (uVar9 * 1000) / uVar7;
      }
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = (uVar8 * 1000) / uVar7;
      }
      uVar8 = (uVar9 * (long)*(int *)(lVar10 + 0x7c)) / 1000;
      if (0x10000 < uVar8) {
        uVar8 = 0x10000;
      }
      uVar4 = (undefined4)uVar8;
    }
  }
  *param_2 = uVar4;
  return iVar3;
}


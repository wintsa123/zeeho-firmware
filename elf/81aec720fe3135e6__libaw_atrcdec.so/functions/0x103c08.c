// 功能：功能未能确认；可见对 AudioATRCget_vlc2、AudioATRCget_sbits 的调用。
// rea decompile_all
// name: FUN_00103c08
// address: 0x103c08
// body: available
// range: 0x103c08-0x103d8b inclusive
// range: 0x103d90-0x103dbb inclusive
// range: 0x103dc0-0x103e03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103c08(long param_1,undefined8 param_2,int param_3,int param_4,long param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  char cVar10;
  
  if (param_3 == 1) {
    param_6 = param_6 / 2;
    if (param_4 == 0) {
      if (param_6 < 1) {
        return;
      }
      piVar9 = (int *)(param_5 + 4);
      do {
        iVar3 = AudioATRCget_vlc2(param_2,*(undefined8 *)(param_1 + 0x39b0),
                                  *(undefined4 *)(param_1 + 0x39a8),3);
        cVar10 = (&DAT_00116418)[iVar3 * 2 + 1];
        piVar9[-1] = (int)(char)(&DAT_00116418)[iVar3 * 2];
        piVar8 = piVar9 + 2;
        *piVar9 = (int)cVar10;
        piVar9 = piVar8;
      } while ((int *)(param_5 + (ulong)(param_6 - 1) * 8 + 0xc) != piVar8);
      return;
    }
    cVar10 = '\x04';
  }
  else {
    if (param_4 == 0) {
      if (param_6 < 1) {
        return;
      }
      lVar7 = 0;
      param_1 = param_1 + (long)(param_3 + -1) * 0x18;
      do {
        iVar2 = AudioATRCget_vlc2(param_2,*(undefined8 *)(param_1 + 0x39b0),
                                  *(undefined4 *)(param_1 + 0x39a8),3);
        iVar3 = (int)(iVar2 + 1U) >> 1;
        iVar5 = -iVar3;
        if ((iVar2 + 1U & 1) == 0) {
          iVar5 = iVar3;
        }
        *(int *)(param_5 + lVar7 * 4) = iVar5;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < param_6);
      return;
    }
    cVar10 = (&DAT_00116408)[param_3];
    if (1 < param_3) {
      if (param_6 < 1) {
        return;
      }
      lVar6 = 0;
      lVar7 = (ulong)(param_6 - 1) + 1;
      do {
        while (cVar10 != '\0') {
          uVar1 = AudioATRCget_sbits(param_2,cVar10);
          *(undefined4 *)(param_5 + lVar6 * 4) = uVar1;
          lVar6 = lVar6 + 1;
          if (lVar6 == lVar7) {
            return;
          }
        }
        *(undefined4 *)(param_5 + lVar6 * 4) = 0;
        lVar6 = lVar6 + 1;
      } while (lVar6 != lVar7);
      return;
    }
  }
  if (0 < param_6) {
    piVar9 = (int *)(param_5 + 4);
    do {
      iVar3 = 0;
      iVar5 = 0;
      if (cVar10 != '\0') {
        uVar4 = AudioATRCget_bits(param_2,cVar10);
        iVar3 = (int)(char)(&DAT_00116410)[uVar4 & 3];
        iVar5 = (int)(char)(&DAT_00116410)[(int)uVar4 >> 2];
      }
      piVar9[-1] = iVar5;
      piVar8 = piVar9 + 2;
      *piVar9 = iVar3;
      piVar9 = piVar8;
    } while ((int *)(param_5 + (ulong)(param_6 - 1) * 8 + 0xc) != piVar8);
  }
  return;
}


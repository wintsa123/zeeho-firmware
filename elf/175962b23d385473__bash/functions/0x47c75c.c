// 功能：功能未能确认。
// rea decompile_all
// name: sh_contains_shell_metas
// address: 0x47c75c
// body: available
// range: 0x47c75c-0x47c823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sh_contains_shell_metas(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar5;
  uint uVar4;
  int iVar6;
  byte *pbVar7;
  
  pbVar7 = param_1;
  do {
    if ((pbVar7 == (byte *)0x0) || (bVar1 = *pbVar7, bVar1 == 0)) {
      return 0;
    }
    uVar4 = (uint)bVar1;
    uVar5 = (uint)bVar1;
    if (bVar1 < 0x3d) {
      if (0x3a < uVar4) {
        return 1;
      }
      if (uVar4 < 0x23) {
        if (0x1f < uVar4) {
          return 1;
        }
        iVar6 = uVar4 - 9;
        goto LAB_0047c798;
      }
      if (uVar5 == 0x24) {
        return 1;
      }
      if (uVar5 < 0x24) {
        bVar3 = pbVar7 == param_1;
        goto LAB_0047c7ec;
      }
      bVar2 = 3 < uVar5 - 0x26;
      bVar3 = uVar5 - 0x26 == 4;
LAB_0047c7b4:
      if (!bVar2 || bVar3) {
        return 1;
      }
    }
    else {
      if (bVar1 < 0x5f) {
        if (0x5a < uVar4) {
          return 1;
        }
        iVar6 = uVar4 - 0x3e;
LAB_0047c798:
        bVar2 = iVar6 != 0;
        bVar3 = iVar6 == 1;
        goto LAB_0047c7b4;
      }
      if (bVar1 < 0x7e) {
        if (0x7a < uVar5) {
          return 1;
        }
        bVar3 = uVar5 == 0x60;
LAB_0047c7ec:
        if (bVar3) {
          return 1;
        }
      }
      else if (uVar5 == 0x7e) {
        if (pbVar7 == param_1) {
          return 1;
        }
        if (pbVar7[-1] == 0x3d) {
          return 1;
        }
        bVar3 = pbVar7[-1] == 0x3a;
        goto LAB_0047c7ec;
      }
    }
    pbVar7 = pbVar7 + 1;
  } while( true );
}


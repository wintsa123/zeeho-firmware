// 功能：功能未能确认。
// rea decompile_all
// name: Pre_Process
// address: 0x108668
// body: available
// range: 0x108668-0x108693 inclusive
// range: 0x108698-0x10874b inclusive
// range: 0x108750-0x10875b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Pre_Process(short *param_1,long param_2,long param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = 0;
  if (0 < param_4) {
    do {
      while( true ) {
        sVar5 = *(short *)(param_2 + lVar9 * 2);
        sVar1 = param_1[4];
        sVar2 = param_1[5];
        sVar3 = param_1[2];
        sVar4 = param_1[3];
        param_1[5] = sVar1;
        sVar6 = *(short *)(param_2 + lVar9 * 2);
        param_1[2] = *param_1;
        param_1[4] = sVar6;
        param_1[3] = param_1[1];
        iVar8 = (param_1[1] * 0x1e7f >> 0xf) + *param_1 * 0x1e7f + sVar3 * -0xe95 +
                (sVar4 * -0xe95 >> 0xf) + ((int)sVar5 + sVar1 * -2 + (int)sVar2) * 0x76b;
        iVar7 = iVar8 * 0x10;
        if (iVar8 != iVar7 >> 4) break;
        sVar1 = (short)((uint)iVar7 >> 0x10);
        *(short *)(param_3 + lVar9 * 2) = (short)((uint)(iVar7 + 0x8000) >> 0x10);
        lVar9 = lVar9 + 1;
        *param_1 = sVar1;
        param_1[1] = (short)(iVar7 >> 1) + sVar1 * -0x8000;
        if (param_4 <= (short)lVar9) {
          return;
        }
      }
      *(undefined2 *)(param_3 + lVar9 * 2) = 0x8000;
      if (iVar8 < 0) {
        *param_1 = -0x8000;
        param_1[1] = 0;
      }
      else {
        *param_1 = 0x7fff;
        param_1[1] = -1;
      }
      lVar9 = lVar9 + 1;
    } while ((short)lVar9 < param_4);
  }
  return;
}


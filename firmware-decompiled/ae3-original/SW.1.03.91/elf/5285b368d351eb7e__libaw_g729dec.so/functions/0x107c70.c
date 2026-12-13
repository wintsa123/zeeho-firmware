// 功能：功能未能确认；可见对 AudioG729g_round 的调用。
// rea decompile_all
// name: Post_Process
// address: 0x107c70
// body: available
// range: 0x107c70-0x107cd3 inclusive
// range: 0x107cd8-0x107dab inclusive
// range: 0x107db0-0x107ddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Post_Process(short *param_1,short *param_2,undefined2 *param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  
  if (param_4 < 1) {
    return;
  }
  iVar8 = (int)*param_1;
  iVar7 = (int)param_1[1];
  sVar1 = param_1[2];
  sVar2 = param_1[3];
  puVar10 = param_3;
  do {
    iVar6 = iVar7 * 0x3ddc;
    sVar3 = param_1[4];
    iVar7 = 0x7fff;
    iVar4 = iVar8 * 0x3ddc;
    iVar8 = 0x7fff;
    iVar4 = (iVar6 >> 0xf) + iVar4 + sVar1 * -0x1df3 + (sVar2 * -0x1df3 >> 0xf) +
            ((int)*param_2 + sVar3 * -2 + (int)param_1[5]) * 0x1e13;
    iVar6 = iVar4 * 8;
    if (iVar4 == iVar6 >> 3) {
      param_1[5] = sVar3;
      iVar4 = iVar4 * 0x10;
      sVar1 = (short)(iVar4 >> 0x11);
      iVar8 = (int)sVar1;
      param_1[4] = *param_2;
      iVar7 = (int)(short)((short)(iVar4 >> 2) + sVar1 * -0x8000);
      if (iVar6 != iVar4 >> 1) {
        sVar1 = (short)((uint)iVar6 >> 0x10);
        iVar8 = (int)sVar1;
        iVar7 = (int)(short)((short)(iVar6 >> 1) + sVar1 * -0x8000);
        goto LAB_00107ce8;
      }
    }
    else {
      iVar6 = 0x7fffffff;
      if (iVar4 < 0) {
        iVar7 = 0;
        iVar8 = -0x8000;
        iVar6 = -0x80000000;
      }
      param_1[5] = sVar3;
      param_1[4] = *param_2;
LAB_00107ce8:
      iVar4 = 0x7fffffff - (iVar6 >> 0x1f);
    }
    uVar5 = AudioG729g_round(iVar4);
    puVar9 = puVar10 + 1;
    *puVar10 = uVar5;
    param_2 = param_2 + 1;
    sVar1 = *param_1;
    sVar2 = param_1[1];
    *param_1 = (short)iVar8;
    param_1[2] = sVar1;
    param_1[3] = sVar2;
    param_1[1] = (short)iVar7;
    puVar10 = puVar9;
    if (param_3 + ((ulong)((int)param_4 - 1) & 0xffff) + 1 == puVar9) {
      return;
    }
  } while( true );
}


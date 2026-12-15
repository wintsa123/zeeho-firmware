// 功能：功能未能确认；可见对 AudioG729L_mult、AudioG729L_msu 的调用。
// rea decompile_all
// name: FUN_00106678
// address: 0x106678
// body: available
// range: 0x106678-0x106797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106678(short *param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  long lVar11;
  
  puVar10 = param_2 + 2;
  uVar4 = AudioG729L_mult(0x1000,0x800);
  sVar2 = *param_1;
  *param_2 = uVar4;
  uVar4 = AudioG729L_msu(0,sVar2,0x200);
  param_2[1] = uVar4;
  lVar11 = -4;
  do {
    param_1 = param_1 + 2;
    *puVar10 = puVar10[-2];
    puVar9 = puVar10;
    do {
      iVar6 = puVar9[-1];
      sVar2 = *param_1;
      iVar1 = iVar6 >> 0x10;
      uVar4 = AudioG729L_mult(iVar1,(int)sVar2);
      uVar5 = AudioG729mult((iVar6 >> 1) + iVar1 * -0x8000,(int)sVar2);
      iVar6 = AudioG729L_mac(uVar4,uVar5,1);
      iVar1 = 0x7fffffff - (iVar6 >> 0x1f);
      if (iVar6 == (iVar6 << 1) >> 1) {
        iVar1 = iVar6 << 1;
      }
      uVar7 = AudioG729L_add(*puVar9,puVar9[-2]);
      *puVar9 = (int)uVar7;
      uVar4 = AudioG729L_sub(uVar7,iVar1);
      puVar8 = puVar9 + -1;
      *puVar9 = uVar4;
      puVar9 = puVar8;
    } while (puVar8 != (undefined4 *)((long)puVar10 + lVar11));
    puVar10 = puVar10 + 1;
    uVar4 = AudioG729L_msu(*puVar8,*param_1,0x200);
    *puVar8 = uVar4;
    bVar3 = lVar11 != -0x10;
    lVar11 = lVar11 + -4;
  } while (bVar3);
  return;
}


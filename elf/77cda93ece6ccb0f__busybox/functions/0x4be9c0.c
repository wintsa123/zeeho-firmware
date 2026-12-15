// 功能：功能未能确认；检查 uVar10 与掩码 0x80000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004be9c0
// address: 0x4be9c0
// body: available
// range: 0x4be9c0-0x4beb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004be9c0(char *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  
  uVar7 = 0x8000;
  do {
    puVar4 = (undefined1 *)FUN_00401f70(param_1,0x2c);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
    }
    pcVar8 = "defaults";
    uVar10 = 0;
    do {
      uVar2 = FUN_00401240(pcVar8);
      iVar3 = FUN_0043b0e8(pcVar8,param_1,(ulong)uVar2);
      if ((iVar3 == 0) && ((param_1[uVar2] == '\0' || (pcVar8[uVar2 - 1] == '=')))) {
        uVar10 = (ulong)(int)(&DAT_004cddc0)[uVar10];
        uVar6 = uVar7 | uVar10;
        uVar7 = uVar7 & uVar10;
        if ((uVar10 & 0x80000000) == 0) {
          uVar7 = uVar6;
        }
        goto LAB_004beae0;
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      pcVar8 = pcVar8 + (uVar2 + 1);
    } while (uVar1 != 0x2b);
    if (*param_1 != '\0' && param_2 != (long *)0x0) {
      lVar9 = *param_2;
      uVar2 = 0;
      if (lVar9 != 0) {
        uVar2 = FUN_00401240(lVar9);
      }
      uVar10 = (ulong)uVar2;
      lVar5 = FUN_00401240(param_1);
      lVar9 = FUN_004a5960(lVar9,lVar5 + 2 + uVar10);
      *param_2 = lVar9;
      if (uVar2 != 0) {
        uVar2 = uVar2 + 1;
        *(undefined1 *)(lVar9 + uVar10) = 0x2c;
      }
      FUN_00401080(lVar9 + (ulong)uVar2,param_1);
    }
LAB_004beae0:
    if (puVar4 == (undefined1 *)0x0) {
      return uVar7;
    }
    param_1 = puVar4 + 1;
    *puVar4 = 0x2c;
  } while( true );
}


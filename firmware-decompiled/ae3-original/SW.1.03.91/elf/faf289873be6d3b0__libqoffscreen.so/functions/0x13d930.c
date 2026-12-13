// 功能：功能未能确认；函数体调用了 FUN_001399ac、FUN_001398b0。
// rea decompile_all
// name: FUN_0013d930
// address: 0x13d930
// body: available
// range: 0x13d930-0x13da27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013d930(long *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong extraout_x9;
  ulong extraout_x9_00;
  byte *extraout_x10;
  byte *extraout_x10_00;
  byte **extraout_x11;
  byte **ppbVar6;
  byte **extraout_x11_00;
  long *extraout_x12;
  long *extraout_x12_00;
  byte *local_8;
  
  uVar5 = 0;
  local_8 = (byte *)*param_1;
  ppbVar6 = &local_8;
  iVar3 = 0;
  do {
    iVar4 = (int)uVar5;
    if (iVar3 != 0 || param_2 <= local_8) {
      if (iVar4 != 0) {
        iVar3 = 3;
      }
LAB_0013d9c0:
      *param_1 = (long)local_8;
      return iVar3;
    }
    bVar1 = *local_8;
    if (bVar1 == 0x3c) {
      iVar3 = FUN_001399ac(ppbVar6,param_2);
      uVar5 = extraout_x9_00;
      param_2 = extraout_x10_00;
      ppbVar6 = extraout_x11_00;
      param_1 = extraout_x12_00;
    }
    else {
      if (bVar1 < 0x3d) {
        pbVar2 = local_8;
        if (bVar1 == 0x25) {
          do {
            local_8 = pbVar2;
            if (param_2 <= local_8) break;
            pbVar2 = local_8 + 1;
          } while (*local_8 != 0xd && *local_8 != 10);
        }
        else if (bVar1 == 0x28) {
          iVar3 = FUN_001398b0(ppbVar6,param_2);
          uVar5 = extraout_x9;
          param_2 = extraout_x10;
          ppbVar6 = extraout_x11;
          param_1 = extraout_x12;
          goto LAB_0013d9e4;
        }
      }
      else if (bVar1 == 0x7b) {
        uVar5 = (ulong)(iVar4 + 1);
      }
      else if ((bVar1 == 0x7d) && (uVar5 = (ulong)(iVar4 - 1U), iVar4 - 1U == 0)) {
        local_8 = local_8 + 1;
        iVar3 = 0;
        goto LAB_0013d9c0;
      }
      iVar3 = 0;
    }
LAB_0013d9e4:
    local_8 = local_8 + 1;
  } while( true );
}


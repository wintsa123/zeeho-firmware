// 功能：功能未能确认；可见对 AudioOGGaw_v_synthesis_pcmout、AudioOGGov_info 的调用。
// rea decompile_all
// name: AudioOGGov_read
// address: 0x1069d0
// body: available
// range: 0x1069d0-0x106b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioOGGov_read(long param_1,undefined2 *param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  long lVar10;
  long local_8;
  
  iVar4 = *(int *)(param_1 + 0x68);
  if (iVar4 < 2) {
    return 0xffffff7d;
  }
  while( true ) {
    if (iVar4 == 8) {
      uVar5 = AudioOGGaw_v_synthesis_pcmout(param_1 + 0x90,&local_8);
      iVar4 = (int)uVar5;
      if (iVar4 != 0) {
        if (0 < iVar4) {
          lVar6 = AudioOGGov_info(param_1,0xffffffff);
          uVar2 = *(uint *)(lVar6 + 4);
          iVar3 = 0;
          if (uVar2 << 1 != 0) {
            iVar3 = param_3 / (int)(uVar2 << 1);
          }
          if (iVar3 < iVar4) {
            iVar4 = iVar3;
          }
          if (0 < (int)uVar2) {
            lVar6 = 0;
            do {
              lVar10 = *(long *)(local_8 + lVar6 * 8);
              lVar7 = 0;
              puVar8 = param_2;
              if (0 < iVar4) {
                do {
                  lVar1 = lVar7 * 4;
                  lVar7 = lVar7 + 1;
                  iVar3 = *(int *)(lVar10 + lVar1) >> 9;
                  uVar9 = 0x7fff;
                  if ((iVar3 < 0x8000) && (uVar9 = (short)iVar3, iVar3 < -0x8000)) {
                    uVar9 = 0x8000;
                  }
                  *puVar8 = uVar9;
                  puVar8 = (undefined2 *)
                           ((long)puVar8 +
                           (-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1));
                } while ((int)lVar7 < iVar4);
              }
              lVar6 = lVar6 + 1;
              param_2 = param_2 + 1;
            } while ((int)lVar6 < (int)uVar2);
          }
          AudioOGGaw_v_synthesis_read(param_1 + 0x90,iVar4);
          *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + (long)iVar4;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *(undefined4 *)(param_1 + 0x70);
          }
          uVar5 = (ulong)(iVar4 * 2 * uVar2);
        }
        return uVar5;
      }
    }
    uVar5 = FUN_00104d18(param_1);
    if ((int)uVar5 == -2) break;
    if ((int)uVar5 < 1) {
      return uVar5;
    }
    iVar4 = *(int *)(param_1 + 0x68);
  }
  return 0;
}


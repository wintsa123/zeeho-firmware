// 功能：功能未能确认；可见对 AudioOGGaw_v_block_ripcord、AudioOGGpack_readinit 的调用。
// rea decompile_all
// name: AudioOGGaw_v_synthesis
// address: 0x10cf70
// body: available
// range: 0x10cf70-0x10d0bb inclusive
// range: 0x10d0c0-0x10d133 inclusive
// range: 0x10d138-0x10d13f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGaw_v_synthesis(long *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  
  plVar1 = param_1 + 1;
  lVar9 = *(long *)(param_1[0xc] + 8);
  lVar11 = *(long *)(param_1[0xc] + 0x58);
  lVar10 = *(long *)(lVar9 + 0x20);
  AudioOGGaw_v_block_ripcord();
  AudioOGGpack_readinit(plVar1,*param_2);
  iVar4 = AudioOGGpack_read(plVar1,1);
  if (iVar4 != 0) {
    return 0xffffff79;
  }
  uVar12 = 0;
  iVar4 = AudioOGGpack_read(plVar1,*(undefined4 *)(lVar11 + 0x10));
  if (iVar4 == -1) {
LAB_0010d078:
    uVar12 = 0xffffff78;
  }
  else {
    *(int *)(param_1 + 9) = iVar4;
    lVar2 = lVar10 + (long)iVar4 * 8;
    iVar6 = **(int **)(lVar2 + 0x20);
    *(int *)((long)param_1 + 0x3c) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 7) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      uVar5 = AudioOGGpack_read(plVar1,1);
      *(undefined4 *)(param_1 + 7) = uVar5;
      iVar6 = AudioOGGpack_read(plVar1,1);
      *(int *)(param_1 + 8) = iVar6;
      if (iVar6 == -1) goto LAB_0010d078;
    }
    uVar5 = *(undefined4 *)(param_2 + 2);
    param_1[10] = param_2[3];
    lVar7 = param_2[4];
    *(undefined4 *)((long)param_1 + 0x4c) = uVar5;
    param_1[0xb] = lVar7 + -3;
    if (param_3 != 0) {
      iVar6 = *(int *)(lVar9 + 4);
      *(undefined4 *)((long)param_1 + 0x44) =
           *(undefined4 *)(lVar10 + (long)*(int *)((long)param_1 + 0x3c) * 4);
      lVar7 = AudioOGGaw_v_block_alloc(param_1,iVar6 << 3);
      iVar6 = *(int *)(lVar9 + 4);
      *param_1 = lVar7;
      if (0 < iVar6) {
        lVar8 = 0;
        iVar6 = 0;
        while( true ) {
          iVar6 = iVar6 + 1;
          uVar12 = AudioOGGaw_v_block_alloc(param_1,*(int *)((long)param_1 + 0x44) << 2);
          iVar3 = *(int *)(lVar9 + 4);
          *(undefined8 *)(lVar7 + lVar8) = uVar12;
          lVar8 = lVar8 + 8;
          if (iVar3 <= iVar6) break;
          lVar7 = *param_1;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0010d130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar12 = (**(code **)((&AudioOGG_mapping_P)
                            [*(int *)(lVar10 + ((long)*(int *)(*(long *)(lVar2 + 0x20) + 0xc) + 0x88
                                               ) * 4)] + 0x20))
                         (param_1,*(undefined8 *)(*(long *)(lVar11 + 0x18) + (long)iVar4 * 8));
      return uVar12;
    }
    *param_1 = 0;
    *(undefined4 *)((long)param_1 + 0x44) = 0;
  }
  return uVar12;
}


// 功能：功能未能确认；可见对 silk_log2lin、silk_VQ_WMat_EC 的调用。
// rea decompile_all
// name: silk_quant_LTP_gains
// address: 0x122148
// body: available
// range: 0x122148-0x12239b inclusive
// range: 0x1223a0-0x1223cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_quant_LTP_gains
               (long param_1,void *param_2,char *param_3,int *param_4,long param_5,
               undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  int iVar11;
  int local_5c;
  int local_44;
  long local_38;
  undefined1 auStack_10 [8];
  int local_8;
  int local_4;
  
  lVar5 = param_5 + ((ulong)(param_8 - 1) + 1) * 100;
  local_5c = 0;
  local_38 = 0;
  local_44 = 0x7fffffff;
  do {
    puVar8 = (&silk_LTP_gain_BITS_Q5_ptrs)[local_38];
    puVar9 = (&silk_LTP_vq_ptrs_Q7)[local_38];
    puVar10 = (&silk_LTP_vq_gain_ptrs_Q7)[local_38];
    cVar1 = *(char *)((long)&silk_LTP_vq_sizes + local_38);
    iVar11 = *param_4;
    if (param_8 < 1) {
      iVar3 = 0;
    }
    else {
      puVar7 = auStack_10;
      iVar3 = 0;
      lVar4 = param_5;
      lVar6 = param_1;
      do {
        while( true ) {
          iVar2 = silk_log2lin(0x1855 - iVar11);
          silk_VQ_WMat_EC(puVar7,&local_8,&local_4,lVar6,lVar4,puVar9,puVar10,puVar8,param_6,
                          iVar2 + -0x33,(int)cVar1);
          iVar3 = iVar3 + local_8;
          if (iVar3 < 0) {
            iVar3 = 0x7fffffff;
          }
          iVar2 = silk_lin2log(local_4 + 0x33);
          if (iVar11 + iVar2 < 0x380) break;
          lVar4 = lVar4 + 100;
          lVar6 = lVar6 + 10;
          puVar7 = puVar7 + 1;
          iVar2 = silk_lin2log(local_4 + 0x33);
          iVar11 = iVar11 + iVar2 + -0x380;
          if (lVar4 == lVar5) goto LAB_001222c0;
        }
        lVar4 = lVar4 + 100;
        iVar11 = 0;
        lVar6 = lVar6 + 10;
        puVar7 = puVar7 + 1;
      } while (lVar4 != lVar5);
LAB_001222c0:
      if (iVar3 == 0x7fffffff) {
        iVar3 = 0x7ffffffe;
      }
    }
    if (iVar3 < local_44) {
      *param_3 = (char)local_38;
      memcpy(param_2,auStack_10,(long)param_8);
      local_5c = iVar11;
      local_44 = iVar3;
    }
    if (((param_7 != 0) && (iVar3 < 0x3010)) || (local_38 = local_38 + 1, local_38 == 3)) {
      lVar5 = 0;
      puVar8 = (&silk_LTP_vq_ptrs_Q7)[*param_3];
      if (0 < param_8) {
        do {
          lVar4 = 0;
          do {
            *(short *)(param_1 + lVar4 * 2) =
                 (short)(char)puVar8[*(char *)((long)param_2 + lVar5) * 5 + (int)lVar4] << 7;
            lVar4 = lVar4 + 1;
          } while (lVar4 != 5);
          lVar5 = lVar5 + 1;
          param_1 = param_1 + 10;
        } while ((int)lVar5 < param_8);
      }
      *param_4 = local_5c;
      return;
    }
  } while( true );
}


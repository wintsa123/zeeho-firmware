// 功能：功能未能确认；可见对 silk_gains_dequant、silk_NLSF_decode 的调用。
// rea decompile_all
// name: silk_decode_parameters
// address: 0x11be80
// body: available
// range: 0x11be80-0x11bfc3 inclusive
// range: 0x11bfc8-0x11c0eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_decode_parameters(long param_1,void *param_2,int param_3)

{
  void *__src;
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  short *psVar8;
  char *pcVar9;
  undefined *puVar10;
  ulong uVar11;
  short local_40 [16];
  short local_20 [16];
  
  __src = (void *)((long)param_2 + 0x40);
  silk_gains_dequant((long)param_2 + 0x10,param_1 + 0xac8,param_1 + 0x908,param_3 == 2,
                     *(undefined4 *)(param_1 + 0x914));
  silk_NLSF_decode(local_40,param_1 + 0xad0,*(undefined8 *)(param_1 + 0xac0));
  silk_NLSF2A(__src,local_40,*(undefined4 *)(param_1 + 0x924));
  if (*(int *)(param_1 + 0x948) == 1) {
    *(undefined1 *)(param_1 + 0xae7) = 4;
  }
  else {
    cVar2 = *(char *)(param_1 + 0xae7);
    if (cVar2 < '\x04') {
      iVar1 = *(int *)(param_1 + 0x924);
      if (0 < iVar1) {
        lVar6 = 0;
        psVar8 = (short *)(param_1 + 0x928);
        do {
          local_20[lVar6] =
               *psVar8 + (short)(((int)local_40[lVar6] - (int)*psVar8) * (int)cVar2 >> 2);
          lVar6 = lVar6 + 1;
          psVar8 = psVar8 + 1;
        } while ((ulong)(iVar1 - 1) + 1 != lVar6);
      }
      silk_NLSF2A((long)param_2 + 0x20,local_20);
      uVar11 = (ulong)*(uint *)(param_1 + 0x924);
      memcpy((void *)(param_1 + 0x928),local_40,
             -(ulong)(*(uint *)(param_1 + 0x924) >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1);
      iVar1 = *(int *)(param_1 + 0x1058);
      goto joined_r0x0011c004;
    }
  }
  memcpy((void *)((long)param_2 + 0x20),__src,(long)*(int *)(param_1 + 0x924) << 1);
  uVar11 = (ulong)*(uint *)(param_1 + 0x924);
  memcpy((void *)(param_1 + 0x928),local_40,
         -(ulong)(*(uint *)(param_1 + 0x924) >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1);
  iVar1 = *(int *)(param_1 + 0x1058);
joined_r0x0011c004:
  if (iVar1 == 0) {
    cVar2 = *(char *)(param_1 + 0xae5);
  }
  else {
    silk_bwexpander((long)param_2 + 0x20,uVar11,0xf852);
    silk_bwexpander(__src,*(undefined4 *)(param_1 + 0x924),0xf852);
    cVar2 = *(char *)(param_1 + 0xae5);
  }
  if (cVar2 != '\x02') {
    memset(param_2,0,(long)*(int *)(param_1 + 0x914) << 2);
    uVar3 = *(int *)(param_1 + 0x914) * 5;
    memset((void *)((long)param_2 + 0x60),0,
           -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
    *(undefined1 *)(param_1 + 0xae8) = 0;
    *(undefined4 *)((long)param_2 + 0x88) = 0;
    return;
  }
  silk_decode_pitch(*(undefined2 *)(param_1 + 0xae2),*(undefined1 *)(param_1 + 0xae4),param_2,
                    *(undefined4 *)(param_1 + 0x90c),*(undefined4 *)(param_1 + 0x914));
  iVar1 = *(int *)(param_1 + 0x914);
  if (0 < iVar1) {
    pcVar9 = (char *)(param_1 + 0xacc);
    iVar7 = 0;
    puVar10 = (&silk_LTP_vq_ptrs_Q7)[(int)*(char *)(param_1 + 0xae8)];
    do {
      cVar2 = *pcVar9;
      lVar6 = 0;
      do {
        lVar4 = lVar6 + cVar2 * 5;
        iVar5 = (int)lVar6;
        lVar6 = lVar6 + 1;
        *(short *)((long)param_2 + (long)(iVar7 + iVar5) * 2 + 0x60) =
             (short)(char)puVar10[lVar4] << 7;
      } while (lVar6 != 5);
      iVar7 = iVar7 + 5;
      pcVar9 = pcVar9 + 1;
    } while (iVar7 != iVar1 * 5);
  }
  *(int *)((long)param_2 + 0x88) =
       (int)*(short *)((long)&silk_LTPScales_table_Q14 + (long)*(char *)(param_1 + 0xae9) * 2);
  return;
}


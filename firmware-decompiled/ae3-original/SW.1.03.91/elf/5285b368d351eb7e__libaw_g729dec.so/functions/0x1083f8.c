// 功能：功能未能确认；可见对 Weight_Az、Residu 的调用。
// rea decompile_all
// name: Post_Filter
// address: 0x1083f8
// body: available
// range: 0x1083f8-0x108633 inclusive
// range: 0x108638-0x108643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Post_Filter(long param_1,void *param_2,long param_3,short *param_4)

{
  long lVar1;
  undefined1 *puVar2;
  short sVar3;
  long lVar4;
  short *psVar5;
  short *psVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  short *local_158;
  undefined8 local_150 [3];
  undefined1 auStack_138 [24];
  undefined8 local_120;
  undefined8 local_10a;
  undefined8 uStack_102;
  undefined4 local_fa;
  short local_f6;
  short asStack_f4 [2];
  undefined1 auStack_f0 [80];
  undefined1 auStack_a0 [160];
  
  lVar12 = 0;
  local_158 = param_4;
  do {
    iVar11 = (int)(short)(*local_158 + 3);
    if (iVar11 < 0x90) {
      iVar13 = (int)(short)(*local_158 + -3);
    }
    else {
      iVar13 = 0x89;
      iVar11 = 0x8f;
    }
    lVar1 = (long)param_2 + lVar12;
    Weight_Az(param_3,0x4666,10,local_150);
    Weight_Az(param_3,0x599a,10,auStack_138);
    Residu(local_150,lVar1,*(undefined8 *)(param_1 + 0x170),0x28);
    lVar9 = 0;
    lVar4 = *(long *)(param_1 + 0x170);
    lVar8 = *(long *)(param_1 + 0x2e8);
    do {
      *(short *)(lVar8 + lVar9) = *(short *)(lVar4 + lVar9) >> 2;
      lVar9 = lVar9 + 2;
    } while (lVar9 != 0x50);
    pit_pst_filt(lVar4,lVar8,iVar13,iVar11,0x28,auStack_f0);
    local_120 = local_150[0];
    local_10a = 0;
    uStack_102 = 0;
    local_f6 = 0;
    local_fa = 0;
    Syn_filt(auStack_138,&local_120,&local_120,0x16,&local_10a,0);
    uVar10 = 0;
    uVar14 = (int)local_f6 * (int)local_f6;
    psVar5 = (short *)((long)&local_120 + 2);
    do {
      sVar3 = psVar5[-1];
      psVar6 = psVar5 + 1;
      uVar14 = uVar14 + (int)sVar3 * (int)sVar3;
      uVar10 = (ulong)(uint)((int)uVar10 + (int)*psVar5 * (int)sVar3);
      psVar5 = psVar6;
    } while (asStack_f4 != psVar6);
    iVar11 = 0;
    if (0 < (short)((uVar10 << 0x21) >> 0x30)) {
      uVar7 = AudioG729mult((long)(uVar10 << 0x21) >> 0x30,0x6666);
      sVar3 = AudioG729div_s(uVar7,uVar14 >> 0xf);
      iVar11 = (int)sVar3;
    }
    param_3 = param_3 + 0x16;
    puVar2 = auStack_a0 + lVar12;
    lVar12 = lVar12 + 0x50;
    preemphasis(auStack_f0,iVar11,0x28);
    Syn_filt(auStack_138,auStack_f0,puVar2,0x28,param_1 + 0x2f0,1);
    AudioG729agc(lVar1,puVar2,0x28);
    memcpy((void *)(*(long *)(param_1 + 0x170) + -0x11e),
           (void *)(*(long *)(param_1 + 0x170) + -0xce),0x11e);
    memcpy((void *)(*(long *)(param_1 + 0x2e8) + -0x11e),
           (void *)(*(long *)(param_1 + 0x2e8) + -0xce),0x11e);
    local_158 = local_158 + 1;
  } while (lVar12 != 0xa0);
  *(undefined8 *)((long)param_2 + -0x14) = *(undefined8 *)((long)param_2 + 0x8c);
  *(undefined8 *)((long)param_2 + -0xc) = *(undefined8 *)((long)param_2 + 0x94);
  *(undefined4 *)((long)param_2 + -4) = *(undefined4 *)((long)param_2 + 0x9c);
  memcpy(param_2,auStack_a0,0xa0);
  return;
}


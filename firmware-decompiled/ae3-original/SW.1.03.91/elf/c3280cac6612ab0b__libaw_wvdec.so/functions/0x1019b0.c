// 功能：功能未能确认；可见对 WavpackOpenFileInput、WavpackGetReducedChannels 的调用。
// rea decompile_all
// name: WVframeDec
// address: 0x1019b0
// body: available
// range: 0x1019b0-0x101a7b inclusive
// range: 0x101a80-0x101aab inclusive
// range: 0x101ab0-0x101b43 inclusive
// range: 0x101b48-0x101b7b inclusive
// range: 0x101b80-0x101be3 inclusive
// range: 0x101be8-0x101c03 inclusive
// range: 0x101c08-0x101ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 WVframeDec(long *param_1,void *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auStack_50 [80];
  
  if (*(char *)(param_1[2] + 0x78) == -0x78) {
    DAT_001163b8 = 0;
    printf("(%s),line(%d) : WVframeDec()__,seek and reset the decoder\n","AllwinnerAlibs",0x55);
  }
  if (DAT_001163b8 == 0) {
    wavpack_dec_handle = (undefined4 *)WavpackOpenFileInput(&LAB_00101868,auStack_50);
    if (wavpack_dec_handle == (undefined4 *)0x0) {
      return 0xfffffffe;
    }
    DAT_001163bc = WavpackGetReducedChannels();
    WavpackGetNumSamples(wavpack_dec_handle);
    DAT_001163c0 = WavpackGetBytesPerSample(wavpack_dec_handle);
    lVar5 = param_1[1];
    uVar4 = WavpackGetSampleRate(wavpack_dec_handle);
    *(undefined4 *)(lVar5 + 8) = uVar4;
    lVar7 = param_1[1];
    uVar4 = WavpackGetReducedChannels(wavpack_dec_handle);
    lVar5 = param_1[1];
    *(undefined4 *)(lVar7 + 0x10) = uVar4;
    DAT_001163b8 = 1;
    *(undefined4 *)(lVar5 + 0xc) = 0;
    *(undefined4 *)(lVar5 + 0x38) = 0x10;
  }
  while( true ) {
    wavpack_dec_handle = &wpc;
    iVar3 = (**(code **)(*param_1 + 0x50))(param_2,0x20,*param_1);
    if (iVar3 != 0x20) {
      if (*(char *)(param_1[2] + 0x5c) == '\x01') {
        return 5;
      }
      return 0xfffffffe;
    }
    iVar3 = 0;
    if (DAT_001163bc != 0) {
      iVar3 = 0x100 / DAT_001163bc;
    }
    iVar3 = WavpackUnpackSamples(wavpack_dec_handle,&DAT_001163c8,iVar3);
    iVar2 = DAT_001163bc;
    DAT_001167c8 = DAT_001167c8 + iVar3;
    if (iVar3 == 0) break;
    iVar3 = DAT_001163bc * iVar3;
    switch(DAT_001163c0) {
    case 1:
      if (iVar3 != 0) {
        lVar5 = 0;
        do {
          (&DAT_001163c8)[lVar5] = (char)*(undefined4 *)(&DAT_001163c8 + lVar5 * 4) + -0x80;
          lVar5 = lVar5 + 1;
        } while ((ulong)(iVar3 - 1) + 1 != lVar5);
      }
      break;
    case 2:
      if (iVar3 != 0) {
        lVar5 = 0;
        puVar6 = &DAT_001163c9;
        do {
          uVar4 = *(undefined4 *)(&DAT_001163c8 + lVar5 * 4);
          lVar5 = lVar5 + 1;
          puVar6[-1] = (char)uVar4;
          *puVar6 = (char)((uint)uVar4 >> 8);
          puVar6 = puVar6 + 2;
        } while ((ulong)(iVar3 - 1) + 1 != lVar5);
      }
      break;
    case 3:
      if (iVar3 != 0) {
        lVar5 = 0;
        puVar6 = &DAT_001163c9;
        do {
          uVar4 = *(undefined4 *)(&DAT_001163c8 + lVar5 * 4);
          lVar5 = lVar5 + 1;
          puVar6[-1] = (char)((uint)uVar4 >> 8);
          *puVar6 = (char)((uint)uVar4 >> 0x10);
          puVar6 = puVar6 + 2;
        } while ((ulong)(iVar3 - 1) + 1 != lVar5);
      }
      break;
    case 4:
      if (iVar3 != 0) {
        lVar5 = 0;
        puVar6 = &DAT_001163c9;
        do {
          uVar4 = *(undefined4 *)(&DAT_001163c8 + lVar5 * 4);
          lVar5 = lVar5 + 1;
          puVar6[-1] = (char)((uint)uVar4 >> 0x10);
          *puVar6 = (char)((uint)uVar4 >> 0x18);
          puVar6 = puVar6 + 2;
        } while ((ulong)(iVar3 - 1) + 1 != lVar5);
      }
    }
    iVar1 = DAT_001167cc + iVar3 * 2;
    memcpy(&DAT_001167d0 + DAT_001167cc,&DAT_001163c8,(ulong)(uint)(iVar3 * 2));
    lVar5 = param_1[1];
    DAT_001167cc = iVar1;
    if ((*(int *)(lVar5 + 8) / 1000) * iVar2 * 8 <= iVar1) {
      memcpy(param_2,&DAT_001167d0,(long)iVar1);
      DAT_001167cc = 0;
      *param_3 = iVar1;
      memset(&DAT_001167d0,0,10000);
      return 0;
    }
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
  }
  return 0xffffffff;
}


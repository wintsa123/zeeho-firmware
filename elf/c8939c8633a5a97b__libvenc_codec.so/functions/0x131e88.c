// 功能：功能未能确认；可见对 BitStreamGetOneBitstream、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: H264GetOneBitstreamVer2
// address: 0x131e88
// body: available
// range: 0x131e88-0x13211b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264GetOneBitstreamVer2(long param_1,int *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x1660);
  piVar2 = (int *)BitStreamGetOneBitstream(*(undefined8 *)(param_1 + 0x1378));
  if (piVar2 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_2 = piVar2[5];
    param_2[4] = piVar2[4];
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(piVar2 + 2);
    param_2[0xc] = piVar2[6];
    param_2[0xd] = piVar2[7];
    param_2[0xe] = piVar2[8];
    param_2[0xf] = piVar2[9];
    param_2[0x10] = piVar2[10];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: aaaa CurrQp=%d, avQp=%d, nGopIndex=%d, nFrameIndex=%d, nTotalIndex=%d\n\n"
             ,_BitStreamReset,"cedarc","H264GetOneBitstreamVer2",0x14d4,param_2[0xc],param_2[0xd],
             param_2[0xe],param_2[0xf],param_2[0x10]);
    }
    if (*(int *)(param_1 + 0x1360) < *piVar2 + piVar2[1]) {
      *(long *)(param_2 + 8) = *(long *)(param_1 + 0x1368) + (long)*piVar2;
      *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_1 + 0x1368);
      param_2[5] = *(int *)(param_1 + 0x1360) - *piVar2;
      param_2[6] = piVar2[1] - param_2[5];
      __EncAdapterMemFlushCache(uVar1,*(undefined8 *)(param_2 + 8),param_2[5]);
      __EncAdapterMemFlushCache(uVar1,*(undefined8 *)(param_2 + 10),param_2[6]);
    }
    else {
      *(long *)(param_2 + 8) = *(long *)(param_1 + 0x1368) + (long)*piVar2;
      param_2[5] = piVar2[1];
      param_2[6] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      __EncAdapterMemFlushCache(uVar1,*(undefined8 *)(param_2 + 8),param_2[5]);
    }
    uVar1 = 0;
  }
  return uVar1;
}


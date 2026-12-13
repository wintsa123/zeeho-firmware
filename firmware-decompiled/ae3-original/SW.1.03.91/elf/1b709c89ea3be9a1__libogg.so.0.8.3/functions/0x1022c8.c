// 功能：功能未能确认；可见对 ogg_stream_check、memmove 的调用。
// rea decompile_all
// name: ogg_stream_iovecin
// address: 0x1022c8
// body: available
// range: 0x1022c8-0x102487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ogg_stream_iovecin(long *param_1,long param_2,int param_3,long param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  size_t *psVar9;
  ulong uVar10;
  
  iVar3 = ogg_stream_check();
  if (iVar3 == 0) {
    if (param_2 == 0) {
      return 0;
    }
    lVar4 = 0;
    uVar10 = 0;
    while ((int)lVar4 < param_3) {
      lVar6 = *(long *)(param_2 + lVar4 * 0x10 + 8);
      if (lVar6 < 0) {
        return 0xffffffff;
      }
      lVar4 = lVar4 + 1;
      if (0x7fffffffffffffff - lVar6 < (long)uVar10) {
        return 0xffffffff;
      }
      uVar10 = uVar10 + lVar6;
    }
    lVar6 = param_1[3];
    lVar4 = uVar10 / 0xff + 1;
    if (lVar6 != 0) {
      __n = param_1[2] - lVar6;
      param_1[2] = __n;
      if (__n != 0) {
        memmove((void *)*param_1,(void *)(*param_1 + lVar6),__n);
      }
      param_1[3] = 0;
    }
    iVar3 = FUN_00101e28(param_1,uVar10);
    if ((iVar3 == 0) && (iVar3 = FUN_00101eac(param_1,lVar4), iVar3 == 0)) {
      psVar9 = (size_t *)(param_2 + 8);
      for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
        memcpy((void *)(*param_1 + param_1[2]),(void *)psVar9[-1],*psVar9);
        param_1[2] = param_1[2] + (long)(int)*psVar9;
        psVar9 = psVar9 + 2;
      }
      lVar1 = param_1[4];
      lVar7 = param_1[5];
      lVar6 = 0;
      while( true ) {
        lVar8 = (lVar6 + param_1[7]) * 4;
        lVar5 = (lVar6 + param_1[7]) * 8;
        if ((long)(uVar10 / 0xff) <= lVar6) break;
        *(undefined4 *)(lVar1 + lVar8) = 0xff;
        lVar6 = lVar6 + 1;
        *(long *)(lVar7 + lVar5) = param_1[0x32];
      }
      *(int *)(lVar1 + lVar8) = (int)uVar10 + (int)(uVar10 / 0xff) * -0xff;
      *(long *)(lVar7 + lVar5) = param_5;
      lVar6 = param_1[7];
      lVar7 = lVar6 * 4;
      uVar2 = *(uint *)(lVar1 + lVar7);
      param_1[0x32] = param_5;
      *(uint *)(lVar1 + lVar7) = uVar2 | 0x100;
      param_1[7] = lVar4 + lVar6;
      param_1[0x31] = param_1[0x31] + 1;
      if (param_4 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x2e) = 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// 功能：功能未能确认；可见对 pcm_dvd_parse_header、memcpy 的调用。
// rea decompile_all
// name: pcm_dvd_decode_frame
// address: 0x10d1b8
// body: available
// range: 0x10d1b8-0x10d2b3 inclusive
// range: 0x10d2b8-0x10d2fb inclusive
// range: 0x10d300-0x10d323 inclusive
// range: 0x10d328-0x10d363 inclusive
// range: 0x10d368-0x10d36f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 pcm_dvd_decode_frame(long param_1,undefined8 param_2,int *param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  void *__src;
  void *pvVar7;
  
  iVar6 = *(int *)(param_4 + 0x18);
  lVar5 = *(long *)(param_1 + 0xa0);
  __src = *(void **)(param_4 + 0x10);
  if ((iVar6 < 2) || (iVar1 = pcm_dvd_parse_header(), iVar1 != 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(lVar5 + 8);
    if (iVar1 == 0) {
      iVar1 = *(int *)(lVar5 + 4);
      iVar3 = *(int *)(lVar5 + 0x20);
    }
    else if (iVar1 == *(int *)(lVar5 + 4)) {
      iVar3 = *(int *)(lVar5 + 0x20);
    }
    else {
      printf("<%s, line(%d)> warning: block_size has changed %d != %d\n\n","AllwinnerAlibs",0xe9,
             iVar1,*(int *)(lVar5 + 4));
      *(undefined4 *)(lVar5 + 0x20) = 0;
      iVar1 = *(int *)(lVar5 + 4);
      iVar3 = 0;
    }
    *(int *)(lVar5 + 8) = iVar1;
    iVar4 = 0;
    if (iVar1 != 0) {
      iVar4 = (iVar6 + iVar3) / iVar1;
    }
    *param_3 = *(int *)(lVar5 + 0xc) * iVar4;
    iVar1 = *(int *)(lVar5 + 0x20);
    pvVar7 = __src;
    if (iVar1 != 0) {
      iVar3 = *(int *)(lVar5 + 4) - iVar1;
      if (iVar6 < iVar3) {
        memcpy((void *)(*(long *)(lVar5 + 0x18) + (long)iVar1),__src,(long)iVar6);
        uVar2 = *(undefined4 *)(param_4 + 0x18);
        *(int *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x20) + iVar6;
        return uVar2;
      }
      iVar6 = iVar6 - iVar3;
      iVar4 = iVar4 + -1;
      pvVar7 = (void *)((long)__src + (long)iVar3);
      memcpy((void *)(*(long *)(lVar5 + 0x18) + (long)iVar1),__src,(long)iVar3);
      param_2 = FUN_0010cbe0(param_1,*(undefined8 *)(lVar5 + 0x18),param_2,1);
      *(undefined4 *)(lVar5 + 0x20) = 0;
    }
    if (iVar4 != 0) {
      FUN_0010cbe0(param_1,pvVar7,param_2,iVar4);
      iVar6 = iVar6 - iVar4 * *(int *)(lVar5 + 4);
    }
    if (iVar6 != 0) {
      memcpy(*(void **)(lVar5 + 0x18),(void *)((long)pvVar7 + (long)(iVar4 * *(int *)(lVar5 + 4))),
             (long)iVar6);
      *(int *)(lVar5 + 0x20) = iVar6;
    }
    uVar2 = *(undefined4 *)(param_4 + 0x18);
  }
  return uVar2;
}


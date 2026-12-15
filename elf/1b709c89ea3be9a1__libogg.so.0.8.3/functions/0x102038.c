// 功能：功能未能确认；可见对 ogg_stream_check、memmove 的调用。
// rea decompile_all
// name: FUN_00102038
// address: 0x102038
// body: available
// range: 0x102038-0x1022c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00102038(long *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint *__dest;
  int iVar8;
  int iVar9;
  long lVar10;
  
  lVar10 = param_1[7];
  iVar3 = ogg_stream_check();
  if (iVar3 != 0) {
    return 0;
  }
  if (0xff < lVar10) {
    lVar10 = 0xff;
  }
  iVar3 = (int)lVar10;
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)((long)param_1 + 0x174) == 0) {
    lVar10 = 0;
    do {
      iVar4 = (int)lVar10;
      if (iVar3 <= iVar4) break;
      lVar7 = lVar10 * 4;
      iVar4 = iVar4 + 1;
      lVar10 = lVar10 + 1;
    } while ((*(uint *)(param_1[4] + lVar7) & 0xff) == 0xff);
    lVar10 = 0;
  }
  else {
    iVar9 = 0;
    iVar8 = 0;
    lVar10 = -1;
    lVar7 = 0;
    for (lVar5 = 0; iVar4 = (int)lVar5, iVar4 < iVar3; lVar5 = lVar5 + 1) {
      if ((param_4 < lVar7) && (3 < iVar9)) {
        param_3 = 1;
        break;
      }
      uVar2 = *(uint *)(param_1[4] + lVar5 * 4);
      lVar7 = lVar7 + (ulong)(byte)uVar2;
      if ((uVar2 & 0xff) == 0xff) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar8 + 1;
        lVar10 = *(long *)(param_1[5] + lVar5 * 8);
        iVar8 = iVar9;
      }
    }
    if (iVar4 == 0xff) goto LAB_001020ac;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_001020ac:
  __dest = (uint *)param_1[4];
  *(undefined2 *)((long)param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 10) = 0x5367674f;
  if ((*__dest >> 8 & 1) == 0) {
    *(undefined1 *)((long)param_1 + 0x55) = 1;
  }
  if (*(int *)((long)param_1 + 0x174) == 0) {
    *(byte *)((long)param_1 + 0x55) = *(byte *)((long)param_1 + 0x55) | 2;
  }
  lVar5 = (long)iVar4;
  lVar7 = param_1[7];
  if (((int)param_1[0x2e] != 0) && (lVar5 == lVar7)) {
    *(byte *)((long)param_1 + 0x55) = *(byte *)((long)param_1 + 0x55) | 4;
  }
  *(undefined4 *)((long)param_1 + 0x174) = 1;
  lVar6 = 0;
  do {
    lVar1 = lVar6 + 1;
    *(char *)((long)param_1 + lVar6 + 0x56) = (char)lVar10;
    lVar10 = lVar10 >> 8;
    lVar6 = lVar1;
  } while (lVar1 != 8);
  lVar10 = param_1[0x2f];
  *(char *)((long)param_1 + 0x5e) = (char)lVar10;
  *(char *)((long)param_1 + 0x5f) = (char)((ulong)lVar10 >> 8);
  *(char *)(param_1 + 0xc) = (char)((ulong)lVar10 >> 0x10);
  *(char *)((long)param_1 + 0x61) = (char)((ulong)lVar10 >> 0x18);
  if (param_1[0x30] == -1) {
    param_1[0x30] = 0;
  }
  lVar10 = param_1[0x30];
  *(char *)((long)param_1 + 0x62) = (char)lVar10;
  param_1[0x30] = lVar10 + 1;
  *(char *)((long)param_1 + 99) = (char)((ulong)lVar10 >> 8);
  *(char *)((long)param_1 + 100) = (char)((ulong)lVar10 >> 0x10);
  *(char *)((long)param_1 + 0x65) = (char)((ulong)lVar10 >> 0x18);
  *(undefined4 *)((long)param_1 + 0x66) = 0;
  *(char *)((long)param_1 + 0x6a) = (char)iVar4;
  iVar3 = 0;
  for (lVar10 = 0; (int)lVar10 < iVar4; lVar10 = lVar10 + 1) {
    uVar2 = __dest[lVar10];
    *(char *)((long)param_1 + lVar10 + 0x6b) = (char)uVar2;
    iVar3 = iVar3 + (uVar2 & 0xff);
  }
  lVar10 = param_1[3];
  *param_2 = (long)(param_1 + 10);
  *(int *)((long)param_1 + 0x16c) = iVar4 + 0x1b;
  param_2[1] = (long)(iVar4 + 0x1b);
  lVar7 = lVar7 - lVar5;
  param_2[2] = *param_1 + lVar10;
  param_2[3] = (long)iVar3;
  param_1[7] = lVar7;
  memmove(__dest,__dest + lVar5,lVar7 * 4);
  memmove((void *)param_1[5],(void *)(param_1[5] + lVar5 * 8),param_1[7] << 3);
  param_1[3] = param_1[3] + (long)iVar3;
  ogg_page_checksum_set(param_2);
  return 1;
}


// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001548ac
// address: 0x1548ac
// body: available
// range: 0x1548ac-0x154aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001548ac(long param_1,long param_2,int param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  long lVar10;
  ulong uVar11;
  void *__dest;
  long lVar12;
  code *pcVar13;
  size_t __n;
  long lVar14;
  undefined8 uVar15;
  uint local_c;
  long local_8;
  
  lVar10 = *(long *)(param_1 + 0x28);
  uVar5 = param_3 - *(int *)(param_1 + 0x30);
  uVar15 = *(undefined8 *)(param_2 + 8);
  if (*(uint *)(param_1 + 0x38) <= uVar5) {
    return 6;
  }
  param_1 = param_1 + 0x40;
  lVar14 = (ulong)uVar5 * 0x18;
  lVar1 = param_1 + lVar14;
  pcVar13 = *(code **)(*(long *)(lVar10 + 0x20) + 0x30);
  *(undefined8 *)(lVar1 + 0x10) = 0;
  uVar11 = (*pcVar13)(lVar10,param_3,param_2,&local_8);
  if (((((int)uVar11 != 0) ||
       (lVar10 = *(long *)(local_8 + 0x98), *(int *)(lVar10 + 0x90) != 0x62697473)) ||
      (uVar5 = *(uint *)(lVar10 + 0x98), (uVar5 & 0xffffff00) != 0)) ||
     ((*(uint *)(lVar10 + 0x9c) & 0xffffff00) != 0)) goto LAB_0015491c;
  iVar3 = *(int *)(lVar10 + 0xa0);
  if (((iVar3 != (char)iVar3) ||
      (cVar6 = (char)*(int *)(lVar10 + 0xc0), *(int *)(lVar10 + 0xc0) != (int)cVar6)) ||
     ((cVar7 = (char)*(int *)(lVar10 + 0xc4), *(int *)(lVar10 + 0xc4) != (int)cVar7 ||
      ((lVar12 = *(long *)(lVar10 + 0x80) + 0x20 >> 6, cVar8 = (char)lVar12,
       (int)cVar8 != (int)lVar12 ||
       (lVar12 = *(long *)(lVar10 + 0x88) + 0x20 >> 6, cVar9 = (char)lVar12,
       (int)cVar9 != (int)lVar12)))))) goto LAB_0015491c;
  *(char *)(param_1 + lVar14) = (char)*(uint *)(lVar10 + 0x9c);
  *(char *)(lVar1 + 1) = (char)uVar5;
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  *(char *)(lVar1 + 2) = cVar6;
  *(char *)(lVar1 + 3) = cVar7;
  *(short *)(lVar1 + 6) = (short)(char)iVar3;
  *(char *)(lVar1 + 8) = cVar8;
  *(char *)(lVar1 + 9) = cVar9;
  __n = (long)iVar2 * (ulong)uVar5;
  *(undefined1 *)(lVar1 + 4) = *(undefined1 *)(lVar10 + 0xb2);
  *(char *)(lVar1 + 5) = *(char *)(lVar10 + 0xb0) + -1;
  if (__n == 0) {
    if (param_4 == (long *)0x0) {
      return 0;
    }
LAB_00154a44:
    sVar4 = *(short *)(lVar1 + 6);
    lVar10 = (long)sVar4;
    if (sVar4 < 0) {
      lVar10 = (long)-(int)sVar4;
    }
    *param_4 = (ulong)*(byte *)(lVar1 + 1) * lVar10;
  }
  else {
    __dest = (void *)FUN_001122ac(uVar15,__n,&local_c);
    *(void **)(lVar1 + 0x10) = __dest;
    if (local_c == 0) {
      memcpy(__dest,*(void **)(lVar10 + 0xa8),__n);
    }
    uVar11 = (ulong)local_c;
    if (param_4 != (long *)0x0) goto LAB_00154a44;
  }
  if ((uint)uVar11 == 0) {
    return 0;
  }
  if (((uint)uVar11 & 0xff) == 0x40) {
    return uVar11;
  }
LAB_0015491c:
  *(undefined2 *)(param_1 + lVar14) = 0xff;
  *(undefined8 *)(lVar1 + 0x10) = 0;
  if (param_4 != (long *)0x0) {
    *param_4 = 0;
  }
  return 0;
}


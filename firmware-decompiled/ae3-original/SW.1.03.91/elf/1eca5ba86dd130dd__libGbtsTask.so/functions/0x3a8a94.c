// 功能：功能未能确认；可见计算字符串长度、分配内存的操作。
// rea decompile_all
// name: CsrBtAvrcpTgUtilGetFolderItemsMPListBuild
// address: 0x3a8a94
// body: available
// range: 0x3a8a94-0x3a8e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgUtilGetFolderItemsMPListBuild
               (long param_1,undefined2 *param_2,long *param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined2 uVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  
  plVar16 = *(long **)(param_1 + 0x68);
  uVar19 = (param_5 - param_4) + 1;
  uVar17 = *(int *)(param_1 + 0x78) - param_4;
  *param_2 = 0xb;
  uVar18 = uVar19;
  if (uVar17 < uVar19) {
    uVar18 = uVar17;
  }
  bVar8 = plVar16 != (long *)0x0;
  if (param_4 == 0) {
LAB_003a8b20:
    if ((bVar8) && (uVar18 != 0)) {
      uVar17 = 0xb;
      do {
        sVar10 = strlen((char *)plVar16[9]);
        uVar6 = uVar17 + (int)sVar10 + 0x1f;
        plVar16 = (long *)*plVar16;
        uVar18 = uVar18 - 1;
        uVar17 = uVar6 & 0xffff;
        uVar9 = (undefined2)uVar6;
        *param_2 = uVar9;
        if (uVar18 == 0) break;
      } while (plVar16 != (long *)0x0);
      goto LAB_003a8b5c;
    }
  }
  else if (bVar8) {
    uVar17 = 0;
    do {
      plVar16 = (long *)*plVar16;
      uVar17 = uVar17 + 1;
      bVar8 = plVar16 != (long *)0x0;
      if (param_4 <= uVar17) goto LAB_003a8b20;
    } while (bVar8);
  }
  uVar9 = 0xb;
LAB_003a8b5c:
  lVar11 = CsrPmemAlloc(uVar9);
  *param_3 = lVar11;
  iVar7 = *(int *)(param_1 + 0x78);
  *(undefined1 *)(lVar11 + 6) = 4;
  uVar18 = iVar7 - param_4;
  if (uVar18 < uVar19) {
    uVar19 = uVar18;
  }
  *(undefined1 *)(*param_3 + 8) = 0;
  *(undefined1 *)(*param_3 + 7) = 0;
  *(char *)(*param_3 + 10) = (char)uVar19;
  *(char *)(*param_3 + 9) = (char)(uVar19 >> 8);
  plVar16 = *(long **)(param_1 + 0x68);
  bVar8 = plVar16 != (long *)0x0;
  if (param_4 == 0) {
LAB_003a8bd8:
    if ((bVar8) && (uVar18 = 0xb, uVar19 != 0)) {
      do {
        sVar10 = strlen((char *)plVar16[9]);
        iVar7 = uVar18 + 3;
        *(undefined1 *)(*param_3 + (ulong)(ushort)uVar18) = 1;
        iVar1 = uVar18 + 5;
        iVar2 = uVar18 + 10;
        lVar15 = (long)(int)(uVar18 + 6);
        iVar3 = uVar18 + 0x1b;
        *(char *)(*param_3 + (long)(int)(uVar18 + 1) + 1) = (char)sVar10 + '\x1c';
        lVar14 = (long)(int)(uVar18 + 0xb);
        lVar13 = (long)(int)(uVar18 + 0xf);
        lVar12 = (long)(int)(uVar18 + 0x13);
        lVar11 = (long)(int)(uVar18 + 0x17);
        iVar4 = uVar18 + 0x1d;
        *(char *)(*param_3 + (long)(int)(uVar18 + 1)) = (char)((ushort)sVar10 + 0x1c >> 8);
        iVar5 = uVar18 + 0x1f;
        uVar18 = uVar18 + (ushort)sVar10 + 0x1f & 0xffff;
        *(char *)(*param_3 + (long)iVar7 + 1) = (char)*(undefined4 *)((long)plVar16 + 0x14);
        *(char *)(*param_3 + (long)iVar7) = (char)((uint)*(undefined4 *)((long)plVar16 + 0x14) >> 8)
        ;
        *(char *)(*param_3 + (long)iVar1) = (char)plVar16[6];
        *(char *)(*param_3 + lVar15 + 3) = (char)*(undefined4 *)((long)plVar16 + 0x34);
        *(char *)(*param_3 + lVar15 + 2) = (char)((uint)*(undefined4 *)((long)plVar16 + 0x34) >> 8);
        *(char *)(*param_3 + lVar15 + 1) = (char)*(undefined2 *)((long)plVar16 + 0x36);
        *(undefined1 *)(*param_3 + lVar15) = *(undefined1 *)((long)plVar16 + 0x37);
        *(char *)(*param_3 + (long)iVar2) = (char)plVar16[4];
        *(char *)(*param_3 + lVar14 + 3) = (char)plVar16[7];
        *(char *)(*param_3 + lVar14 + 2) = (char)((ulong)plVar16[7] >> 8);
        *(char *)(*param_3 + lVar14 + 1) = (char)*(undefined2 *)((long)plVar16 + 0x3a);
        *(undefined1 *)(*param_3 + lVar14) = *(undefined1 *)((long)plVar16 + 0x3b);
        *(char *)(*param_3 + lVar13 + 3) = (char)*(undefined4 *)((long)plVar16 + 0x3c);
        *(char *)(*param_3 + lVar13 + 2) = (char)((uint)*(undefined4 *)((long)plVar16 + 0x3c) >> 8);
        *(char *)(*param_3 + lVar13 + 1) = (char)*(undefined2 *)((long)plVar16 + 0x3e);
        *(undefined1 *)(*param_3 + lVar13) = *(undefined1 *)((long)plVar16 + 0x3f);
        *(char *)(*param_3 + lVar12 + 3) = (char)plVar16[8];
        *(char *)(*param_3 + lVar12 + 2) = (char)((ulong)plVar16[8] >> 8);
        *(char *)(*param_3 + lVar12 + 1) = (char)*(undefined2 *)((long)plVar16 + 0x42);
        *(undefined1 *)(*param_3 + lVar12) = *(undefined1 *)((long)plVar16 + 0x43);
        *(char *)(*param_3 + lVar11 + 3) = (char)*(undefined4 *)((long)plVar16 + 0x44);
        *(char *)(*param_3 + lVar11 + 2) = (char)((uint)*(undefined4 *)((long)plVar16 + 0x44) >> 8);
        *(char *)(*param_3 + lVar11 + 1) = (char)*(undefined2 *)((long)plVar16 + 0x46);
        *(undefined1 *)(*param_3 + lVar11) = *(undefined1 *)((long)plVar16 + 0x47);
        *(undefined1 *)(*param_3 + (long)iVar3 + 1) = 0x6a;
        *(undefined1 *)(*param_3 + (long)iVar3) = 0;
        *(char *)(*param_3 + (long)iVar4 + 1) = (char)sVar10;
        *(char *)(*param_3 + (long)iVar4) = (char)(sVar10 >> 8);
        memcpy((void *)(*param_3 + (long)iVar5),(void *)plVar16[9],sVar10 & 0xffff);
        plVar16 = (long *)*plVar16;
        uVar19 = uVar19 - 1;
        if (uVar19 == 0) {
          return;
        }
      } while (plVar16 != (long *)0x0);
    }
  }
  else if (bVar8) {
    uVar18 = 0;
    do {
      plVar16 = (long *)*plVar16;
      uVar18 = uVar18 + 1;
      bVar8 = plVar16 != (long *)0x0;
      if (param_4 <= uVar18) goto LAB_003a8bd8;
    } while (bVar8);
  }
  return;
}


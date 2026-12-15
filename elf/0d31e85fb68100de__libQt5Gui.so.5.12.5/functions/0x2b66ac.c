// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextFrame::lastPosition 的调用。
// rea decompile_all
// name: FUN_002b66ac
// address: 0x2b66ac
// body: available
// range: 0x2b66ac-0x2b68f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b66ac(QTextFrame *param_1,int param_2,int param_3,int param_4)

{
  void *__dest;
  void *__src;
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  void *pvVar14;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar4 = param_3;
  if (param_3 < param_4) {
    iVar4 = param_4;
  }
  iVar3 = QTextFrame::firstPosition(param_1);
  if ((iVar3 < iVar4 + param_2) && (iVar4 = QTextFrame::lastPosition(param_1), param_2 <= iVar4)) {
    lVar5 = FUN_002b3228(param_1);
    lVar12 = lVar5 + 0x60;
    local_20 = 0;
    FUN_002bcf34(lVar12);
    lVar6 = *(long *)(lVar5 + 0x60);
    lVar11 = *(long *)(lVar6 + 0x10);
    FUN_002bcf34(lVar12);
    puVar7 = (undefined8 *)FUN_002b1ad4(*(undefined8 *)(lVar5 + 0x60));
    local_18 = &local_20;
    puVar8 = (undefined8 *)FUN_002bd4cc(lVar6 + lVar11,puVar7,&local_20,0);
    if (puVar7 != puVar8) {
      puVar13 = puVar8;
      while (puVar1 = puVar13, puVar13 = puVar1 + 2, puVar7 != puVar13) {
        cVar2 = FUN_002bd49c(&local_18,puVar13);
        if (cVar2 == '\0') {
          uVar9 = *puVar13;
          uVar10 = puVar1[3];
          *puVar13 = 0;
          puVar1[3] = 0;
          local_10 = *puVar8;
          *puVar8 = uVar9;
          local_8 = puVar8[1];
          puVar8[1] = uVar10;
          FUN_001f57c8(&local_10);
          puVar8 = puVar8 + 2;
        }
      }
    }
    FUN_002bcf34(lVar12);
    lVar6 = *(long *)(lVar5 + 0x60);
    puVar7 = (undefined8 *)FUN_002b1ad4(lVar6);
    if ((puVar7 != puVar8) && ((*(uint *)(lVar6 + 8) & 0x7fffffff) != 0)) {
      lVar6 = (long)puVar8 - (lVar6 + *(long *)(lVar6 + 0x10));
      FUN_002bcf34(lVar12);
      __dest = (void *)(*(long *)(lVar5 + 0x60) + lVar6 + *(long *)(*(long *)(lVar5 + 0x60) + 0x10))
      ;
      __src = (void *)((long)__dest + ((long)puVar7 - (long)puVar8));
      for (pvVar14 = __dest; __src != pvVar14; pvVar14 = (void *)((long)pvVar14 + 0x10)) {
        FUN_001f57c8(pvVar14);
      }
      lVar12 = (long)puVar7 - (long)puVar8 >> 4;
      memmove(__dest,__src,((*(int *)(*(long *)(lVar5 + 0x60) + 4) - lVar12) - (lVar6 >> 4)) * 0x10)
      ;
      *(int *)(*(long *)(lVar5 + 0x60) + 4) = *(int *)(*(long *)(lVar5 + 0x60) + 4) - (int)lVar12;
    }
    *(undefined1 *)(lVar5 + 0x58) = 1;
    *(undefined1 *)(lVar5 + 0x59) = 1;
    QTextFrame::childFrames();
    for (iVar4 = 0; iVar3 = FUN_001fa21c(&local_10), iVar4 < iVar3; iVar4 = iVar4 + 1) {
      puVar8 = (undefined8 *)FUN_0020da18(&local_10,iVar4);
      FUN_002b66ac(*puVar8,param_2,param_3,param_4);
    }
    FUN_002a02a4(&local_10);
  }
  return;
}


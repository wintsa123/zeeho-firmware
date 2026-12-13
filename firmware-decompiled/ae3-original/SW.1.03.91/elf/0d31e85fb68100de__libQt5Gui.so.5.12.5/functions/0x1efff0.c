// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001efff0
// address: 0x1efff0
// body: available
// range: 0x1efff0-0x1f021b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_001efff0(long param_1,undefined8 param_2,undefined4 *param_3,uint param_4,char param_5)

{
  long lVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  int *__src;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  void *local_8;
  
  __src = *(int **)(param_3 + 6);
  uVar12 = -(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3;
  lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  lVar11 = (long)__src[2] * 8;
  lVar1 = lVar13 + uVar12;
  cVar4 = FUN_0037d310(lVar13 + lVar11,lVar1);
  if (cVar4 == '\0') {
    lVar10 = (long)__src[3] * 8;
    cVar4 = FUN_0037d310(lVar13 + lVar10,lVar1);
    uVar9 = 0;
    if (cVar4 == '\0') {
      if (param_5 != '\0') {
        *(byte *)((long)__src + 0x39) = *(byte *)((long)__src + 0x39) & 0xfe;
      }
      local_8 = (void *)FUN_00379d14(param_1);
      piVar5 = memcpy(local_8,__src,0x3a);
      piVar5[2] = param_4;
      __src[3] = param_4;
      *__src = *(int *)(lVar13 + lVar11) + *(int *)(lVar13 + uVar12) >> 1;
      __src[1] = *(int *)(lVar13 + lVar11 + 4) + *(int *)(lVar1 + 4) >> 1;
      *piVar5 = *(int *)(lVar13 + lVar10) + *(int *)(lVar13 + uVar12) >> 1;
      piVar5[1] = *(int *)(lVar13 + lVar10 + 4) + *(int *)(lVar1 + 4) >> 1;
      FUN_0037a374(param_1 + 8,&local_8);
      puVar6 = (undefined4 *)FUN_0037a06c(param_1 + 0x20);
      puVar7 = (undefined4 *)FUN_0037a06c(param_1 + 0x20);
      *puVar7 = 0;
      *puVar6 = 0;
      *(int **)(puVar6 + 6) = __src;
      *(void **)(puVar7 + 6) = local_8;
      uVar8 = *(undefined8 *)(param_3 + 1);
      *(undefined8 *)(puVar7 + 1) = uVar8;
      *(undefined8 *)(puVar6 + 1) = uVar8;
      uVar8 = *(undefined8 *)(param_3 + 3);
      *(undefined8 *)(puVar7 + 3) = uVar8;
      *(undefined8 *)(puVar6 + 3) = uVar8;
      uVar2 = *(undefined4 *)(lVar13 + uVar12);
      if (*(int *)(lVar13 + lVar11) < *(int *)(lVar13 + lVar10)) {
        puVar7[1] = uVar2;
        puVar6[3] = uVar2;
      }
      else {
        puVar7[3] = uVar2;
        puVar6[1] = uVar2;
      }
      uVar2 = *(undefined4 *)(lVar1 + 4);
      if (*(int *)(lVar13 + lVar11 + 4) < *(int *)(lVar13 + lVar10 + 4)) {
        puVar7[2] = uVar2;
        puVar6[4] = uVar2;
      }
      else {
        puVar7[4] = uVar2;
        puVar6[2] = uVar2;
      }
      *(undefined4 **)(*(long *)(puVar6 + 6) + 0x30) = puVar6;
      *(undefined4 **)(*(long *)(puVar7 + 6) + 0x30) = puVar7;
      bVar3 = *(byte *)((long)__src + 0x39);
      *param_3 = 1;
      *(undefined4 **)(param_3 + 6) = puVar6;
      *(undefined4 **)(param_3 + 8) = puVar7;
      if ((bVar3 & 1) == 0) {
        FUN_0037a374(param_2,puVar6 + 6);
        FUN_0037a374(param_2,puVar7 + 6);
      }
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}


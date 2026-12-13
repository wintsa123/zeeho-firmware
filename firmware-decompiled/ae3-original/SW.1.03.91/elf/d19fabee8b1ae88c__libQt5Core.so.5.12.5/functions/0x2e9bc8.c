// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_002e9bc8
// address: 0x2e9bc8
// body: available
// range: 0x2e9bc8-0x2e9deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e9bc8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QVariant *pQVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QVariant *__src;
  undefined8 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  QVariant *this;
  size_t __n;
  
  puVar8 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    lVar5 = *(long *)(puVar8 + 4);
    puVar6 = (undefined8 *)((long)puVar8 + lVar5 + (long)(int)puVar8[1] * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; (undefined8 *)((long)puVar8 + lVar5 + (long)param_2 * 0x10) != puVar6;
          puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 1) = 0x80000000;
        }
      }
    }
    else {
      FUN_002e1930();
    }
    puVar8[1] = param_2;
  }
  else {
    puVar8 = (undefined4 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 002e9cf0 to 002e9cf3 has its CatchHandler @ 002e9e38 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar7 = *(long *)(lVar5 + 0x10);
    this = (QVariant *)((long)puVar8 + *(long *)(puVar8 + 4));
    puVar8[1] = param_2;
    __src = (QVariant *)(lVar5 + lVar7);
    iVar2 = *(int *)(lVar5 + 4);
    if (param_2 <= *(int *)(lVar5 + 4)) {
      iVar2 = param_2;
    }
    pQVar1 = (QVariant *)(lVar5 + lVar7 + (long)iVar2 * 0x10);
    if (cVar3 == '\0') {
      __n = (long)pQVar1 - (long)__src;
      memcpy(this,__src,__n);
      lVar5 = *param_1;
      this = this + __n;
      if (param_2 < *(int *)(lVar5 + 4)) {
        FUN_002e1930(lVar5 + *(long *)(lVar5 + 0x10) + (long)param_2 * 0x10,
                     lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x10);
      }
    }
    else {
      while (__src != pQVar1) {
        if (this != (QVariant *)0x0) {
                    /* try { // try from 002e9d18 to 002e9d1b has its CatchHandler @ 002e9dec */
          QVariant::QVariant(this,__src);
        }
        __src = __src + 0x10;
        this = this + 0x10;
      }
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; this != (QVariant *)
                     ((long)puVar8 + *(long *)(puVar8 + 4) + (long)(int)puVar8[1] * 0x10);
          this = this + 0x10) {
        if (this != (QVariant *)0x0) {
          *(undefined8 *)this = 0;
          *(undefined4 *)(this + 8) = 0x80000000;
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar8 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_002e1964();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar8;
  }
  return;
}


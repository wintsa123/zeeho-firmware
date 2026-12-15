// 功能：功能未能确认；可见将 0x100000000000 写入 this 偏移 0x28 处的操作。
// rea decompile_all
// name: QFontCache::clear
// address: 0x26e794
// body: available
// range: 0x26e794-0x26e983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontCache::clear() */

void __thiscall QFontCache::clear(QFontCache *this)

{
  QFontCache *pQVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 *local_10;
  long *local_8;
  
  local_8 = (long *)FUN_0026ff68(this + 0x10);
  FUN_0026fedc(this + 0x10);
  lVar9 = *(long *)(this + 0x10);
  while (local_8 != (long *)(lVar9 + 8)) {
    pvVar7 = (void *)local_8[9];
    lVar8 = 1;
    do {
      lVar4 = *(long *)((long)pvVar7 + lVar8 * 8);
      if (lVar4 != 0) {
        cVar3 = FUN_00205294(lVar4 + 0xc);
        if ((cVar3 == '\0') &&
           (plVar5 = *(long **)((long)pvVar7 + lVar8 * 8), plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 8))();
        }
        *(undefined8 *)((long)pvVar7 + lVar8 * 8) = 0;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x8f);
    cVar3 = FUN_00205294(pvVar7);
    if (cVar3 == '\0') {
      FUN_0026c1c0(pvVar7);
      operator_delete(pvVar7);
    }
    FUN_0026f078(&local_8);
  }
  local_8 = *(long **)(this + 0x10);
  pQVar1 = this + 0x18;
  *(undefined8 **)(this + 0x10) = &QMapDataBase::shared_null;
  local_10 = &QMapDataBase::shared_null;
  FUN_0026f9d4(&local_8);
  FUN_0026f9d4(&local_10);
  do {
    local_10 = (undefined8 *)FUN_002701f0(pQVar1);
    FUN_00270164(pQVar1);
    lVar9 = *(long *)pQVar1;
    bVar2 = false;
    while (local_10 != (undefined8 *)(lVar9 + 8)) {
      local_8 = (long *)local_10[10];
      if (local_8 != (long *)0x0) {
        piVar6 = (int *)FUN_0026fbf8(this + 0x20,&local_8);
        *piVar6 = *piVar6 + -1;
        cVar3 = FUN_00205294((long)local_8 + 0xc);
        if (cVar3 == '\0') {
          bVar2 = (int)local_8[1] == 1;
          (**(code **)(*local_8 + 8))();
        }
        local_10[10] = 0;
      }
      FUN_0026f0a4(&local_10);
    }
  } while (bVar2);
  local_8 = *(long **)(this + 0x18);
  *(undefined8 **)(this + 0x18) = &QMapDataBase::shared_null;
  local_10 = &QMapDataBase::shared_null;
  FUN_0026fa58(&local_8);
  FUN_0026fa58(&local_10);
  local_8 = *(long **)(this + 0x20);
  *(undefined8 **)(this + 0x20) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_0026f32c(&local_8);
  FUN_0026f32c(&local_10);
  *(undefined8 *)(this + 0x28) = 0x100000000000;
  return;
}


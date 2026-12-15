// 功能：功能未能确认；可见对 glyphData、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QSGDistanceFieldGlyphCache::populate
// address: 0x277998
// body: available
// range: 0x277998-0x277b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDistanceFieldGlyphCache::populate(QVector<unsigned int> const&) */

void __thiscall
QSGDistanceFieldGlyphCache::populate(QSGDistanceFieldGlyphCache *this,QVector *param_1)

{
  QSGDistanceFieldGlyphCache *pQVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint local_34;
  undefined8 *local_30;
  undefined8 *local_28;
  char local_20 [24];
  char *local_8;
  
  local_30 = &QHashData::shared_null;
  local_28 = &QHashData::shared_null;
  pQVar1 = this + 0x40;
  iVar2 = *(int *)(*(long *)param_1 + 4);
  for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
    local_34 = *(uint *)(*(long *)param_1 + lVar7 * 4 + *(long *)(*(long *)param_1 + 0x10));
    if (((int)local_34 < *(int *)(this + 0x18)) || (*(int *)(this + 0x18) < 1)) {
      lVar3 = glyphData((uint)this);
      *(int *)(lVar3 + 0x60) = *(int *)(lVar3 + 0x60) + 1;
      FUN_00278674(local_20,&local_30,&local_34);
      if ((*(double *)(lVar3 + 0x18) < 0.0) || (*(double *)(lVar3 + 0x20) < 0.0)) {
        lVar6 = *(long *)pQVar1;
        if (*(int *)(lVar6 + 0x20) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_34 ^ *(uint *)(lVar6 + 0x24);
        }
        plVar4 = (long *)FUN_00278624(pQVar1,&local_34,uVar5);
        if (*plVar4 == lVar6) {
          FUN_00278674(local_20,pQVar1,&local_34);
          if ((*(double *)(lVar3 + 0x48) <= 0.0) || (*(double *)(lVar3 + 0x50) <= 0.0)) {
            *(undefined8 *)(lVar3 + 0x18) = 0;
            *(undefined8 *)(lVar3 + 0x20) = 0;
          }
          else {
            FUN_00278674(local_20,&local_28,&local_34);
          }
        }
      }
    }
    else {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      QMessageLogger::warning
                (local_20,"Warning: distance-field glyph is not available with index %d",
                 (ulong)local_34);
    }
  }
  (**(code **)(*(long *)this + 0x38))(this,&local_30);
  if (*(int *)((long)local_28 + 0x14) != 0) {
    (**(code **)(*(long *)this + 0x28))(this,&local_28);
  }
  FUN_00277edc(&local_28);
  FUN_00277edc(&local_30);
  return;
}


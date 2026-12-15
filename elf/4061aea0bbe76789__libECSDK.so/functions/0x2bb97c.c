// 功能：功能未能确认；可见对 Json::Reader::Reader、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_002bb97c
// address: 0x2bb97c
// body: available
// range: 0x2bb97c-0x2bb97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002bb97c(long *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  Value *pVVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  void *apvStack_110 [5];
  undefined8 *puStack_e8;
  long lStack_c8;
  void *pvStack_c0;
  long lStack_b0;
  long lStack_a0;
  long *plStack_98;
  long lStack_90;
  long lStack_88;
  long *plStack_78;
  undefined1 *puStack_70;
  undefined1 auStack_60 [56];
  undefined1 *puStack_28;
  undefined1 auStack_18 [24];
  
  Json::Reader::Reader((Reader *)apvStack_110);
  Json::Value::Value(aVStack_138,0);
  uStack_158 = auStack_148;
  FUN_002bb718((string *)&uStack_158,*param_1,*param_1 + (long)(int)param_1[1]);
  cVar7 = Json::Reader::parse((Reader *)apvStack_110,(string *)&uStack_158,aVStack_138,true);
  if (uStack_158 != auStack_148) {
    operator_delete(uStack_158);
  }
  if (cVar7 != '\0') {
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"source");
    cVar7 = Json::Value::isInt(pVVar9);
    if (cVar7 != '\0') {
      pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"type");
      cVar7 = Json::Value::isInt(pVVar9);
      if (cVar7 != '\0') {
        pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"data");
        cVar7 = Json::Value::isString(pVVar9);
        if (cVar7 != '\0') {
          pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"source");
          uVar8 = Json::Value::asInt(pVVar9);
          uStack_158 = (undefined1 *)CONCAT44(uStack_158._4_4_,uVar8);
          pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"type");
          uVar8 = Json::Value::asInt(pVVar9);
          uStack_158 = (undefined1 *)CONCAT44(uVar8,(undefined4)uStack_158);
          pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"data");
          uStack_150 = Json::Value::asCString(pVVar9);
          if (DAT_0053f430 != 0) {
            (*DAT_0053f438)(&DAT_0053f420,(string *)&uStack_158);
          }
          uVar13 = 0;
          goto LAB_002bbac4;
        }
      }
    }
  }
  uVar13 = 0xffffffff;
LAB_002bbac4:
  Json::Value::~Value(aVStack_138);
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  plVar2 = plStack_98;
  plVar3 = plStack_78;
  plVar11 = plStack_98;
  plVar4 = plStack_78;
  plVar5 = plStack_98;
  if (puStack_70 != auStack_60) {
    operator_delete(puStack_70);
    plVar2 = plStack_98;
    plVar3 = plStack_78;
    plVar11 = plStack_98;
    plVar4 = plStack_78;
    plVar5 = plStack_98;
  }
  while( true ) {
    plStack_98 = plVar5;
    plStack_78 = plVar4;
    plVar4 = plStack_78;
    plVar5 = plStack_98;
    plVar11 = plVar11 + 1;
    if (plStack_78 <= plVar11) break;
    lVar10 = *plVar11;
    lVar1 = lVar10 + 0x200;
    plStack_98 = plVar2;
    plStack_78 = plVar3;
    do {
      if (*(void **)(lVar10 + 0x18) != (void *)(lVar10 + 0x28)) {
        operator_delete(*(void **)(lVar10 + 0x18));
      }
      lVar10 = lVar10 + 0x40;
      plVar2 = plStack_98;
      plVar3 = plStack_78;
    } while (lVar1 != lVar10);
  }
  bVar6 = plStack_98 == plStack_78;
  lVar1 = lStack_b0;
  plStack_98 = plVar2;
  plStack_78 = plVar3;
  if (bVar6) {
    for (; lVar1 != lStack_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != lStack_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; lStack_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (pvStack_c0 != (void *)0x0) {
    if (plStack_98 < plStack_78 + 1) {
      do {
        plVar11 = plStack_98 + 1;
        operator_delete((void *)*plStack_98);
        plStack_98 = plVar11;
      } while (plVar11 < plStack_78 + 1);
    }
    operator_delete(pvStack_c0);
  }
  if (apvStack_110[0] != (void *)0x0) {
    if (puStack_e8 < (undefined8 *)(lStack_c8 + 8U)) {
      do {
        puVar12 = puStack_e8 + 1;
        operator_delete((void *)*puStack_e8);
        puStack_e8 = puVar12;
      } while (puVar12 < (undefined8 *)(lStack_c8 + 8U));
    }
    operator_delete(apvStack_110[0]);
  }
  return uVar13;
}


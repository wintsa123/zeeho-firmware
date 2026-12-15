// 功能：功能未能确认；可见对 QTextFormat::property、QVariant::isNull 的调用。
// rea decompile_all
// name: QTextBlockFormat::tabPositions
// address: 0x29a394
// body: available
// range: 0x29a394-0x29a5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextBlockFormat::tabPositions() const */

void QTextBlockFormat::tabPositions(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  QTextFormat *in_x0;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *in_x8;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined8 *local_30;
  undefined1 auStack_28 [8];
  QVariant aQStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  QTextFormat::property(in_x0,0x1035);
  cVar1 = ::QVariant::isNull();
  if (cVar1 == '\0') {
    local_30 = &QListData::shared_null;
    FUN_0029d6dc(auStack_28,aQStack_20);
    FUN_0029d1ac(auStack_28);
    puVar5 = (undefined8 *)FUN_001f3330(auStack_28);
    iVar2 = FUN_001fa21c(auStack_28);
    if (*(int *)((long)local_30 + 4) < iVar2) {
      cVar1 = FUN_001f4c20();
      iVar2 = (int)&local_30;
      if (cVar1 == '\0') {
        QListData::realloc(iVar2);
      }
      else {
        uVar6 = FUN_001f3330(&local_30);
        uVar7 = QListData::detach(iVar2);
        uVar8 = FUN_001f3330(&local_30);
        uVar9 = FUN_001f3344(&local_30);
        FUN_00298d50(uVar8,uVar9,uVar6);
        cVar1 = FUN_001f3758(uVar7);
        if (cVar1 == '\0') {
          FUN_00298d00(uVar7);
        }
      }
    }
    while( true ) {
      FUN_0029d1ac(auStack_28);
      puVar10 = (undefined8 *)FUN_001f3344(auStack_28);
      if (puVar10 == puVar5) break;
      uVar6 = *puVar5;
      uVar3 = FUN_0029c6ac();
      uVar4 = ::QVariant::userType();
      if (uVar3 == uVar4) {
        puVar10 = (undefined8 *)::QVariant::constData();
        uVar6 = *puVar10;
        uVar12 = *(undefined2 *)((long)puVar10 + 0xc);
        uVar13 = *(undefined4 *)(puVar10 + 1);
      }
      else {
        local_4 = 0;
        local_10 = 0x4054000000000000;
        local_8 = 0;
        cVar1 = ::QVariant::convert((int)uVar6,(void *)(ulong)uVar3);
        if (cVar1 == '\0') {
          uVar12 = 0;
          uVar13 = 0;
          uVar6 = 0x4054000000000000;
        }
        else {
          uVar6 = local_10;
          uVar12 = local_4;
          uVar13 = local_8;
        }
      }
      cVar1 = FUN_001f4c20(local_30);
      if (cVar1 == '\0') {
        puVar10 = (undefined8 *)QListData::append();
      }
      else {
        puVar10 = (undefined8 *)FUN_0029d1f0(&local_30,0x7fffffff,1);
      }
      puVar11 = operator_new(0x10);
      *puVar11 = uVar6;
      *(undefined4 *)(puVar11 + 1) = uVar13;
      puVar5 = puVar5 + 1;
      *(undefined2 *)((long)puVar11 + 0xc) = uVar12;
      *puVar10 = puVar11;
    }
    *in_x8 = local_30;
    local_30 = &QListData::shared_null;
    FUN_0029cac0(auStack_28);
    cVar1 = FUN_001f3758(local_30);
    if (cVar1 == '\0') {
      FUN_00298d00(local_30);
    }
  }
  else {
    *in_x8 = &QListData::shared_null;
  }
  ::QVariant::~QVariant(aQStack_20);
  return;
}


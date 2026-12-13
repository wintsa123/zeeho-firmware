// 功能：功能未能确认；可见对 QVariant::toList、lengthValue 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::lengthValues
// address: 0x2db9c0
// body: available
// range: 0x2db9c0-0x2dbc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::lengthValues(QCss::Declaration const&, int*) */

void __thiscall
QCss::ValueExtractor::lengthValues(ValueExtractor *this,Declaration *param_1,int *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  QVariant *pQVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined8 *local_58;
  QVariant aQStack_50 [16];
  undefined1 local_40 [16];
  undefined8 local_30;
  ulong uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  if ((*(uint *)(*(long *)param_1 + 0x28) & 0x3fffffff) != 0) {
    uVar8 = 0;
    pQVar7 = aQStack_50;
    ::QVariant::toList();
    do {
      FUN_002e0990(pQVar7,uVar8 & 0xffffffff);
      auVar11 = FUN_002e08fc();
      local_40 = auVar11;
      iVar3 = FUN_002d5b1c(local_40,this + 8);
      param_2[uVar8] = iVar3;
      uVar8 = uVar8 + 1;
    } while (uVar8 != 4);
    goto LAB_002dbb64;
  }
  iVar3 = 0;
  while( true ) {
    iVar10 = *(int *)(*(long *)(*(long *)param_1 + 0x18) + 4);
    if (3 < iVar10) {
      iVar10 = 4;
    }
    if (iVar10 <= iVar3) break;
    FUN_002e3754(*(long *)param_1 + 0x18);
    lVar9 = (long)iVar3;
    iVar3 = iVar3 + 1;
    auVar11 = lengthValue((Value *)this);
    *(long *)(local_40 + lVar9 * 0x10) = auVar11._0_8_;
    *(long *)(local_40 + (lVar9 * 2 + 1) * 8) = auVar11._8_8_;
  }
  if (iVar3 == 0) {
    local_10 = 0;
    local_8 = local_8 & 0xffffffff00000000;
    local_40._0_8_ = 0;
    local_40._8_8_ = local_8;
    local_30 = 0;
    uStack_28 = local_8;
    local_20 = 0;
    uStack_18 = local_8;
  }
  else {
    if (iVar3 == 1) {
      local_30 = local_40._0_8_;
      uStack_28 = local_40._8_8_;
      local_20 = local_40._0_8_;
      uStack_18 = local_40._8_8_;
    }
    else if (iVar3 == 2) {
      local_20 = local_40._0_8_;
      uStack_18 = local_40._8_8_;
    }
    else if (iVar3 != 3) goto LAB_002dba74;
    local_10 = local_30;
    local_8 = uStack_28;
  }
LAB_002dba74:
  pQVar7 = (QVariant *)&local_58;
  local_58 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 4) {
    cVar2 = FUN_001f4c20();
    if (cVar2 == '\0') {
      QListData::realloc((int)pQVar7);
    }
    else {
      uVar4 = FUN_001f3330(pQVar7);
      uVar5 = QListData::detach((int)pQVar7);
      uVar6 = FUN_001f3330(pQVar7);
      FUN_002d59c8(uVar6,local_58 + (long)*(int *)((long)local_58 + 0xc) + 2,uVar4);
      cVar2 = FUN_001f3758(uVar5);
      if (cVar2 == '\0') {
        FUN_002d596c(uVar5);
      }
    }
  }
  lVar9 = 0;
  do {
    puVar1 = local_40 + lVar9 * 0x10;
    FUN_002e0d84(aQStack_50,puVar1);
    FUN_0029d13c(pQVar7,aQStack_50);
    ::QVariant::~QVariant(aQStack_50);
    iVar3 = FUN_002d5b1c(puVar1,this + 8);
    param_2[lVar9] = iVar3;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  lVar9 = *(long *)param_1;
  ::QVariant::QVariant(aQStack_50,(QList *)pQVar7);
  std::swap<QVariant::Private>((Private *)(lVar9 + 0x20),(Private *)aQStack_50);
  ::QVariant::~QVariant(aQStack_50);
LAB_002dbb64:
  FUN_0029cac0(pQVar7);
  return;
}


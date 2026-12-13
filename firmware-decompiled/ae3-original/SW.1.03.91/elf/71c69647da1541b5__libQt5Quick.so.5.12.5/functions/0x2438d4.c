// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QFontDatabase::applicationFontFamilies 的调用。
// rea decompile_all
// name: FUN_002438d4
// address: 0x2438d4
// body: available
// range: 0x2438d4-0x243ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002438d4(long param_1,QUrl *param_2)

{
  QUrl *this;
  char cVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long local_10;
  undefined8 *local_8;
  
  this = (QUrl *)(*(long *)(param_1 + 8) + 0x70);
  cVar1 = QUrl::operator==(param_2,this);
  if (cVar1 != '\0') {
    return;
  }
  QUrl::operator=(this,param_2);
  FUN_00243480(param_1);
  QQmlFile::urlToLocalFileOrQrc(this);
  if (*(int *)(local_10 + 4) == 0) {
    plVar3 = (long *)FUN_002434c8();
    plVar4 = (long *)FUN_002443b8(plVar3,this,0);
    if (*plVar4 == *plVar3) goto LAB_002439c8;
    uVar6 = FUN_002434c8();
    lVar8 = FUN_0024441c(uVar6,this);
    if (*(int *)(lVar8 + 0x10) == -1) goto LAB_002439c8;
    QFontDatabase::applicationFontFamilies(*(int *)(lVar8 + 0x10));
    FUN_0024366c(param_1,local_8 + (long)*(int *)(local_8 + 1) + 2,1);
  }
  else {
    plVar3 = (long *)FUN_002434c8();
    plVar4 = (long *)FUN_002443b8(plVar3,this,0);
    if (*plVar4 == *plVar3) {
      iVar2 = QFontDatabase::addApplicationFont((QString *)&local_10);
      if (iVar2 == -1) {
        local_8 = &QArrayData::shared_null;
        FUN_0024366c(param_1,&local_8,3);
        FUN_0021a56c(&local_8);
      }
      else {
        QFontDatabase::applicationFontFamilies(iVar2);
        FUN_0024366c(param_1,local_8 + (long)*(int *)(local_8 + 1) + 2,1);
        FUN_0022a0e4(&local_8);
        pvVar5 = operator_new(0x18);
        FUN_00243584(pvVar5,iVar2);
        uVar6 = FUN_002434c8();
        puVar7 = (undefined8 *)FUN_00244470(uVar6,this);
        *puVar7 = pvVar5;
      }
      goto LAB_002439c8;
    }
    uVar6 = FUN_002434c8();
    lVar8 = FUN_0024441c(uVar6,this);
    QFontDatabase::applicationFontFamilies(*(int *)(lVar8 + 0x10));
    FUN_0024366c(param_1,local_8 + (long)*(int *)(local_8 + 1) + 2,1);
  }
  FUN_0022a0e4(&local_8);
LAB_002439c8:
  FUN_0021a56c((QString *)&local_10);
  return;
}


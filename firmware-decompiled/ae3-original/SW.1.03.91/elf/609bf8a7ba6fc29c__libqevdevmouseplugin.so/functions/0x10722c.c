// 功能：功能未能确认；可见对 QDir::QDir、QDir::setFilter 的调用。
// rea decompile_all
// name: FUN_0010722c
// address: 0x10722c
// body: available
// range: 0x10722c-0x107527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 34783fc5edde9785aa2eb7ab8783dcdb1234d9cc5b1a87e565e8ba0aa963a012
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0010722c(undefined8 *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 local_58 [8];
  QDir aQStack_50 [8];
  long local_48;
  QDebug *local_40;
  QDebug aQStack_38 [8];
  QDebug *local_30;
  undefined1 *puStack_28;
  QDebug **local_20;
  long lStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = &QListData::shared_null;
  local_20 = (QDebug **)&QArrayData::shared_null;
  QDir::QDir(aQStack_50,(QString *)&local_20);
  FUN_001052b8((QString *)&local_20);
  QDir::setFilter(aQStack_50,0x200);
  if ((*(uint *)(param_2 + 0x10) & 0xcf) != 0) {
    local_20 = (QDebug **)QString::fromLatin1_helper("/dev/input/",0xb);
    QDir::setPath((QString *)aQStack_50);
    FUN_001052b8((QString *)&local_20);
    QDir::entryList(&local_48,aQStack_50,0xffffffff);
    lVar3 = local_48 + 0x10;
    iVar1 = *(int *)(local_48 + 0xc);
    for (lVar5 = lVar3 + (long)*(int *)(local_48 + 8) * 8; lVar3 + (long)iVar1 * 8 != lVar5;
        lVar5 = lVar5 + 8) {
      QDir::absolutePath();
      local_58[0] = 0x2f;
      local_30 = aQStack_38;
      puStack_28 = local_58;
      local_20 = &local_30;
      lStack_18 = lVar5;
      FUN_001075f0(&local_40,(QString *)&local_20);
      FUN_001052b8(aQStack_38);
      cVar2 = FUN_00106d84(param_2,&local_40);
      if (cVar2 != '\0') {
        FUN_00107570(param_1,&local_40);
      }
      FUN_001052b8(&local_40);
    }
    FUN_001054b8(&local_48);
  }
  if ((*(uint *)(param_2 + 0x10) >> 4 & 1) != 0) {
    local_20 = (QDebug **)QString::fromLatin1_helper("/dev/dri/",9);
    QDir::setPath((QString *)aQStack_50);
    FUN_001052b8((QString *)&local_20);
    QDir::entryList(&local_48,aQStack_50,0xffffffff);
    iVar1 = *(int *)(local_48 + 0xc);
    for (lVar3 = local_48 + 0x10 + (long)*(int *)(local_48 + 8) * 8;
        local_48 + 0x10 + (long)iVar1 * 8 != lVar3; lVar3 = lVar3 + 8) {
      QDir::absolutePath();
      local_58[0] = 0x2f;
      local_30 = aQStack_38;
      puStack_28 = local_58;
      local_20 = &local_30;
      lStack_18 = lVar3;
      FUN_001075f0(&local_40,(QString *)&local_20);
      FUN_001052b8(aQStack_38);
      cVar2 = FUN_00106d84(param_2,&local_40);
      if (cVar2 != '\0') {
        FUN_00107570(param_1,&local_40);
      }
      FUN_001052b8(&local_40);
    }
    FUN_001054b8(&local_48);
  }
  lVar3 = FUN_00106bd8();
  cVar2 = FUN_001075e0(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_00106bd8();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = (QDebug **)0x2;
    lStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    puVar4 = (undefined8 *)FUN_00105318((QDebug *)&local_48,"Found matching devices");
    local_40 = (QDebug *)*puVar4;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 2;
    local_30 = local_40;
    FUN_00107690(aQStack_38,(QDebug *)&local_30,&DAT_00107f2a,param_1);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug((QDebug *)&local_48);
  }
  QDir::~QDir(aQStack_50);
  return param_1;
}


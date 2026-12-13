// 功能：功能未能确认；可见对 QDir::QDir、QDir::entryInfoList 的调用。
// rea decompile_all
// name: FUN_0010a778
// address: 0x10a778
// body: available
// range: 0x10a778-0x10aaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a778(long param_1,QString *param_2)

{
  long lVar1;
  Data *pDVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  Data *pDVar6;
  undefined8 *puVar7;
  void *pvVar8;
  QFileInfo *this;
  uint uVar9;
  undefined4 local_5c;
  QDir aQStack_58 [8];
  uint *local_50;
  Data *local_48;
  undefined8 *local_40 [4];
  undefined8 local_20;
  undefined1 local_18;
  undefined1 local_17;
  
  uVar9 = (uint)(*(char *)(param_1 + 0x61) != '\0') << 0xb;
  if (*(char *)(param_1 + 0x5b) != '\0') {
    uVar9 = uVar9 | 2;
  }
  if (*(char *)(param_1 + 0x5c) != '\0') {
    uVar9 = uVar9 | 0x404;
  }
  if (*(char *)(param_1 + 0x5e) == '\0') {
    uVar9 = uVar9 | 0x6000;
  }
  else {
    cVar3 = operator==(param_2,(QString *)(param_1 + 0x48));
    if (cVar3 != '\0') {
      uVar9 = uVar9 | 0x4000;
    }
  }
  if (*(char *)(param_1 + 0x5f) != '\0') {
    uVar9 = uVar9 | 0x100;
  }
  if (*(char *)(param_1 + 0x60) != '\0') {
    uVar9 = uVar9 | 0x10;
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 4;
  }
  local_40[0] = &QArrayData::shared_null;
  QDir::QDir(aQStack_58,param_2,local_40,*(undefined4 *)(param_1 + 0x38),7);
  lVar1 = param_1 + 0x30;
  FUN_00108680(local_40);
  local_50 = (uint *)&QListData::shared_null;
  QDir::entryInfoList(&local_48,aQStack_58,param_1 + 0x50,uVar9,*(undefined4 *)(param_1 + 0x38));
  if (*(int *)(local_48 + 0xc) == *(int *)(local_48 + 8)) {
    if (*(char *)(param_1 + 0x59) == '\0') {
      FUN_0010887c(lVar1);
      goto LAB_0010aaac;
    }
    iVar5 = FUN_001086c4(lVar1);
    *(undefined1 *)(param_1 + 0x59) = 0;
    FUN_0010887c(lVar1);
    iVar5 = iVar5 + -1;
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_001086c4(&local_48);
    FUN_0010aca0(&local_50,uVar4);
    pDVar6 = (Data *)FUN_001086d4(&local_48);
    pDVar2 = local_48 + (long)*(int *)(local_48 + 0xc) * 8 + 0x10;
    for (; pDVar6 != pDVar2; pDVar6 = pDVar6 + 8) {
      QFileInfo::fileName();
      QFileInfo::filePath();
      QFileInfo::baseName();
      QFileInfo::completeSuffix();
      local_20 = QFileInfo::size();
      local_18 = QFileInfo::isDir();
      local_17 = QFileInfo::isFile();
      QFileInfo::lastModified();
      QFileInfo::lastRead();
      if (*local_50 < 2) {
        puVar7 = (undefined8 *)QListData::append();
      }
      else {
        puVar7 = (undefined8 *)FUN_0010ad48(&local_50,0x7fffffff,1);
      }
      pvVar8 = operator_new(0x40);
      FUN_0010ac24(pvVar8,local_40);
      *puVar7 = pvVar8;
      FUN_001086e8(local_40);
    }
    if (*(char *)(param_1 + 0x59) == '\0') {
      FUN_00108ca8(lVar1,&local_50);
      if (*(char *)(param_1 + 0x5a) != '\0') {
        FUN_0010ae88(param_1,&local_50);
        *(undefined1 *)(param_1 + 0x5a) = 0;
        goto LAB_0010aa38;
      }
LAB_0010aaac:
      FUN_0010ae1c(param_1,param_2,&local_50);
      goto LAB_0010aa38;
    }
    local_5c = 0;
    iVar5 = FUN_001086c4(lVar1);
    local_40[0] = (undefined8 *)CONCAT44(local_40[0]._4_4_,iVar5 + -1);
    FUN_0010a400(param_1,&local_50,&local_5c,local_40);
    *(undefined1 *)(param_1 + 0x59) = 0;
    FUN_00108ca8(lVar1,&local_50);
    iVar5 = (int)local_40[0];
    uVar4 = local_5c;
  }
  FUN_0010ae48(param_1,param_2,&local_50,uVar4,iVar5);
LAB_0010aa38:
  *(undefined1 *)(param_1 + 0x58) = 0;
  cVar3 = FUN_001085e8(local_48);
  if (cVar3 == '\0') {
    iVar5 = *(int *)(local_48 + 8);
    this = (QFileInfo *)(local_48 + (long)*(int *)(local_48 + 0xc) * 8 + 0x10);
    while ((QFileInfo *)(local_48 + (long)iVar5 * 8 + 0x10) != this) {
      this = this + -8;
      QFileInfo::~QFileInfo(this);
    }
    QListData::dispose(local_48);
  }
  FUN_001087f8(&local_50);
  QDir::~QDir(aQStack_58);
  return;
}


// 功能：功能未能确认；可见对 QListData::dispose、QStandardPaths::setTestModeEnabled 的调用。
// rea decompile_all
// name: FUN_0011ea8c
// address: 0x11ea8c
// body: available
// range: 0x11ea8c-0x11ed13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ea8c(undefined8 param_1,int param_2,undefined4 param_3,long *param_4)

{
  Data *pDVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  QUrl *this;
  undefined8 *puVar5;
  Data *pDVar6;
  Data *pDVar7;
  undefined4 *puVar8;
  undefined8 *local_10;
  Data *local_8;
  
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      return;
    }
    puVar8 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
    case 4:
    case 6:
    case 8:
    case 9:
      if (*(int *)param_4[1] == 0) {
LAB_0011ed0c:
        uVar3 = FUN_0011ee20();
        goto LAB_0011ecf8;
      }
      break;
    case 3:
    case 5:
      if (*(int *)param_4[1] == 0) goto LAB_0011ed0c;
      if (*(int *)param_4[1] == 2) {
        uVar3 = FUN_0011eea0();
        goto LAB_0011ecf8;
      }
    }
    uVar3 = 0xffffffff;
LAB_0011ecf8:
    *puVar8 = uVar3;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_0011966c(&local_8,*(undefined4 *)param_4[1]);
    puVar4 = (undefined8 *)*param_4;
    if (puVar4 != (undefined8 *)0x0) {
      pDVar6 = (Data *)*puVar4;
      *puVar4 = local_8;
      local_8 = pDVar6;
    }
    FUN_0010d074(&local_8);
    break;
  case 1:
    FUN_00119690(&local_8,param_4[1],param_4[2]);
    goto LAB_0011eb20;
  case 2:
    this = (QUrl *)&local_10;
    local_8 = (Data *)&QListData::shared_null;
    FUN_00119690(this,param_4[1]);
    cVar2 = FUN_0010d00c(local_8);
    pDVar6 = local_8;
    if (cVar2 == '\0') {
      pDVar1 = local_8 + (long)*(int *)(local_8 + 8) * 8 + 0x10;
      pDVar7 = local_8 + (long)*(int *)(local_8 + 0xc) * 8 + 0x10;
      while (pDVar1 != pDVar7) {
        pDVar7 = pDVar7 + -8;
        FUN_0010d074(pDVar7);
      }
      QListData::dispose(pDVar6);
    }
    puVar4 = (undefined8 *)*param_4;
    if (puVar4 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)*puVar4;
      *puVar4 = local_10;
      local_10 = puVar5;
    }
    goto LAB_0011ebc0;
  case 3:
    puVar8 = (undefined4 *)param_4[1];
    uVar3 = *(undefined4 *)param_4[3];
    goto LAB_0011ebdc;
  case 4:
    uVar3 = 0;
    puVar8 = (undefined4 *)param_4[1];
LAB_0011ebdc:
    FUN_001196d0(&local_8,*puVar8,param_4[2],uVar3);
    goto LAB_0011eb20;
  case 5:
    puVar8 = (undefined4 *)param_4[1];
    uVar3 = *(undefined4 *)param_4[3];
    goto LAB_0011ec14;
  case 6:
    uVar3 = 0;
    puVar8 = (undefined4 *)param_4[1];
LAB_0011ec14:
    FUN_001198b4(&local_10,*puVar8,param_4[2],uVar3);
LAB_0011ec20:
    puVar4 = local_10;
    puVar5 = (undefined8 *)*param_4;
    if (puVar5 != (undefined8 *)0x0) {
      local_10 = &QListData::shared_null;
      local_8 = (Data *)*puVar5;
      *puVar5 = puVar4;
      FUN_00113650();
    }
    FUN_00113650(&local_10);
    break;
  case 7:
    QStandardPaths::setTestModeEnabled(*(bool *)param_4[1]);
    break;
  case 8:
    FUN_001198f4(&local_10,*(undefined4 *)param_4[1]);
    goto LAB_0011ec20;
  case 9:
    FUN_00119714(&local_8,*(undefined4 *)param_4[1]);
LAB_0011eb20:
    this = (QUrl *)&local_8;
    puVar4 = (undefined8 *)*param_4;
    if (puVar4 != (undefined8 *)0x0) {
      pDVar6 = (Data *)*puVar4;
      *puVar4 = local_8;
      local_8 = pDVar6;
    }
LAB_0011ebc0:
    QUrl::~QUrl(this);
  }
  return;
}


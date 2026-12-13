// 功能：功能未能确认；可见对 QMutex::QMutex、QSysInfo::buildAbi 的调用。
// rea decompile_all
// name: FUN_003bf414
// address: 0x3bf414
// body: available
// range: 0x3bf414-0x3bf5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bf414(long *param_1)

{
  undefined1 uVar1;
  char cVar2;
  char *****pppppcVar3;
  undefined8 *****pppppuVar4;
  long lVar5;
  undefined1 local_58 [8];
  char acStack_50 [8];
  undefined8 ****local_48;
  undefined8 *****local_40;
  undefined1 *puStack_38;
  char *****local_30;
  undefined8 *****pppppuStack_28;
  undefined8 *****local_20;
  char *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = (long)&QArrayData::shared_null;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = (long)&QHashData::shared_null;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[5] = 100;
  QMutex::QMutex((QMutex *)(param_1 + 9),0);
  local_20 = (undefined8 *****)CONCAT44(local_20._4_4_,0xf);
  local_18 = "/qtshadercache-";
  QSysInfo::buildAbi();
  local_58[0] = 0x2f;
  puStack_38 = local_58;
  local_40 = &local_30;
  local_30 = (char *****)&local_20;
  pppppuStack_28 = &local_48;
  FUN_002006b4(acStack_50,&local_40);
  FUN_001f37ac(&local_48);
  QStandardPaths::writableLocation(&local_48,0xf);
  if (*(int *)((long)local_48 + 4) != 0) {
    local_20 = &local_48;
    local_18 = acStack_50;
    FUN_0025f2c0(&local_30,&local_20);
    pppppcVar3 = (char *****)*param_1;
    *param_1 = (long)local_30;
    local_30 = pppppcVar3;
    FUN_001f37ac(&local_30);
    uVar1 = FUN_003bedf8(param_1);
    *(undefined1 *)(param_1 + 1) = uVar1;
  }
  if ((char)param_1[1] == '\0') {
    QStandardPaths::writableLocation(&local_30,10);
    local_20 = &local_30;
    local_18 = acStack_50;
    FUN_0025f2c0(&local_40,&local_20);
    pppppuVar4 = (undefined8 *****)*param_1;
    *param_1 = (long)local_40;
    local_40 = pppppuVar4;
    FUN_001f37ac(&local_40);
    FUN_001f37ac(&local_30);
    uVar1 = FUN_003bedf8(param_1);
    *(undefined1 *)(param_1 + 1) = uVar1;
  }
  lVar5 = FUN_003a10f4();
  cVar2 = FUN_002850bc(lVar5 + 0x10);
  if (cVar2 != '\0') {
    lVar5 = FUN_003a10f4();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = (undefined8 *****)0x2;
    local_18 = (char *)0x0;
    local_10 = 0;
    FUN_00284bec(&local_30,param_1);
    QMessageLogger::debug
              ((char *)&local_20,"Cache location \'%s\' writable = %d",
               (char *)((long)local_30 + (long)local_30[2]),(ulong)*(byte *)(param_1 + 1));
    FUN_002016dc(&local_30);
  }
  FUN_001f37ac(&local_48);
  FUN_001f37ac(acStack_50);
  return;
}


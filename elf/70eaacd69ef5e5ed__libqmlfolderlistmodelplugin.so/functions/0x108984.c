// 功能：功能未能确认；可见对 QUrl::QUrl、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_00108984
// address: 0x108984
// body: available
// range: 0x108984-0x108b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108984(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_8;
  
  puVar5 = param_1 + 0x13;
  *param_1 = param_2;
  QUrl::QUrl((QUrl *)(param_1 + 1));
  QUrl::QUrl((QUrl *)(param_1 + 2));
  FUN_00109ea8(param_1 + 3,0);
  *(undefined4 *)(param_1 + 0x12) = 1;
  param_1[0x10] = &QListData::shared_null;
  param_1[0x11] = &QHashData::shared_null;
  local_8 = QString::fromLatin1_helper("*",1);
  param_1[0x13] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    cVar1 = FUN_00108624(&QListData::shared_null);
    if (cVar1 == '\0') {
      QListData::realloc((int)puVar5);
    }
    else {
      uVar2 = FUN_001086d4(puVar5);
      uVar3 = QListData::detach((int)puVar5);
      uVar4 = FUN_001086d4(puVar5);
      FUN_001069fc(uVar4,param_1[0x13] + 0x10 + (long)*(int *)(param_1[0x13] + 0xc) * 8,uVar2);
      cVar1 = FUN_001085e8(uVar3);
      if (cVar1 == '\0') {
        FUN_00106a4c(uVar3);
      }
    }
  }
  cVar1 = FUN_00108624(param_1[0x13]);
  uVar2 = local_8;
  if (cVar1 == '\0') {
    FUN_00108590(local_8);
    puVar5 = (undefined8 *)QListData::append();
    *puVar5 = uVar2;
  }
  else {
    puVar5 = (undefined8 *)FUN_001088cc(puVar5,0x7fffffff,1);
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = local_8;
      FUN_00108590();
    }
  }
  FUN_00108680(&local_8);
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  *(undefined1 *)((long)param_1 + 0xa5) = 1;
  *(undefined1 *)((long)param_1 + 0xa6) = 1;
  *(undefined1 *)((long)param_1 + 0xa7) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((long)param_1 + 0xa9) = 0;
  *(undefined1 *)((long)param_1 + 0xaa) = 0;
  *(undefined1 *)((long)param_1 + 0xab) = 1;
  *(undefined1 *)((long)param_1 + 0xac) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


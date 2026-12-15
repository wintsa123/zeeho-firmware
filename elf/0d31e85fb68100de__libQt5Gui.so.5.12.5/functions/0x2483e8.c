// 功能：功能未能确认；可见对 QByteArray::startsWith、QByteArray::mid 的调用。
// rea decompile_all
// name: FUN_002483e8
// address: 0x2483e8
// body: available
// range: 0x2483e8-0x2485b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002483e8(undefined8 *param_1,char *param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *local_10;
  undefined8 *local_8;
  
  *param_1 = &QListData::shared_null;
  cVar2 = QByteArray::startsWith(param_2);
  if (cVar2 != '\0') {
    QByteArray::mid((int)param_2,6);
    pcVar5 = "png";
    do {
      if (pcVar5 == (char *)0x0) {
        iVar3 = *(int *)((long)local_10 + 4);
      }
      else {
        iVar3 = qstrcmp((QByteArray *)&local_10,pcVar5);
      }
      if (iVar3 == 0) {
        QByteArray::QByteArray((QByteArray *)&local_8,pcVar5 + -4,-1);
        cVar2 = FUN_0024839c(param_1,(QByteArray *)&local_8);
        FUN_002016dc((QByteArray *)&local_8);
        if (cVar2 == '\0') {
          QByteArray::QByteArray((QByteArray *)&local_8,pcVar5 + -4,-1);
          FUN_00248e1c(param_1,(QByteArray *)&local_8);
          FUN_002016dc((QByteArray *)&local_8);
        }
      }
      pcVar5 = pcVar5 + 0x18;
    } while (pcVar5 != "\x06");
    FUN_002016dc((QByteArray *)&local_10);
  }
  local_10 = &QListData::shared_null;
  lVar6 = 0;
  local_8 = &QListData::shared_null;
  uVar4 = FUN_00247e34();
  FUN_002480e0(uVar4,(param_3 != 0) + '\x01',(QByteArray *)&local_10,&local_8);
  while( true ) {
    if (*(int *)((long)local_10 + 0xc) - *(int *)(local_10 + 1) <= (int)lVar6) break;
    cVar2 = FUN_0020d8a0(local_10 + lVar6 + *(int *)(local_10 + 1) + 2,param_2);
    if (cVar2 != '\0') {
      puVar1 = local_8 + *(int *)(local_8 + 1) + lVar6 + 2;
      cVar2 = FUN_0024839c(param_1,puVar1);
      if (cVar2 == '\0') {
        FUN_00248e1c(param_1,puVar1);
      }
    }
    lVar6 = lVar6 + 1;
  }
  FUN_0020df48(&local_8);
  FUN_0020df48((QByteArray *)&local_10);
  return param_1;
}


// 功能：功能未能确认；可见对 QPixmap::depth、QPixmap::size 的调用。
// rea decompile_all
// name: FUN_00216ca4
// address: 0x216ca4
// body: available
// range: 0x216ca4-0x216e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00216ca4(double param_1,QPixmap *param_2,QPixmap *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  QPixmap *pQVar5;
  char local_20 [24];
  char *local_8;
  
  if (DAT_0049db08 == '\0') {
    FUN_00216970();
  }
  iVar1 = QPixmap::depth(param_2);
  if ((iVar1 == 1) && (iVar1 = QPixmap::depth(param_3), iVar1 == 1)) {
    uVar2 = QPixmap::size(param_2);
    uVar3 = QPixmap::size(param_3);
    if (((int)uVar2 == (int)uVar3) && ((int)((ulong)uVar2 >> 0x20) == (int)((ulong)uVar3 >> 0x20)))
    {
      pvVar4 = operator_new(0x40);
      FUN_0021693c(pvVar4,0);
      pQVar5 = operator_new(0x20);
      QPixmap::QPixmap(pQVar5,param_2);
      *(QPixmap **)((long)pvVar4 + 8) = pQVar5;
      *(undefined ***)pQVar5 = &PTR__QBitmap_00487be0;
      pQVar5 = operator_new(0x20);
      QPixmap::QPixmap(pQVar5,param_3);
      *(undefined4 *)((long)pvVar4 + 4) = 0x18;
      *(QPixmap **)((long)pvVar4 + 0x10) = pQVar5;
      *(undefined ***)pQVar5 = &PTR__QBitmap_00487be0;
      if (param_4 < 0) {
        iVar1 = QPixmap::width(param_2);
        param_4 = (int)((double)(iVar1 / 2) / param_1);
      }
      *(short *)((long)pvVar4 + 0x38) = (short)param_4;
      if (param_5 < 0) {
        iVar1 = QPixmap::height(param_2);
        param_5 = (int)((double)(iVar1 / 2) / param_1);
      }
      *(short *)((long)pvVar4 + 0x3a) = (short)param_5;
      return pvVar4;
    }
  }
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  QMessageLogger::warning(local_20,"QCursor: Cannot create bitmap cursor; invalid bitmap(s)");
  pvVar4 = DAT_0049db10;
  FUN_00205278(DAT_0049db10);
  return pvVar4;
}


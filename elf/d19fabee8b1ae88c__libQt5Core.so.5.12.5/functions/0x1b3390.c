// 功能：功能未能确认；可见对 QByteArray::QByteArray、QMessageLogger::warning 的调用。
// rea decompile_all
// name: qCompress
// address: 0x1b3390
// body: available
// range: 0x1b3390-0x1b356f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qCompress(unsigned char const*, int, int) */

void qCompress(uchar *param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  QByteArray *in_x8;
  long local_30;
  undefined4 *local_28;
  QByteArray *local_20;
  ulong local_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_2 == 0) {
    QByteArray::QByteArray(in_x8,4,'\0');
  }
  else if (param_1 == (uchar *)0x0) {
    local_20 = (QByteArray *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"qCompress: Data is null");
    *(undefined4 **)in_x8 = &QArrayData::shared_null;
  }
  else {
    if (10 < param_3 + 1U) {
      param_3 = -1;
    }
    local_30 = (long)(param_2 / 100 + param_2 + 0xd);
    local_28 = &QArrayData::shared_null;
    while( true ) {
                    /* try { // try from 001b3464 to 001b3553 has its CatchHandler @ 001b3570 */
      QByteArray::resize((QByteArray *)&local_28,(int)local_30 + 4);
      lVar2 = FUN_001aed88((QByteArray *)&local_28);
      iVar1 = z_compress2(lVar2 + 4,&local_30,param_1,(long)param_2,param_3);
      if (iVar1 == -4) break;
      if (iVar1 == 0) {
        QByteArray::resize((QByteArray *)&local_28,(int)local_30 + 4);
        local_18 = local_18 & 0xffffffff00000000;
        local_20 = (QByteArray *)&local_28;
        FUN_001b37c8(&local_20,(uint)param_2 >> 0x18);
        local_18._0_4_ = 1;
        local_20 = (QByteArray *)&local_28;
        FUN_001b37c8(&local_20,(uint)param_2 >> 0x10 & 0xff);
        local_18._0_4_ = 2;
        local_20 = (QByteArray *)&local_28;
        FUN_001b37c8(&local_20,(uint)param_2 >> 8 & 0xff);
        local_18 = CONCAT44(local_18._4_4_,3);
        local_20 = (QByteArray *)&local_28;
        FUN_001b37c8(&local_20,param_2);
        goto LAB_001b3554;
      }
      if (iVar1 != -5) goto LAB_001b3554;
      local_30 = local_30 << 1;
    }
    local_20 = (QByteArray *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"qCompress: Z_MEM_ERROR: Not enough memory");
    QByteArray::resize((QByteArray *)&local_28,0);
LAB_001b3554:
    *(undefined4 **)in_x8 = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_00198484((QByteArray *)&local_28);
  }
  return;
}


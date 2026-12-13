// 功能：QImage：转换 ToFormat_helper。
// rea decompile_all
// name: QImage::convertToFormat_helper
// address: 0x23ad04
// body: available
// range: 0x23ad04-0x23af1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::convertToFormat_helper(QImage::Format, QFlags<Qt::ImageConversionFlag>) const */

QImage * QImage::convertToFormat_helper
                   (QImage *param_1,QImage *param_2,ulong param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  QImage *this;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  QImage aQStack_40 [24];
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)(param_2 + 0x18);
  if (lVar6 == 0) {
LAB_0023ad38:
    QImage(param_1,param_2);
    return param_1;
  }
  uVar1 = *(uint *)(lVar6 + 0x30);
  uVar3 = (uint)param_3;
  if (uVar1 == uVar3) goto LAB_0023ad38;
  if ((uVar3 == 0) || (uVar1 == 0)) {
    QImage(param_1);
    return param_1;
  }
  pcVar7 = *(code **)(&DAT_0049a870 + ((long)(int)uVar1 * 0x1c + (long)(int)uVar3) * 8);
  if (pcVar7 == (code *)0x0 && 3 < (int)uVar3) {
    if ((int)uVar1 < 4) goto LAB_0023ae28;
    if ((((0x1b < uVar3) || ((1L << (param_3 & 0x3f) & 0xe7a0020U) == 0)) || (0x1b < uVar1)) ||
       ((1L << ((ulong)uVar1 & 0x3f) & 0xe7a0020U) == 0)) {
      pcVar7 = (code *)&LAB_00241ec4;
LAB_0023ae54:
      this = aQStack_40;
      QImage(this,*(undefined4 *)(lVar6 + 4),*(undefined4 *)(lVar6 + 8),param_3 & 0xffffffff);
      cVar2 = isNull(this);
      lVar6 = local_28;
      if (cVar2 == '\0') {
        uVar4 = offset(param_2);
        uVar5 = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(lVar6 + 0x58) = uVar4;
        FUN_002392c0(local_28,uVar5);
        (*pcVar7)(local_28,*(undefined8 *)(param_2 + 0x18),param_4);
        FUN_0023e1e8(param_1,this);
      }
      else {
        local_20 = 2;
        uStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::warning((char *)&local_20,"QImage: out of memory, returning null image");
        QImage(param_1);
      }
      goto LAB_0023aeac;
    }
    if (uVar3 == 0x1b) {
      pcVar7 = FUN_002420ac;
      goto LAB_0023ae54;
    }
    uVar4 = 0x1b;
  }
  else {
    if (pcVar7 != (code *)0x0) goto LAB_0023ae54;
LAB_0023ae28:
    cVar2 = hasAlphaChannel(param_2);
    if (cVar2 == '\0') {
      uVar4 = 4;
    }
    else {
      uVar4 = 5;
    }
  }
  this = (QImage *)&local_20;
  convertToFormat_helper(this,param_2,uVar4,param_4);
  cVar2 = convertToFormat_inplace(this,param_3 & 0xffffffff,param_4);
  if (cVar2 == '\0') {
    convertToFormat_helper(param_1,this,param_3 & 0xffffffff,param_4);
  }
  else {
    FUN_0023e1e8(param_1,this);
  }
LAB_0023aeac:
  ~QImage(this);
  return param_1;
}


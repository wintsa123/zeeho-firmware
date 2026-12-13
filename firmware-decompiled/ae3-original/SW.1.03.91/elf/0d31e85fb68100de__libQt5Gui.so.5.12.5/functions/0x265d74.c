// 功能：功能未能确认；可见对 QIODevice::readLine、strstr 的调用。
// rea decompile_all
// name: FUN_00265d74
// address: 0x265d74
// body: available
// range: 0x265d74-0x265fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00265d74(char *param_1,int param_2,int param_3,QImage *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  byte *pbVar9;
  int iVar10;
  QImage aQStack_150 [24];
  undefined8 local_138;
  char acStack_130 [304];
  
  do {
    lVar6 = QIODevice::readLine(param_1,(longlong)acStack_130);
    if (lVar6 < 1) {
      return 0;
    }
    acStack_130[lVar6] = '\0';
    pcVar7 = strstr(acStack_130,"0x");
  } while (pcVar7 == (char *)0x0);
  uVar8 = QImage::size(param_4);
  if (((param_2 != (int)uVar8) || (param_3 != (int)((ulong)uVar8 >> 0x20))) ||
     (iVar3 = QImage::format(param_4), iVar3 != 2)) {
    QImage::QImage(aQStack_150,param_2,param_3,2);
    uVar8 = *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(param_4 + 0x18) = local_138;
    local_138 = uVar8;
    QImage::~QImage(aQStack_150);
    cVar2 = QImage::isNull(param_4);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  QImage::fill(param_4,0);
  QImage::setColorCount(param_4,2);
  QImage::setColor(param_4,0,0xffffffff);
  QImage::setColor(param_4,1,0xff000000);
  pbVar9 = (byte *)QImage::scanLine(param_4,0);
  iVar3 = 0;
  iVar10 = 0;
  while( true ) {
    while( true ) {
      if (param_3 <= iVar10) {
        return 1;
      }
      if (pcVar7 == (char *)0x0) break;
      uVar1 = (byte)pcVar7[2] - 0x30;
      if (9 < uVar1) {
        iVar4 = toupper((uint)(byte)pcVar7[2]);
        uVar1 = iVar4 - 0x37;
      }
      uVar5 = (byte)pcVar7[3] - 0x30;
      if (9 < uVar5) {
        iVar4 = toupper((uint)(byte)pcVar7[3]);
        uVar5 = iVar4 - 0x37;
      }
      *pbVar9 = (char)uVar1 * '\x10' | (byte)uVar5;
      iVar3 = iVar3 + 1;
      pbVar9 = pbVar9 + 1;
      if (((param_2 + 7) / 8 == iVar3) && (iVar10 = iVar10 + 1, iVar10 < param_3)) {
        pbVar9 = (byte *)QImage::scanLine(param_4,iVar10);
        iVar3 = 0;
      }
      pcVar7 = strstr(pcVar7 + 2,"0x");
    }
    lVar6 = QIODevice::readLine(param_1,(longlong)acStack_130);
    if (lVar6 < 1) break;
    acStack_130[lVar6] = '\0';
    pcVar7 = strstr(acStack_130,"0x");
  }
  return 1;
}


// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QRegExp::QRegExp 的调用。
// rea decompile_all
// name: FUN_00265920
// address: 0x265920
// body: available
// range: 0x265920-0x265c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00265920(char *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  undefined8 *puVar6;
  bool bVar7;
  long lVar8;
  QRegExp aQStack_158 [8];
  QRegExp aQStack_150 [8];
  undefined8 *local_148;
  QByteArray aQStack_140 [8];
  undefined8 local_138;
  ulong local_130 [38];
  
  local_130[0] = QString::fromLatin1_helper("^#define[ \t]+[a-zA-Z0-9._]+[ \t]+",0x20);
  QRegExp::QRegExp(aQStack_158,local_130,1,0);
  lVar8 = 0;
  FUN_001f37ac(local_130);
  local_130[0] = QString::fromLatin1_helper("[0-9]+",6);
  QRegExp::QRegExp(aQStack_150,local_130,1,0);
  FUN_001f37ac(local_130);
  lVar4 = 0;
  local_130[0] = local_130[0] & 0xffffffffffffff00;
  do {
    if ((char)local_130[0] == '#') {
      *(undefined1 *)((long)local_130 + lVar4 + -1) = 0;
      local_148 = &QArrayData::shared_null;
      sVar5 = strlen((char *)local_130);
      puVar6 = (undefined8 *)QString::fromLatin1_helper((char *)local_130,(int)sVar5);
      local_138 = local_148;
      local_148 = puVar6;
      FUN_001f37ac(&local_138);
      iVar1 = QRegExp::indexIn(aQStack_158,&local_148,0,0);
      if (iVar1 == 0) {
        uVar2 = QRegExp::matchedLength();
        iVar1 = QRegExp::indexIn(aQStack_150,&local_148,uVar2,0);
        iVar3 = QRegExp::matchedLength();
        if (iVar1 != iVar3) goto LAB_00265a58;
        iVar1 = QRegExp::matchedLength();
        QByteArray::QByteArray(aQStack_140,(char *)((long)local_130 + (long)iVar1),-1);
        QByteArray::trimmed_helper(aQStack_140);
        iVar1 = QByteArray::toInt((bool *)&local_138,0);
        *param_2 = iVar1;
        FUN_002016dc(&local_138);
        FUN_002016dc(aQStack_140);
        lVar8 = QIODevice::readLine(param_1,(longlong)local_130);
        if (lVar8 < 1) goto LAB_00265a58;
        *(undefined1 *)((long)local_130 + lVar8 + -1) = 0;
        sVar5 = strlen((char *)local_130);
        puVar6 = (undefined8 *)QString::fromLatin1_helper((char *)local_130,(int)sVar5);
        local_138 = local_148;
        local_148 = puVar6;
        FUN_001f37ac(&local_138);
        iVar1 = QRegExp::indexIn(aQStack_158,&local_148,0,0);
        if (iVar1 != 0) goto LAB_00265a58;
        uVar2 = QRegExp::matchedLength();
        iVar1 = QRegExp::indexIn(aQStack_150,&local_148,uVar2,0);
        iVar3 = QRegExp::matchedLength();
        if (iVar1 != iVar3) goto LAB_00265a58;
        iVar1 = QRegExp::matchedLength();
        QByteArray::QByteArray(aQStack_140,(char *)((long)local_130 + (long)iVar1),-1);
        QByteArray::trimmed_helper(aQStack_140);
        iVar1 = QByteArray::toInt((bool *)&local_138,0);
        *param_3 = iVar1;
        FUN_002016dc(&local_138);
        FUN_002016dc(aQStack_140);
        if (0x7ffe < *param_2 - 1U) goto LAB_00265a58;
        bVar7 = *param_3 - 1U < 0x7fff;
      }
      else {
LAB_00265a58:
        bVar7 = false;
      }
      FUN_001f37ac(&local_148);
      goto LAB_00265a64;
    }
    lVar4 = QIODevice::readLine(param_1,(longlong)local_130);
  } while ((lVar4 - 1U < 0x12a) && (lVar8 = lVar8 + lVar4, lVar8 < 0x1000));
  bVar7 = false;
LAB_00265a64:
  QRegExp::~QRegExp(aQStack_150);
  QRegExp::~QRegExp(aQStack_158);
  return bVar7;
}


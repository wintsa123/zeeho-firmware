// 功能：功能未能确认；可见对 QStringRef::compare、QStringRef::indexOf 的调用。
// rea decompile_all
// name: FUN_00320604
// address: 0x320604
// body: available
// range: 0x320604-0x320a0f inclusive
// range: 0x320a48-0x320ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00320604(long param_1)

{
  int iVar1;
  int iVar2;
  QXmlUtils *pQVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  QByteArray *pQVar9;
  long lVar10;
  char *pcVar11;
  QXmlUtils **ppQVar12;
  long lVar13;
  QTextDecoder *pQVar14;
  QXmlUtils *local_58;
  QXmlUtils *pQStack_50;
  QXmlUtils *local_48;
  QXmlUtils *local_40;
  QXmlUtils *local_38;
  QXmlUtils *local_30;
  int local_28;
  int iStack_24;
  QXmlUtils *local_20;
  int local_18;
  int local_14;
  QXmlUtils *local_10;
  undefined8 local_8;
  
  local_58 = (QXmlUtils *)&QArrayData::shared_null;
  FUN_0019e71c((QByteArray *)&local_10,&DAT_0043dc8b);
  iVar8 = QStringRef::compare((QStringRef *)(param_1 + 0x208),(ulong)local_10 & 0xffffffff,local_8,1
                             );
  if (iVar8 != 0) {
                    /* try { // try from 00320670 to 00320817 has its CatchHandler @ 00320a40 */
    iVar8 = QStringRef::indexOf((QStringRef *)(param_1 + 0x208),0x20,0,1);
    if (iVar8 == -1) {
      ppQVar12 = &local_20;
      FUN_0032766c(ppQVar12,"Unsupported XML version.",0,0xffffffff);
      pQVar3 = local_58;
      local_58 = local_20;
      local_20 = pQVar3;
    }
    else {
      ppQVar12 = &local_30;
      FUN_0032766c(ppQVar12,"Invalid XML version string.",0,0xffffffff);
      pQVar3 = local_58;
      local_58 = local_30;
      local_30 = pQVar3;
    }
    FUN_00198570(ppQVar12);
  }
  iVar8 = *(int *)(param_1 + 600);
  lVar13 = 0;
  cVar6 = '\0';
  while (local_58 == (QXmlUtils *)&QArrayData::shared_null) {
    if (iVar8 < (int)lVar13) goto LAB_003209e4;
    local_30 = (QXmlUtils *)(param_1 + 0x248);
    lVar10 = *(long *)(param_1 + 0x250) + lVar13 * 0x20;
    iVar1 = *(int *)(lVar10 + 8);
    iVar2 = iVar1 + -1;
    local_28 = iVar1 + *(int *)(*(long *)(param_1 + 0x250) + lVar13 * 0x20);
    iStack_24 = *(int *)(lVar10 + 4) - iVar1;
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    local_18 = *(int *)(lVar10 + 0x18) + *(int *)(lVar10 + 0x10);
    local_14 = *(int *)(lVar10 + 0x14) - *(int *)(lVar10 + 0x18);
    local_20 = local_30;
    cVar5 = cVar6;
    if (iVar2 == 0) {
      FUN_0019e71c((QByteArray *)&local_10,"encoding");
      cVar4 = operator==(local_10,local_8,&local_30);
      if (cVar4 != '\0') {
        *(QXmlUtils **)(param_1 + 0x218) = local_20;
        *(int *)(param_1 + 0x220) = local_18;
        *(int *)(param_1 + 0x224) = local_14;
        if (cVar6 != '\0') {
          FUN_0032766c(&pQStack_50,"The standalone pseudo attribute must appear after the encoding."
                       ,0,0xffffffff);
          pQVar3 = local_58;
          local_58 = pQStack_50;
          pQStack_50 = pQVar3;
          FUN_00198570(&pQStack_50);
        }
        FUN_001e86d8((QByteArray *)&local_10,&local_20);
        cVar4 = QXmlUtils::isEncName(local_10,local_8);
        if (cVar4 == '\0') {
          FUN_0032766c(&local_38,"%1 is an invalid encoding name.",0,0xffffffff);
          FUN_001e86d8((QByteArray *)&local_10,&local_20);
          ppQVar12 = &local_48;
                    /* try { // try from 0032083c to 0032083f has its CatchHandler @ 00320a10 */
          QString::arg(ppQVar12,&local_38,local_10,local_8,0,0x20);
          pQVar3 = local_58;
          local_58 = local_48;
          local_48 = pQVar3;
        }
        else {
                    /* try { // try from 0032086c to 0032086f has its CatchHandler @ 00320a40 */
          QStringRef::toLatin1();
                    /* try { // try from 00320874 to 00320877 has its CatchHandler @ 00320a20 */
          lVar10 = QTextCodec::codecForName((QByteArray *)&local_10);
          FUN_00198484((QByteArray *)&local_10);
          if (lVar10 != 0) {
            if ((*(long *)(param_1 + 0xb0) != lVar10) &&
               ((*(byte *)(param_1 + 0x229) >> 3 & 1) == 0)) {
              *(long *)(param_1 + 0xb0) = lVar10;
              pQVar14 = *(QTextDecoder **)(param_1 + 0xb8);
              if (pQVar14 != (QTextDecoder *)0x0) {
                QTextDecoder::~QTextDecoder(pQVar14);
                operator_delete(pQVar14);
              }
                    /* try { // try from 00320918 to 003209ab has its CatchHandler @ 00320a40 */
              pQVar14 = (QTextDecoder *)QTextCodec::makeDecoder(*(QTextCodec **)(param_1 + 0xb0),0);
              *(QTextDecoder **)(param_1 + 0xb8) = pQVar14;
              pcVar11 = (char *)FUN_001aed88(param_1 + 0x40);
              QTextDecoder::toUnicode
                        (pQVar14,(QString *)(param_1 + 0x60),pcVar11,*(int *)(param_1 + 0x58));
            }
            goto LAB_00320ab0;
          }
                    /* try { // try from 003208a0 to 003208a3 has its CatchHandler @ 00320a40 */
          FUN_0032766c(&local_38,"Encoding %1 is unsupported",0,0xffffffff);
          FUN_001e86d8((QByteArray *)&local_10,&local_20);
          ppQVar12 = &local_40;
                    /* try { // try from 003208c8 to 003208cb has its CatchHandler @ 00320a3c */
          QString::arg(ppQVar12,&local_38,local_10,local_8,0,0x20);
          pQVar3 = local_58;
          local_58 = local_40;
          local_40 = pQVar3;
        }
        FUN_00198570(ppQVar12);
        pQVar9 = (QByteArray *)&local_38;
        goto LAB_0032085c;
      }
      FUN_0019e71c((QByteArray *)&local_10,"standalone");
      cVar5 = operator==(local_10,local_8,&local_30);
      if (cVar5 == '\0') goto LAB_00320948;
      FUN_0019e71c((QByteArray *)&local_10,&DAT_00440efe);
      cVar6 = operator==(local_10,local_8,&local_20);
      if (cVar6 == '\0') {
        FUN_0019e71c((QByteArray *)&local_10,&DAT_0041edaf);
        cVar6 = operator==(local_10,local_8,&local_20);
        if (cVar6 == '\0') {
          FUN_0032766c(&local_38,"Standalone accepts only yes or no.",0,0xffffffff);
          pQVar3 = local_58;
          local_58 = local_38;
          local_38 = pQVar3;
          FUN_00198570(&local_38);
          goto LAB_00320ab0;
        }
        bVar7 = *(byte *)(param_1 + 0x228) & 0xf7;
        cVar5 = cVar6;
      }
      else {
        bVar7 = *(byte *)(param_1 + 0x228) | 8;
        cVar5 = cVar6;
      }
      *(byte *)(param_1 + 0x228) = bVar7;
    }
    else {
LAB_00320948:
      FUN_0032766c((QByteArray *)&local_10,"Invalid attribute in XML declaration.",0,0xffffffff);
      pQVar3 = local_58;
      local_58 = local_10;
      local_10 = pQVar3;
      pQVar9 = (QByteArray *)&local_10;
LAB_0032085c:
      FUN_00198570(pQVar9);
      cVar5 = cVar6;
    }
LAB_00320ab0:
    lVar13 = lVar13 + 1;
    cVar6 = cVar5;
  }
                    /* try { // try from 00320a50 to 00320a53 has its CatchHandler @ 00320a40 */
  FUN_0031e450(param_1,&local_58);
LAB_003209e4:
  *(undefined4 *)(param_1 + 600) = 0xffffffff;
  FUN_00198570(&local_58);
  return;
}


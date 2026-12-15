// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextHtmlParser::dumpHtml、QMessageLogger::debug、FUN_41b313c8、QString::QString、FUN_41af0412，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_41bcd1bb，包含循环遍历。
// 名称：FUN_41b3280c
// 地址：0x41b3280c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3280c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QTextStream *pQVar4;
  int iVar5;
  int local_5c;
  QString aQStack_58 [4];
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  for (iVar5 = 0; iVar5 < *(int *)(*param_1 + 4); iVar5 = iVar5 + 1) {
    local_3c = 1;
    uStack_38 = 0x203;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtexthtmlparser.cpp";
    local_30 = "void QTextHtmlParser::dumpHtml()";
    local_2c = "default";
    QMessageLogger::debug();
    *(undefined1 *)(local_5c + 0x14) = 0;
    iVar1 = FUN_41b313c8(param_1,iVar5);
    QString::QString(aQStack_58,iVar1 << 2,0x20);
    FUN_41af0412(&local_54,aQStack_58);
    uVar2 = FUN_41ad6b32(&local_5c,*(int *)(local_54 + 0xc) + local_54);
    puVar3 = (undefined4 *)FUN_41b34418(param_1,iVar5);
    local_50 = *puVar3;
    FUN_41ad6a76();
    FUN_41af0412(&local_4c,&local_50);
    puVar3 = (undefined4 *)FUN_41ad6b32(uVar2,*(int *)(local_4c + 0xc) + local_4c);
    QTextStream::operator<<((QTextStream *)*puVar3,':');
    puVar3 = (undefined4 *)FUN_41ad6b0a(puVar3);
    iVar1 = FUN_41b34418(param_1,iVar5);
    local_48 = *(undefined4 *)(iVar1 + 4);
    FUN_41ad6a76();
    FUN_41ae827e(&local_44,&DAT_41bcd1bb);
    QString::replace((QString *)&local_48,10,local_44,uStack_40,1);
    pQVar4 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar3,'\"');
    pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)&local_48);
    QTextStream::operator<<(pQVar4,'\"');
    FUN_41ad6b0a(puVar3);
    FUN_41ad6ade((QString *)&local_48);
    FUN_41adc2cc(&local_4c);
    FUN_41ad6ade(&local_50);
    FUN_41adc2cc(&local_54);
    FUN_41ad6ade(aQStack_58);
    FUN_41ad6ecc(&local_5c);
  }
  return;
}

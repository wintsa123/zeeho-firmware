// 功能：QDomDocument：创建 ProcessingInstruction。
// 名称：createProcessingInstruction
// 地址：0x1fdb0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::createProcessingInstruction(QString const&, QString const&) */

QString * QDomDocument::createProcessingInstruction(QString *param_1,QString *param_2)

{
  void *pvVar1;
  QDomProcessingInstructionPrivate *pQVar2;

  if (*(int *)param_2 == 0) {
    pvVar1 = operator_new(0x44);
    FUN_0001f1c0();
    *(void **)param_2 = pvVar1;
  }
  pQVar2 = (QDomProcessingInstructionPrivate *)FUN_0001fcaa(*(undefined4 *)param_2);
  QDomProcessingInstruction::QDomProcessingInstruction((QDomProcessingInstruction *)param_1,pQVar2);
  return param_1;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDomTextPrivate::splitText、QMessageLogger::warning、FUN_0001c59c、QString::mid、operator_new，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e3f0
// 地址：0x1e3f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0001e3f0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  void *pvVar3;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (((*(byte *)(param_1 + 0x2c) & 2) == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '@';
    local_34[5] = '\x14';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pvVar3 = (void *)0x0;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/xml/dom/qdom.cpp";
    local_28 = "QDomTextPrivate* QDomTextPrivate::splitText(int)";
    local_24 = "default";
    QMessageLogger::warning
              (local_34,"QDomText::splitText  The node has no parent. So I can not split");
  }
  else {
    uVar2 = FUN_0001c59c();
    QString::mid((int)local_34,param_1 + 0x20);
    pvVar3 = operator_new(0x38);
    FUN_0001e2f8(pvVar3,uVar2,0,local_34);
    FUN_00021dbe(local_34);
    QString::truncate(param_1 + 0x20);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x1e490);
      (*pcVar1)();
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(int **)(param_1 + 0x10),pvVar3,param_1);
  }
  return pvVar3;
}

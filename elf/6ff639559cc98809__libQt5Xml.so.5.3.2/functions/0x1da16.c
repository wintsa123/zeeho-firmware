// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode、FUN_00021d6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001da16
// 地址：0x1da16
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001da16(int param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  QString *local_24;
  QString *pQStack_20;

  local_24 = param_2;
  pQStack_20 = param_3;
  local_24 = (QString *)QHashData::firstNode(*(QHashData **)(param_1 + 4));
  while( true ) {
    if (local_24 == *(QString **)(param_1 + 4)) {
      return 0;
    }
    iVar2 = *(int *)(local_24 + 0xc);
    if (((*(undefined4 **)(iVar2 + 0x24) != &QArrayData::shared_null) &&
        (iVar1 = operator==((QString *)(iVar2 + 0x28),param_2), iVar1 != 0)) &&
       (iVar1 = operator==((QString *)(iVar2 + 0x1c),param_3), iVar1 != 0)) break;
    FUN_00021d6a(&local_24);
  }
  return iVar2;
}

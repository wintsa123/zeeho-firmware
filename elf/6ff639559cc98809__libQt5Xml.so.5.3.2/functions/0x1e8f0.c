// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c3f0、FUN_00021dbe、endl、QHashData::firstNode、FUN_00021d6a，使用字符串 "<!DOCTYPE"，并访问全局量 LAB_0001e974，根据条件分支处理。
// 名称：FUN_0001e8f0
// 地址：0x1e8f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001e8f0(int param_1,QTextStream *param_2,undefined4 param_3,undefined4 param_4)

{
  QTextStream *pQVar1;
  int local_28;
  QTextStream *local_24;
  undefined4 uStack_20;

  if (*(int *)(*(int *)(param_1 + 0x1c) + 4) == 0) {
    return;
  }
  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,"<!DOCTYPE ");
  QTextStream::operator<<(pQVar1,(QString *)(param_1 + 0x1c));
  if (*(undefined4 **)(param_1 + 0x40) == &QArrayData::shared_null) {
    if (*(undefined4 **)(param_1 + 0x44) == &QArrayData::shared_null) goto LAB_0001e974;
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2," SYSTEM ");
  }
  else {
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2," PUBLIC ");
    FUN_0001c3f0((QString *)&local_24,param_1 + 0x40);
    QTextStream::operator<<(pQVar1,(QString *)&local_24);
    FUN_00021dbe((QString *)&local_24);
    if (*(undefined4 **)(param_1 + 0x44) == &QArrayData::shared_null) goto LAB_0001e974;
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,' ');
  }
  FUN_0001c3f0((QString *)&local_24,param_1 + 0x44);
  QTextStream::operator<<(pQVar1,(QString *)&local_24);
  FUN_00021dbe((QString *)&local_24);
LAB_0001e974:
  if ((0 < *(int *)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0xc)) ||
     (0 < *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0xc))) {
    pQVar1 = (QTextStream *)QTextStream::operator<<(param_2," [");
    endl(pQVar1);
    local_28 = QHashData::firstNode(*(QHashData **)(*(int *)(param_1 + 0x3c) + 4));
    while (*(int *)(*(int *)(param_1 + 0x3c) + 4) != local_28) {
      (**(code **)(**(int **)(local_28 + 0xc) + 0x30))(*(int **)(local_28 + 0xc),param_2,0,param_4);
      FUN_00021d6a(&local_28);
    }
    local_24 = (QTextStream *)QHashData::firstNode(*(QHashData **)(*(int *)(param_1 + 0x38) + 4));
    while (*(QTextStream **)(*(int *)(param_1 + 0x38) + 4) != local_24) {
      (**(code **)(**(int **)(local_24 + 0xc) + 0x30))(*(int **)(local_24 + 0xc),param_2,0,param_4);
      FUN_00021d6a(&local_24);
    }
    QTextStream::operator<<(param_2,']');
  }
  pQVar1 = (QTextStream *)QTextStream::operator<<(param_2,'>');
  endl(pQVar1);
  return;
}

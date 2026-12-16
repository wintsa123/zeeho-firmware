// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dlerror、strlen、QString::fromLocal8Bit_helper、QString::QString、FUN_414dac68，根据条件分支处理，返回处理结果。
// 名称：FUN_415980c8
// 地址：0x415980c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415980c8(QString *param_1,undefined2 *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  QString *local_18;
  undefined2 *local_14;

  local_18 = param_1;
  local_14 = param_2;
  __s = (char *)dlerror();
  if (__s == (char *)0x0) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    sVar1 = strlen(__s);
    QString::fromLocal8Bit_helper((QString *)&local_18,__s,sVar1);
    QString::QString(param_1,*(int *)(local_18 + 4) + 2,0);
    iVar2 = *(int *)param_1;
    local_14 = (undefined2 *)(iVar2 + *(int *)(iVar2 + 0xc) + 2);
    *(undefined2 *)(iVar2 + *(int *)(iVar2 + 0xc)) = 0x28;
    FUN_414dac68((QString *)&local_18,&local_14);
    *local_14 = 0x29;
    FUN_414d7bdc((QString *)&local_18);
  }
  return param_1;
}

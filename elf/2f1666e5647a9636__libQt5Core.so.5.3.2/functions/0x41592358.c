// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::reserve、FUN_41592228、QByteArray::QByteArray、FUN_414d7bbc，使用字符串 "[ "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41592358
// 地址：0x41592358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41592358(int *param_1,QByteArray *param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  QByteArray *pQStack_1c;
  int iStack_18;

  if (param_1 == (int *)0x0) {
    iVar2 = 0x10;
  }
  else {
    iVar2 = *param_1;
  }
  piVar3 = param_1;
  pQStack_1c = param_2;
  iStack_18 = param_3;
  QByteArray::reserve(param_2,*(int *)(*(int *)param_2 + 4) + iVar2);
  if (param_4 == 0) {
    pcVar1 = "[\n";
  }
  else {
    pcVar1 = "[";
  }
  QByteArray::operator+=(param_2,pcVar1);
  FUN_41592228(param_1,param_2,(param_4 ^ 1) + param_3,param_4,piVar3);
  QByteArray::QByteArray((QByteArray *)&pQStack_1c,param_3 << 2,' ');
  QByteArray::operator+=(param_2,(QByteArray *)&pQStack_1c);
  FUN_414d7bbc((QByteArray *)&pQStack_1c);
  if (param_4 == 0) {
    pcVar1 = "]\n";
  }
  else {
    pcVar1 = "]";
  }
  QByteArray::operator+=(param_2,pcVar1);
  return;
}

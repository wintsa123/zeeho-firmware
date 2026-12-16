// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_41591ed0、QByteArray::append、FUN_414d7bbc，使用字符串 ", "，根据条件分支处理，包含循环遍历。
// 名称：FUN_41592228
// 地址：0x41592228
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41592228(int param_1,QByteArray *param_2,int param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  QByteArray aQStack_30 [4];
  undefined4 local_2c [2];

  if ((param_1 != 0) && (*(uint *)(param_1 + 4) >> 1 != 0)) {
    QByteArray::QByteArray(aQStack_30,param_3 << 2,' ');
    pcVar1 = ",";
    uVar2 = 0;
    if (param_4 == 0) {
      pcVar1 = ",\n";
    }
    while( true ) {
      QByteArray::operator+=(param_2,aQStack_30);
      local_2c[0] = *(undefined4 *)(param_1 + uVar2 * 4 + *(int *)(param_1 + 8));
      FUN_41591ed0(param_1,local_2c,param_2,param_3,param_4);
      uVar2 = uVar2 + 1;
      if (uVar2 == *(uint *)(param_1 + 4) >> 1) break;
      QByteArray::operator+=(param_2,pcVar1);
    }
    if (param_4 == 0) {
      QByteArray::append(param_2,'\n');
    }
    FUN_414d7bbc(aQStack_30);
  }
  return;
}

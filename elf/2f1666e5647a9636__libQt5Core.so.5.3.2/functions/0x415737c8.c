// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157376a、QString::left、QString::QString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415737c8
// 地址：0x415737c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415737c8(QString *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  FUN_4157376a(param_2);
  iVar2 = (int)*(short *)(param_2 + 8);
  if (iVar2 + 1 == 0) {
    uVar1 = 0x2e;
  }
  else {
    if (iVar2 != 0) {
      QString::left((int)param_1);
      return param_1;
    }
    uVar1 = 0x2f;
  }
  QString::QString(param_1,uVar1,iVar2,iVar2 + 1,param_4);
  return param_1;
}

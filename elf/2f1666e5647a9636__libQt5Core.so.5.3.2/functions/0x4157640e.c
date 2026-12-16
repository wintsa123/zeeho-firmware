// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41576400、fdatasync、__errno_location、qt_error_string、QAbstractFileEngine::setError，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157640e
// 地址：0x4157640e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4157640e(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  QAbstractFileEngine *pQVar2;
  undefined4 uStack_14;

  pQVar2 = *(QAbstractFileEngine **)(param_1 + 0xc);
  uStack_14 = param_2;
  iVar1 = FUN_41576400();
  iVar1 = fdatasync(iVar1);
  if (iVar1 != 0) {
    __errno_location();
    qt_error_string((int)&uStack_14);
    QAbstractFileEngine::setError(pQVar2,2,&uStack_14,extraout_r3,param_1);
    FUN_414d7bdc(&uStack_14);
  }
  return iVar1 == 0;
}

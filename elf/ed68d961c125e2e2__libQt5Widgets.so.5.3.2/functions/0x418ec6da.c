// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMenu::qt_metacall、FUN_418ea988、FUN_418e80c6，根据条件分支处理，返回处理结果。
// 名称：FUN_418ec6da
// 地址：0x418ec6da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418ec6da(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  iVar1 = QMenu::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 2) {
        FUN_418ea988(param_1,0,iVar1,param_4,uVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 2) {
        FUN_418e80c6(iVar1,param_4);
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}

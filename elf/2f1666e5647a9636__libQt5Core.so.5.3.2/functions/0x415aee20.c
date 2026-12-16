// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::prepend、FUN_415ae522、FUN_415aed5e，根据条件分支处理。
// 名称：FUN_415aee20
// 地址：0x415aee20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aee20(QListData *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (**(uint **)param_1 < 2) {
    uVar1 = QListData::prepend(param_1);
    FUN_415ae522(uVar1,param_2);
  }
  else {
    uVar1 = FUN_415aed5e(param_1,0,1,**(uint **)param_1,param_4);
    FUN_415ae522(uVar1,param_2);
  }
  return;
}

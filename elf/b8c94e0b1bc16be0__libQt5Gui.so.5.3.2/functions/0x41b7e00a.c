// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittablePlatformPixmap::blittable、QBlittable::isLocked、FUN_41b82026，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7e00a
// 地址：0x41b7e00a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7e00a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QBlittable *this;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;

  this = (QBlittable *)QBlittablePlatformPixmap::blittable();
  iVar1 = QBlittable::isLocked(this);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x120);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x344) + 0x50))();
    FUN_41b82026(uVar3,uVar2,extraout_r2,param_4);
    return;
  }
  return;
}

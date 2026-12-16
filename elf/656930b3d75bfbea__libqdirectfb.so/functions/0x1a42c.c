// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittablePlatformPixmap::blittable、QBlittable::unlock、QRegion::isEmpty、QRegion::rectCount、QRegion::boundingRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a42c
// 地址：0x1a42c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a42c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  QBlittablePlatformPixmap::blittable();
  QBlittable::unlock();
  if ((*(int *)(param_1 + 0x14) == 0) || (iVar2 = QRegion::isEmpty(), iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x8c))(*(int *)(param_1 + 0x14),0);
    iVar2 = QRegion::rectCount();
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      QRegion::boundingRect();
      FUN_0001a0e0(uVar1,&local_30,param_3,param_4);
    }
    else {
      QRegion::rects();
      iVar3 = *(int *)(local_30 + 4);
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        FUN_0001a0e0(*(undefined4 *)(param_1 + 0x14),
                     *(int *)(local_30 + 0xc) + iVar2 * 0x10 + local_30,param_3,param_4);
      }
      FUN_0001a570(&local_30);
    }
    uVar1 = 1;
  }
  return uVar1;
}

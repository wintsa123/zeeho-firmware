// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QResource::isValid、QResource::isCompressed、QResource::size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41561da8
// 地址：0x41561da8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41561da8(int param_1)

{
  int iVar1;
  QResource *this;
  int iVar2;
  undefined8 uVar3;

  iVar2 = *(int *)(param_1 + 4);
  this = (QResource *)(iVar2 + 0x18);
  iVar1 = QResource::isValid(this);
  if (iVar1 == 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar1 = QResource::isCompressed(this);
    if (iVar1 == 0) {
      uVar3 = QResource::size(this);
      return uVar3;
    }
    iVar1 = *(int *)(*(int *)(iVar2 + 0x1c) + 4);
    iVar2 = iVar1 >> 0x1f;
  }
  return CONCAT44(iVar2,iVar1);
}

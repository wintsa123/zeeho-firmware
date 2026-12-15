// 功能：实现 currentPosition：处理相关业务逻辑；调用 QPainterPath::currentPosition、FUN_41b93302，根据条件分支处理，返回处理结果。
// 名称：currentPosition
// 地址：0x41b908de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::currentPosition() const */

undefined8 __thiscall QPainterPath::currentPosition(QPainterPath *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_18;

  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (*(int *)(*(int *)(iVar1 + 4) + 4) == 0)) {
    uVar3 = 0;
    local_18 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_41b93302(iVar1 + 4);
    local_18 = *puVar2;
    iVar1 = FUN_41b93302(*(int *)this + 4);
    uVar3 = *(undefined4 *)(iVar1 + 4);
  }
  return CONCAT44(uVar3,local_18);
}

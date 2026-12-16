// 功能：实现 posAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::posAt、FUN_41961978、FUN_41961bf2，使用字符串 "posAt"，返回处理结果。
// 名称：posAt
// 地址：0x41961d28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::posAt(float) const */

undefined8 __thiscall QGraphicsItemAnimation::posAt(QGraphicsItemAnimation *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_41961978("posAt");
  iVar1 = *(int *)(this + 8);
  uVar2 = FUN_41961bf2(param_1,*(undefined4 *)(iVar1 + 0x10),iVar1,iVar1 + 0x34);
  iVar1 = *(int *)(this + 8);
  uVar3 = FUN_41961bf2(param_1,*(undefined4 *)(iVar1 + 0x14),iVar1,iVar1 + 0x38);
  return CONCAT44(uVar3,uVar2);
}

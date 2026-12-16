// 功能：QGraphicsItem：判断是否为 ObscuredBy。
// 名称：isObscuredBy
// 地址：0x41959152
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isObscuredBy(QGraphicsItem const*) const */

undefined4 __thiscall QGraphicsItem::isObscuredBy(QGraphicsItem *this,QGraphicsItem *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == (QGraphicsItem *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_4195fbfe(param_1,this);
    uVar2 = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 0xc))(this);
      local_20 = extraout_s0;
      local_1c = extraout_s1;
      local_18 = extraout_s2;
      local_14 = extraout_s3;
      uVar2 = FUN_41959116(this,param_1,&local_20);
    }
  }
  return uVar2;
}

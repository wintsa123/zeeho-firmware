// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4193bb6e、FUN_4195f870、FUN_418749ba，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：operator<<
// 地址：0x4195ee88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QGraphicsItem::GraphicsItemFlag>) */

undefined4 operator<<(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;

  uVar2 = 0;
  uStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_3;
  FUN_4193bb6e(param_2,0x28);
  bVar1 = false;
  do {
    uVar3 = 1 << (uVar2 & 0xff) & param_3;
    if (uVar3 != 0) {
      if (bVar1) {
        FUN_4193bb6e(param_2,0x7c);
      }
      FUN_4195f870(&uStack_30,param_2);
      operator<<(&uStack_2c,&uStack_30,uVar3);
      FUN_418749ba(&uStack_2c);
      FUN_418749ba(&uStack_30);
      bVar1 = true;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x11);
  FUN_4193bb6e(param_2,0x29);
  FUN_4195f870(param_1,param_2);
  return param_1;
}

// 功能：实现 buttonDownScreenPos：处理相关业务逻辑；调用 QGraphicsSceneMouseEvent::buttonDownScreenPos，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：buttonDownScreenPos
// 地址：0x41974c78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::buttonDownScreenPos(Qt::MouseButton) const */

undefined4 *
QGraphicsSceneMouseEvent::buttonDownScreenPos(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  undefined4 uStack_c;

  puVar5 = &local_10;
  iVar4 = 0;
  local_10 = 0;
  uStack_c = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x44) + 0xc);
  if (iVar1 != 0) {
    do {
      if (*(uint *)(iVar1 + 0xc) < param_3) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      else {
        iVar2 = *(int *)(iVar1 + 4);
        iVar4 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if ((iVar4 != 0) && (*(uint *)(iVar4 + 0xc) <= param_3)) {
      puVar5 = (undefined4 *)(iVar4 + 0x10);
    }
  }
  uVar3 = puVar5[1];
  *param_1 = *puVar5;
  param_1[1] = uVar3;
  return param_1;
}

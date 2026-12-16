// 功能：实现 invalidateChildGraphicsEffectsRecursively：处理相关业务逻辑；调用 QGraphicsItemPrivate::invalidateChildGraphicsEffectsRecursively、FUN_4195fee0、FUN_4195ff1a、FUN_4198ed1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：invalidateChildGraphicsEffectsRecursively
// 地址：0x41956d08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::invalidateChildGraphicsEffectsRecursively(QGraphicsItemPrivate::InvalidateReason)
    */

void QGraphicsItemPrivate::invalidateChildGraphicsEffectsRecursively
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((int)((uint)*(byte *)(param_1 + 0xad) << 0x1f) < 0) {
    for (iVar5 = 0; iVar1 = FUN_4195fee0(param_1 + 0x44), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      piVar2 = (int *)FUN_4195ff1a(param_1 + 0x44,iVar5);
      iVar1 = *(int *)(*piVar2 + 4);
      if ((param_2 != 0) || (-1 < *(int *)(iVar1 + 0xa8) << 0x19)) {
        iVar3 = *(int *)(iVar1 + 0x4c);
        if (iVar3 != 0) {
          *(byte *)(iVar1 + 0xab) = *(byte *)(iVar1 + 0xab) | 0x80;
          iVar4 = *(int *)(*(int *)(iVar3 + 4) + 0x40);
          FUN_4198ed1c(*(undefined4 *)(iVar4 + 4),2,iVar3,iVar4,param_4);
        }
        invalidateChildGraphicsEffectsRecursively(iVar1,param_2);
      }
    }
  }
  return;
}

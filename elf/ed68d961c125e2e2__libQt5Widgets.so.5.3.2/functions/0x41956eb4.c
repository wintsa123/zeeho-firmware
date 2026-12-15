// 功能：实现 ensureSceneTransformRecursive：转换、编码或序列化数据；调用 QGraphicsItemPrivate::ensureSceneTransformRecursive、FUN_4195fee0、FUN_4195ff1a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ensureSceneTransformRecursive
// 地址：0x41956eb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::ensureSceneTransformRecursive(QGraphicsItem**) */

void __thiscall
QGraphicsItemPrivate::ensureSceneTransformRecursive
          (QGraphicsItemPrivate *this,QGraphicsItem **param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((int)((uint)(byte)this[0xaa] << 0x1b) < 0) {
    *param_1 = *(QGraphicsItem **)(this + 0xb4);
  }
  if (*(int *)(this + 0x40) != 0) {
    ensureSceneTransformRecursive(*(QGraphicsItemPrivate **)(*(int *)(this + 0x40) + 4),param_1);
  }
  if (*param_1 == *(QGraphicsItem **)(this + 0xb4)) {
    if (-1 < (int)((uint)(byte)this[0xaa] << 0x1b)) {
      return;
    }
    *param_1 = (QGraphicsItem *)0x0;
  }
  else if (*param_1 != (QGraphicsItem *)0x0) {
    return;
  }
  for (iVar3 = 0; iVar1 = FUN_4195fee0(this + 0x44), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_4195ff1a(this + 0x44,iVar3);
    *(byte *)(*(int *)(*piVar2 + 4) + 0xaa) = *(byte *)(*(int *)(*piVar2 + 4) + 0xaa) | 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x41956f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 8))(this);
  return;
}

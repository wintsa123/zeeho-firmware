// 功能：实现 applyTo：处理相关业务逻辑；调用 QGraphicsRotation::applyTo、qIsNaN、QMatrix4x4::translate、QMatrix4x4::projectedRotate，根据条件分支处理，返回处理结果。
// 名称：applyTo
// 地址：0x41976654
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::applyTo(QMatrix4x4*) const */

void __thiscall QGraphicsRotation::applyTo(QGraphicsRotation *this,QMatrix4x4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (((*(float *)(iVar2 + 0x50) != 0.0) &&
      ((((*(uint *)(iVar2 + 0x54) & 0x7fffffff) != 0 ||
        ((*(uint *)(iVar2 + 0x58) & 0x7fffffff) != 0)) ||
       ((*(uint *)(iVar2 + 0x5c) & 0x7fffffff) != 0)))) &&
     (iVar1 = qIsNaN(*(float *)(iVar2 + 0x50)), iVar1 == 0)) {
    QMatrix4x4::translate((QVector3D *)param_1);
    QMatrix4x4::projectedRotate
              (*(float *)(iVar2 + 0x50),*(float *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58),
               *(float *)(iVar2 + 0x5c));
    QMatrix4x4::translate((QVector3D *)param_1);
  }
  return;
}

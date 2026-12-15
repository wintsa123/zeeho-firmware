// 功能：实现 discardUpdateRequest：设置、写入或发送数据；调用 QGraphicsItemPrivate::discardUpdateRequest、FUN_4195fee0、FUN_4195ff1a、FUN_4195f9bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：discardUpdateRequest
// 地址：0x41956c5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::discardUpdateRequest(bool, bool, bool) const */

undefined4 __thiscall
QGraphicsItemPrivate::discardUpdateRequest
          (QGraphicsItemPrivate *this,bool param_1,bool param_2,bool param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float fVar4;

  if (((*(int *)(this + 0x3c) != 0) &&
      ((((int)((uint)(byte)this[0xa4] << 0x1a) < 0 || (param_1)) ||
       ((int)((uint)(byte)this[0xab] << 0x1f) < 0)))) &&
     ((param_2 || (-1 < (int)((uint)(byte)this[0xa7] << 0x19))))) {
    if (param_3) {
      return 0;
    }
    if ((int)((uint)(byte)this[0xab] << 0x1e) < 0) {
      return 0;
    }
    iVar1 = FUN_4195fee0(this + 0x44);
    if (iVar1 != 0) {
      if (*(int *)(this + 0xa8) << 0x18 < 0) {
        return 0;
      }
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        piVar2 = (int *)FUN_4195ff1a(this + 0x44,iVar3);
        if (*(int *)(*(int *)(*piVar2 + 4) + 0xa8) << 0x19 < 0) {
          return 0;
        }
      }
    }
    if (0.001 <= *(float *)(this + 0x38)) {
      if (*(int *)(this + 0x40) == 0) {
        return 0;
      }
      fVar4 = (float)FUN_4195f9bc(this);
      if (0.001 <= fVar4) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}

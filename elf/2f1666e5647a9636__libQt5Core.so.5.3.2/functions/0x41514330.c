// 功能：实现 frameForTime：处理相关业务逻辑；调用 QTimeLine::frameForTime、VectorSignedToFloat、ceilf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：frameForTime
// 地址：0x41514330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::frameForTime(int) const */

int QTimeLine::frameForTime(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x5c);
  fVar4 = (float)VectorSignedToFloat(*(int *)(iVar2 + 0x60) - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  if (*(int *)(iVar2 + 0x78) == 0) {
    fVar3 = (float)(**(code **)(*(int *)param_1 + 0x30))();
    fVar3 = fVar3 * fVar4;
  }
  else {
    fVar3 = (float)(**(code **)(*(int *)param_1 + 0x30))();
    fVar3 = ceilf(fVar3 * fVar4);
  }
  return (int)fVar3 + iVar1;
}

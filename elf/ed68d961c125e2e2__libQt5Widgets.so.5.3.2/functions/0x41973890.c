// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、logf、ceilf，根据条件分支处理，返回处理结果。
// 名称：FUN_41973890
// 地址：0x41973890
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41973890(int param_1)

{
  uint in_fpscr;
  float fVar1;
  int iVar2;

  if (param_1 < 1) {
    iVar2 = 0;
  }
  else {
    fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    fVar1 = logf(fVar1);
    fVar1 = ceilf(fVar1 / 0.6931472);
    iVar2 = (int)fVar1;
    if (iVar2 < 5) {
      iVar2 = 5;
    }
  }
  return iVar2;
}

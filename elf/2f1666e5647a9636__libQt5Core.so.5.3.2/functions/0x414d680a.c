// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、FUN_414d67c6、QVariant::QVariant，返回处理结果。
// 名称：FUN_414d680a
// 地址：0x414d680a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_414d680a(float param_1,QVariant *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  int local_28;
  int local_24;

  iVar4 = *param_3;
  iVar3 = param_3[1];
  iVar2 = param_4[1];
  fVar5 = (float)VectorSignedToFloat(*param_4 - iVar4,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = FUN_414d67c6(fVar5 * param_1);
  fVar5 = (float)VectorSignedToFloat(iVar2 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  local_24 = FUN_414d67c6(fVar5 * param_1);
  local_28 = iVar4 + iVar1;
  local_24 = iVar3 + local_24;
  QVariant::QVariant(param_2,(QSize *)&local_28);
  return param_2;
}

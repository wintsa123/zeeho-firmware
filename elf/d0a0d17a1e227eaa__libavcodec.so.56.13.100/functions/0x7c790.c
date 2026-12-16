// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、cos、SQRT、lrintf，读写参数对象字段。
// 名称：FUN_0007c790
// 地址：0x7c790
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0007c790(undefined4 param_1,undefined4 param_2,uint param_3,long *param_4)

{
  long lVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  dVar3 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = cos((dVar3 * 6.283185307179586) / dVar2);
  dVar3 = (double)VectorSignedToFloat(1 << (param_3 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = 1.4142135623730951 - dVar2;
  dVar2 = (dVar2 - SQRT((dVar2 + 0.41421356237309515) * (dVar2 - 0.41421356237309515))) /
          0.41421356237309515;
  lVar1 = lrintf((float)((dVar2 + dVar2) * dVar3));
  *param_4 = lVar1;
  lVar1 = lrintf((float)(-(dVar2 * dVar2) * dVar3));
  param_4[1] = lVar1;
  return;
}

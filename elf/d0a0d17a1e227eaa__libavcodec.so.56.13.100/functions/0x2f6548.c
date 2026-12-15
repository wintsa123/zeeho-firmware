// 功能：实现 av_resample_compensate：处理相关业务逻辑；调用 FUN_003e8544，读写参数对象字段。
// 名称：av_resample_compensate
// 地址：0x2f6548
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_resample_compensate(int param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x20) = param_3;
  lVar1 = (longlong)iVar3 * (longlong)param_2;
  iVar2 = FUN_003e8544((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_3,param_3 >> 0x1f,param_4);
  *(int *)(param_1 + 0x10) = iVar3 - iVar2;
  return;
}

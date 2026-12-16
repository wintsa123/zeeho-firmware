// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002c2df4、av_buffer_unref，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a3cf4
// 地址：0x3a3cf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a3cf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x3c);
  FUN_002c2df4(param_1,iVar3 + 0x550,param_3,param_4,param_4);
  av_buffer_unref(iVar3 + 0x55c);
  FUN_002c2df4(param_1,iVar3 + 0x568);
  av_buffer_unref(iVar3 + 0x574);
  iVar1 = iVar3 + 0x490;
  do {
    iVar2 = iVar1 + 0xc;
    FUN_002c2df4(param_1,iVar1);
    iVar1 = iVar2;
  } while (iVar2 != iVar3 + 0x4f0);
  return;
}

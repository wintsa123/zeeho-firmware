// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_check_size，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0033fa10
// 地址：0x33fa10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0033fa10(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = av_image_check_size(param_2,param_3,0,param_1,param_4);
  if (iVar2 < 0) {
    param_2 = 0;
    param_3 = param_2;
    iVar2 = param_2;
    iVar1 = param_2;
  }
  else {
    iVar2 = -param_2;
    iVar1 = -param_3;
  }
  *(int *)(param_1 + 0x80) = param_2;
  *(int *)(param_1 + 0x84) = param_3;
  *(int *)(param_1 + 0x78) = -(iVar2 >> (*(uint *)(param_1 + 800) & 0xff));
  *(int *)(param_1 + 0x7c) = -(iVar1 >> (*(uint *)(param_1 + 800) & 0xff));
  return;
}

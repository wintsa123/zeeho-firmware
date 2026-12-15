// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8，读写参数对象字段。
// 名称：FUN_00094a00
// 地址：0x94a00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094a00(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;

  FUN_0008b6e8(param_1,0,param_2);
  param_2 = param_2 - (param_4 >> 3);
  FUN_0008b6e8(param_1,0xff,param_3 >> 3);
  iVar1 = param_2 + -1;
  *(char *)(param_1 + (param_3 >> 3)) = (char)(1 << (param_3 & 7)) + -1;
  *(byte *)(param_1 + iVar1) = (byte)(0x7f00 >> (param_4 & 7)) | *(byte *)(param_1 + iVar1);
  FUN_0008b6e8(param_1 + param_2,0xff,param_4 >> 3);
  return;
}

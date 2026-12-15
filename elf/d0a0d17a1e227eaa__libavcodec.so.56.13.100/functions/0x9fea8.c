// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009fea8
// 地址：0x9fea8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009fea8(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (0 < param_4) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      memset(param_1,param_2,0x10);
      param_1 = (void *)((int)param_1 + param_3);
    } while (param_4 != iVar1);
  }
  return;
}

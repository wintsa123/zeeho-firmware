// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002f0be4
// 地址：0x2f0be4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f0be4(void *param_1,int param_2,int param_3)

{
  size_t __n;
  void *__src;

  __src = (void *)(param_2 + (0x92 - param_3) * 2);
  if (param_3 < 0x28) {
    memcpy(param_1,__src,param_3 * 2);
    param_1 = (void *)((int)param_1 + param_3 * 2);
    __n = (0x28 - param_3) * 2;
  }
  else {
    __n = 0x50;
  }
  memcpy(param_1,__src,__n);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a2024
// 地址：0xa2024
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a2024(void *param_1,size_t param_2,void *param_3,size_t param_4,void *param_5,
                 size_t param_6)

{
  void *__dest;
  size_t __n;

  if ((int)param_2 <= (int)param_4) {
    param_4 = param_2;
  }
  memcpy(param_1,param_3,param_4);
  __dest = (void *)((int)param_1 + param_4);
  for (param_2 = param_2 - param_4; 0 < (int)param_2; param_2 = param_2 - __n) {
    __n = param_6;
    if ((int)param_2 <= (int)param_6) {
      __n = param_2;
    }
    memcpy(__dest,param_5,__n);
    __dest = (void *)((int)__dest + __n);
  }
  return;
}

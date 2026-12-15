// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041174
// 地址：0x41174
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

int FUN_00041174(void *param_1,int param_2,void *param_3)

{
  size_t __n;

  __n = param_2 - (int)param_1;
  if (0 < (int)__n) {
    param_3 = memmove(param_3,param_1,__n);
  }
  return (int)param_3 + __n;
}

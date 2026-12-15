// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d5c0、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001daa4
// 地址：0x1daa4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0001daa4(undefined4 param_1,void *param_2,uint param_3,int param_4)

{
  void *__dest;

  __dest = (void *)0x0;
  if ((param_2 != (void *)0x0) &&
     (__dest = (void *)FUN_0001d5c0(param_1,param_2,param_3 + 1,
                                    param_4 + (uint)(0xfffffffe < param_3),param_4),
     __dest != (void *)0x0)) {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((int)__dest + param_3) = 0;
  }
  return __dest;
}

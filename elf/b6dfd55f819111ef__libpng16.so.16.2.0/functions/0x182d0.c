// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、FUN_0001828c、memcpy、memset，使用字符串 "internal error: array realloc"，并访问全局量 LAB_000182e8，根据条件分支处理。
// 名称：FUN_000182d0
// 地址：0x182d0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void * FUN_000182d0(undefined4 param_1,void *param_2,int param_3,int param_4,uint param_5)

{
  longlong lVar1;
  void *__dest;

  if (((param_4 < 1) || (param_5 == 0)) || (param_3 < 0)) {
LAB_000182e8:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error: array realloc");
  }
  if (param_2 == (void *)0x0) {
    if (param_3 != 0) goto LAB_000182e8;
  }
  else if (0x7fffffff - param_3 < param_4) {
    return (void *)0x0;
  }
  lVar1 = (ulonglong)param_5 * (ulonglong)(uint)(param_4 + param_3);
  if (((int)((ulonglong)lVar1 >> 0x20) != 0) ||
     (__dest = (void *)FUN_0001828c(param_1,param_5 * (param_4 + param_3),(int)lVar1,0,param_4),
     __dest == (void *)0x0)) {
    return (void *)0x0;
  }
  if (param_3 != 0) {
    memcpy(__dest,param_2,param_5 * param_3);
  }
  memset((void *)((int)__dest + param_5 * param_3),0,param_5 * param_4);
  return __dest;
}

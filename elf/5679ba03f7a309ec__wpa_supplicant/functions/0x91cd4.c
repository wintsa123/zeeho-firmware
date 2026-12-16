// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00091c84、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091cd4
// 地址：0x91cd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00091cd4(int param_1,void *param_2,uint param_3)

{
  void *__src;
  size_t __n;

  __src = (void *)FUN_00091c84(*(undefined4 *)(param_1 + 0x54c),0x506f9a12);
  if ((__src != (void *)0x0) && (__n = *(byte *)((int)__src + 1) + 2, __n <= param_3)) {
    memcpy(param_2,__src,__n);
    param_2 = (void *)((int)param_2 + *(byte *)((int)__src + 1) + 2);
  }
  return param_2;
}

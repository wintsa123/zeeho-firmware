// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ae80
// 地址：0x4ae80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ae80(int *param_1,void *param_2)

{
  void *pvVar1;

  if (*param_1 == 0) {
    pvVar1 = malloc(0x18c);
    *param_1 = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
  }
  memcpy((void *)*param_1,param_2,0x18c);
  return 0;
}

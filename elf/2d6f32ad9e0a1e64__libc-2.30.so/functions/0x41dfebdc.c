// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、tsearch，操作全局量 LAB_41dfeb98_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dfebdc
// 地址：0x41dfebdc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dfebdc(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *__key;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  __key = malloc(0x10);
  if (__key == (undefined4 *)0x0) {
    return -1;
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  __key[2] = *param_3;
  *__key = uVar2;
  __key[1] = uVar3;
  pvVar1 = tsearch(__key,(void **)(param_1 + 0x30),(__compar_fn_t)&LAB_41dfeb98_1);
  return -(uint)(pvVar1 == (void *)0x0);
}

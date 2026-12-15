// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415492e0
// 地址：0x415492e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_415492e0(void *param_1,size_t param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;

  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = 0xdead;
      pvVar1 = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  *param_3 = uVar2;
  return pvVar1;
}

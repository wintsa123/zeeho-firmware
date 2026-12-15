// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415492c2
// 地址：0x415492c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415492c2(size_t param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    pvVar1 = calloc(1,param_1);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0xdead;
    }
    else {
      uVar2 = 0;
    }
  }
  *param_2 = uVar2;
  return;
}

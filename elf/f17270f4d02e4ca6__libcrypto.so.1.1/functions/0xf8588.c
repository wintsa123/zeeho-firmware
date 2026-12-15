// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f8588
// 地址：0xf8588
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f8588(int param_1,void *param_2,uint *param_3)

{
  void *__src;
  uint uVar1;
  int iVar2;

  if (param_2 == (void *)0x0) {
    iVar2 = **(int **)(param_1 + 0xc);
    if (iVar2 == 0x40a || iVar2 == 0x43f) {
      uVar1 = 0x20;
    }
    else if (iVar2 == 0x40b) {
      uVar1 = 0x38;
    }
    else {
      uVar1 = 0x39;
    }
    *param_3 = uVar1;
    return 1;
  }
  if ((*(int *)(param_1 + 0x18) != 0) &&
     (__src = *(void **)(*(int *)(param_1 + 0x18) + 0x3c), __src != (void *)0x0)) {
    iVar2 = **(int **)(param_1 + 0xc);
    if (iVar2 == 0x40a || iVar2 == 0x43f) {
      uVar1 = 0x20;
    }
    else if (iVar2 == 0x40b) {
      uVar1 = 0x38;
    }
    else {
      uVar1 = 0x39;
    }
    if (uVar1 <= *param_3) {
      *param_3 = uVar1;
      memcpy(param_2,__src,uVar1);
      return 1;
    }
  }
  return 0;
}

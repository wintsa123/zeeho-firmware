// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023be0
// 地址：0x23be0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00023be0(int *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1[1];
  if (uVar2 < param_2) {
    uVar1 = 0x2b;
  }
  else if (uVar2 == param_2) {
    uVar1 = 0;
  }
  else {
    if (param_2 != 0) {
      memmove((void *)*param_1,(void *)((uVar2 - param_2) + *param_1),param_2);
      param_1[1] = param_2;
      *(undefined1 *)(*param_1 + param_2) = 0;
      return 0;
    }
    if (uVar2 != 0) {
      *(undefined1 *)*param_1 = 0;
    }
    uVar1 = 0;
    param_1[1] = 0;
  }
  return uVar1;
}

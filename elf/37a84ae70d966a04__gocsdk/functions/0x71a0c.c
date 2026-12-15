// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071a0c
// 地址：0x71a0c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00071a0c(int param_1,void *param_2,uint param_3)

{
  size_t __n;
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 0x10))(piVar2);
  __n = strlen((char *)(param_1 + 0x1c));
  if (__n - 1 < 0x400) {
    if (param_3 < __n) {
      __n = param_3 - 1;
    }
    memcpy(param_2,(char *)(param_1 + 0x1c),__n);
    uVar1 = 0;
    *(undefined1 *)((int)param_2 + __n) = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  (**(code **)(*piVar2 + 0x14))(piVar2);
  return uVar1;
}

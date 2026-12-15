// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00096fe8、FUN_00097cd8、FUN_00091a9c、free、FUN_00097f34，操作全局量 LAB_000972ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000972c8
// 地址：0x972c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000972c8(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;

  FUN_00096fe8();
  uVar2 = param_1[0x27];
  if (uVar2 == 0) {
    return;
  }
  if (*(int *)(uVar2 + 0x1d0) != 0) {
    return;
  }
  if (*(int *)(uVar2 + 0x2c) == 0) {
    if (*(int *)(uVar2 + 0x24) == 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a)) {
        uVar3 = (**(code **)(**(int **)(uVar2 + 4) + 0xc))();
        uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
        FUN_00097cd8(uVar2,uVar1,(int)uVar3,uVar1,param_1);
        uVar2 = param_1[0x27];
      }
    }
    else if (*(int *)(uVar2 + 0x24) != 2) goto LAB_000972ee;
    *(undefined4 *)(uVar2 + 0x24) = 1;
  }
LAB_000972ee:
  FUN_00091a9c(param_1);
  if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) {
    if ((*param_1 & 0x4000000) == 0) {
      free(*(void **)(param_1[0x27] + 0xf0));
      uVar2 = param_1[0x27];
      *(undefined4 *)(uVar2 + 0xf0) = 0;
      if (*(void **)(uVar2 + 0xe8) != (void *)0x0) {
        free(*(void **)(uVar2 + 0xe8));
        uVar2 = param_1[0x27];
      }
      *(undefined4 *)(uVar2 + 0xe8) = 0;
    }
    FUN_00097f34(param_1[1]);
  }
  if ((param_1[0x32] & 0x12000) == 0) {
    return;
  }
  FUN_0008b7e4(param_1[0x3c]);
  if (-1 < (int)(*param_1 << 0x13)) {
    return;
  }
  if ((void *)param_1[0xd] != (void *)0x0) {
    free((void *)param_1[0xd]);
    param_1[0xd] = 0;
  }
  return;
}
